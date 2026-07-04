CXX     = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g
SRC     = src
BUILD   = build

# Source files (excluding generated ones)
SRCS = $(SRC)/ast.cpp $(SRC)/symtable.cpp $(SRC)/semantic.cpp \
       $(SRC)/codegen.cpp $(SRC)/main.cpp

# Generated files (from Flex and Bison)
LEXER_C  = $(BUILD)/lex.yy.c
PARSER_C = $(BUILD)/parser.tab.c
PARSER_H = $(BUILD)/parser.tab.h

TARGET = minic

.PHONY: all clean test

all: $(BUILD) $(TARGET)

$(BUILD):
	mkdir -p $(BUILD)

# Run Bison to generate parser + header
$(PARSER_C) $(PARSER_H): $(SRC)/parser.y
	bison -d -o $(PARSER_C) $(SRC)/parser.y

# Run Flex to generate lexer
$(LEXER_C): $(SRC)/lexer.l $(PARSER_H)
	flex -o $(LEXER_C) $(SRC)/lexer.l

# Build final binary
$(TARGET): $(PARSER_C) $(LEXER_C) $(SRCS)
	$(CXX) $(CXXFLAGS) -I$(SRC) -I$(BUILD) \
		$(PARSER_C) $(LEXER_C) $(SRCS) \
		-o $(TARGET)

# Run all test files
test: all
	@for f in tests/*.mini; do \
		echo "--- Testing: $$f ---"; \
		./$(TARGET) $$f --ast --emit-c; \
		echo ""; \
	done

clean:
	rm -rf $(BUILD) $(TARGET) tests/*.c
