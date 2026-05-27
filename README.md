# 🌌 NEXUS COMPILER // Professional Hackathon Edition

A highly cinematic, interactive web-based IDE and visualization dashboard for C-to-8086 compilation. The interface is inspired by premium futuristic concepts, Cyberpunk 2077 HUD systems, and the Jarvis HUD interface.

Built as a lightweight, **zero-dependency** single-page web app, it hooks seamlessly into a custom C-based compiler backend powered by **Flex & Bison** and served by **Python Flask**.

---

## 🎨 Cinematic HUD Features

### 1. Source Editor Panel ✍️
* A custom-themed dark purple glassmorphic code editor explicitly styled in Google's premium coding font **JetBrains Mono**.
* Dynamic, scroll-synchronized line numbers on the left.
* Glowing active neon borders, subtle CRT scanlines overlay, and pulsing active states.
* Singular glowing Compile Button in the top right navbar (`RUN COMPILE`).

### 2. Interactive AST Structure Panel 🌳
* Recursively parses the flat, indented compiler AST output in real time.
* Renders an interactive, animated DOM tree with custom badge styles for node classes (Functions, Blocks, Declarations, Assignments, Expressions).
* Fully clickable expand/collapse branch groupings with spring height states and glowing vertical connector tracks.
* High-performance spinning vector SVG Neural Network graphic and bounding laser sweeps.

### 3. Three Address Code Panel (TAC) 📟
* Hacker terminal-inspired container displaying Intermediate Representation (IR).
* **Matrix Digital Rain Canvas**: Displays low-opacity green digital rain falling in the background at 20fps.
* **Typewriter Line Stream**: Animate TAC streams line-by-line upon successful compiles.
* Standard dynamic optimization badge badges (Level: `O3-MAX`).

### 4. 8086 Assembly Panel 💾
* Retro amber monochrome terminal aesthetic with printed circuit board silicon trace accents.
* **Signal Oscilloscope Waveform Canvas**: Renders active frequency signals during compile spikes, shifting to low passive waves when standby.
* Glowing amber blinking block cursor (`█`) representing machine segment stacks.

### 5. Centered Navigation Dock & AI Assistant 🛠️
* Centered floating glass navigation bar for instant preset loads (Fibonacci series & simple arithmetic), clear canvas commands, clipboard copies, and simulator downloads.
* **Holographic Robot Assistant**: Bouncing robotic companion with double pulsing rings in the corner. Click to expand speech dialogues displaying compilation diagnostics, retro-coding guidelines, or wit compile humor.

---

## 🛠️ Architecture & Compilation Stack

The compilation process runs sequentially through the following modules:

```mermaid
graph TD
    A[C Input Code] -->|Flex| B[Lexer Token Stream]
    B -->|Bison| C[Parser AST Generator]
    C -->|Intermediate Rep| D[Three Address Code Generator]
    D -->|8086 Assembly Code| E[Target Code Generator]
    E -->|JSON response| F[Nexus Web HUD UI]
```

1. **Lexical Analysis (`lexer.l`)**: Scans C character streams and emits tokens using Flex.
2. **Syntax Analysis (`parser.y`)**: Validates grammars and outputs structured syntax trees using Bison.
3. **AST Generator (`src/ast.c`)**: Builds internal tree data structures on node stacks.
4. **Three Address Code (`src/ir.c`)**: Performs target optimizations and flattens statements.
5. **8086 Assembly Generator (`src/codegen.c`)**: Converts TAC to compatible 16-bit 8086 assembly instructions.
6. **Unified Web HUD (`index.html` & `app.py`)**: Runs high-fidelity HTML5 canvas particle streams, telemetry tickers (CPU, RAM), and recursive tree DOM injections.

---

## 🚀 Quick Start (Local Run)

Nexus is optimized to run out-of-the-box on both Windows and Linux environments with zero complex node packages setup.

### 1. Prerequisites
Ensure you have Python 3 and its libraries installed:
```bash
pip install flask flask-cors
```

### 2. Launch the Application
1. Double-click `app.py` or run it from your command terminal:
   ```bash
   python app.py
   ```
2. Open your web browser and navigate to:
   **`http://127.0.0.1:5000`**

3. Press **`Ctrl + Enter`** in the editor to run compilation instantly!

---

## 👨‍💻 Developer Guide (Rebuilding C Core)

If you modify the lexer (`lexer.l`), the parser (`parser.y`), or any generation files inside `src/`, you can recompile the C binaries.

### Using Makefile (Windows/Linux GCC)
If you have `gcc` and `make` installed:
```bash
# Clean previous builds
make clean

# Compile Bison, Flex, and all object source codes into compiler.exe
make
```

### Manual Bison & Flex Commands
If you do not have Make:
```bash
# 1. Run Bison to generate parser.tab.c and parser.tab.h
bison -d parser.y

# 2. Run Flex to generate lex.yy.c
flex lexer.l

# 3. Compile all C codes using GCC
gcc -Wall -Wextra -std=c99 -Isrc -o compiler src/ast.c src/symbol_table.c src/ir.c src/codegen.c src/main.c lex.yy.c parser.tab.c
```

---

## ☁️ Cloud Deployment (Render)

Nexus is configured for quick and easy deployment on **Render** (or any Linux-based cloud server like Heroku) directly from your GitHub repository.

### Step-by-Step Deployment Guide:
1. Push your local project to a public or private repository on **GitHub** (ensuring our new `requirements.txt` and pre-generated parser C files are committed!).
2. Create a free account on **[Render.com](https://render.com/)**.
3. In the Render Dashboard, click **New +** and select **Web Service**.
4. Connect your GitHub repository.
5. In the **Web Service Settings** page, configure:
   * **Runtime**: `Python`
   * **Build Command**: 
     ```bash
     pip install -r requirements.txt && gcc -Wall -Wextra -std=c99 -Isrc -o compiler src/ast.c src/symbol_table.c src/ir.c src/codegen.c src/main.c lex.yy.c parser.tab.c
     ```
   * **Start Command**: 
     ```bash
     gunicorn app:app
     ```
6. Click **Deploy Web Service** at the bottom of the page.

Render will pull your repository, automatically run the GCC compiler to build the Linux executable binary inside the container, install Flask and Gunicorn, and start your live public compiler dashboard!

