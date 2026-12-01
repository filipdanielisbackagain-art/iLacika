CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Werror -pedantic -O2
CPPFLAGS += -Iinclude -Ilib/libmini
BUILD := build
.PHONY: all check clean device-info
all: check
$(BUILD):
	mkdir -p $@
$(BUILD)/mini.o: lib/libmini/mini.c lib/libmini/mini.h | $(BUILD)
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@
$(BUILD)/mini-test: samples/mini-test.c drivers/subsystem_registry.c $(BUILD)/mini.o include/ilacika/subsystem.h
	$(CC) $(CPPFLAGS) $(CFLAGS) samples/mini-test.c drivers/subsystem_registry.c $(BUILD)/mini.o -o $@
$(BUILD)/device-info: samples/device-info.c include/ilacika/device.h | $(BUILD)
	$(CC) $(CPPFLAGS) $(CFLAGS) $< -o $@
check: $(BUILD)/mini-test $(BUILD)/device-info
	$(BUILD)/mini-test
	$(BUILD)/device-info
device-info: $(BUILD)/device-info
	$(BUILD)/device-info
clean:
	rm -rf $(BUILD)
