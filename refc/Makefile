# Makefile — C1 fused INT8 attention reference model (C11, DPI-C compatible)
CC      = gcc
CFLAGS  = -std=c11 -Wall -Wextra -Werror -O2 -I include
LDFLAGS = -lm
BUILD   = build
SRC     = src/attn_ref.c
TEST    = test/test_attn_ref.c

.PHONY: build test vectors sanitize so clean

build: $(BUILD)/attn_ref_test

$(BUILD)/attn_ref_test: $(SRC) $(TEST) include/attn_ref.h
	mkdir -p $(BUILD)
	$(CC) $(CFLAGS) $(SRC) $(TEST) -o $@ $(LDFLAGS)

test: build
	./$(BUILD)/attn_ref_test

vectors: build
	mkdir -p vectors
	./$(BUILD)/attn_ref_test --generate-vectors vectors/test_vectors.json

# AddressSanitizer + UBSan build (REQ-F-013: no UB)
sanitize: $(SRC) $(TEST) include/attn_ref.h
	mkdir -p $(BUILD)
	$(CC) $(CFLAGS) -fsanitize=address,undefined $(SRC) $(TEST) -o $(BUILD)/attn_ref_sanitize $(LDFLAGS)
	./$(BUILD)/attn_ref_sanitize

# DPI-C shared object for SystemVerilog integration
so: $(SRC) include/attn_ref.h
	mkdir -p $(BUILD)
	$(CC) -std=c11 -Wall -Wextra -Werror -O2 -shared -fPIC -I include $(SRC) -o $(BUILD)/libattn_ref.so $(LDFLAGS)

clean:
	rm -rf $(BUILD)
