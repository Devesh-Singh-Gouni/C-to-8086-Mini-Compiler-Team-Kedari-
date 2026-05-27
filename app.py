from flask import Flask, request, jsonify, send_from_directory
from flask_cors import CORS
import subprocess
import os
import re

app = Flask(__name__)
CORS(app)

MAX_CODE_SIZE = 50 * 1024
COMPILER_NAME = 'compiler.exe' if os.name == 'nt' else 'compiler'
COMPILER_PATH = os.path.join('.', COMPILER_NAME)

ALLOWED_CHARS_RE = re.compile(r'^[\x20-\x7E\x09\x0A\x0D{}]*$')

@app.route('/')
def index():
    return send_from_directory('.', 'index.html')

@app.route('/compile', methods=['POST'])
def compile_code():
    data = request.get_json()
    if not data:
        return jsonify({'error': 'Invalid JSON payload', 'status': 1}), 400

    code = data.get('code', '')

    if not code.strip():
        return jsonify({'error': 'No code provided', 'status': 1}), 400

    if len(code) > MAX_CODE_SIZE:
        return jsonify({'error': 'Code exceeds maximum size of 50KB', 'status': 1}), 400

    if not ALLOWED_CHARS_RE.match(code):
        return jsonify({'error': 'Code contains invalid characters', 'status': 1}), 400

    try:
        with open('input.c', 'w', encoding='utf-8') as f:
            f.write(code)

        result = subprocess.run(
            [COMPILER_PATH],
            capture_output=True,
            text=True,
            timeout=10
        )

        return jsonify({
            'stdout': result.stdout,
            'stderr': result.stderr,
            'status': result.returncode
        })
    except subprocess.TimeoutExpired:
        return jsonify({'error': 'Compilation timed out (10s limit)', 'status': 1}), 504
    except FileNotFoundError:
        return jsonify({'error': f'Compiler binary not found: {COMPILER_PATH}', 'status': 1}), 500
    except Exception as e:
        return jsonify({'error': str(e), 'status': 1}), 500

if __name__ == '__main__':
    debug_mode = os.environ.get('FLASK_DEBUG', '0') == '1'
    app.run(debug=debug_mode, port=5000)
