CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -Isrc
LDFLAGS =

FLEX = ./flex
BISON = ./bison

# Source directories
SRC = src
LEX_C = lex.yy.c
PARSE_C = parser.tab.c
PARSE_H = parser.tab.h

# Object files
OBJS = $(SRC)/ast.o $(SRC)/symbol_table.o $(SRC)/ir.o $(SRC)/codegen.o $(SRC)/main.o \
       lex.yy.o parser.tab.o

# Target
TARGET = compiler

.PHONY: all clean run test

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

$(SRC)/%.o: $(SRC)/%.c $(SRC)/%.h
	$(CC) $(CFLAGS) -c -o $@ $<

lex.yy.o: $(LEX_C) $(PARSE_H)
	$(CC) $(CFLAGS) -c -o $@ $<

parser.tab.o: $(PARSE_C) $(PARSE_H)
	$(CC) $(CFLAGS) -c -o $@ $<

$(LEX_C): lexer.l $(PARSE_H)
	$(FLEX) lexer.l

$(PARSE_C) $(PARSE_H): parser.y
	$(BISON) -d parser.y

run: $(TARGET)
	./$(TARGET)

input.c:
	@echo "int x; x = 10;" > input.c

test: $(TARGET)
	@python tests/test_runner.py

clean:
	rm -f $(LEX_C) $(PARSE_C) $(PARSE_H) $(TARGET) *.exe input.c $(SRC)/*.o *.o
