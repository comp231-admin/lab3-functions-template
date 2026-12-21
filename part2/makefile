# Builds this project with Open Monitor's tools. Run make to build part2.elf and make clean to remove it.
# Open Monitor writes this file and part2.amp from the same source list. Change it with File > Project Sources.

SRCS     := part2.s
INCLUDES :=
NAME     := part2

# Open Monitor's build-arm. Set OPEN_MONITOR to the folder of an Open Monitor checkout or installation
# when make cannot find it, as in make OPEN_MONITOR="$HOME/open-monitor".
ifndef BUILD_ARM
BUILD_ARM := $(shell for dir in "$(OPEN_MONITOR)" /opt/open-monitor "/Applications/Open Monitor.app/Contents/app" \
	"$$HOME/Applications/Open Monitor.app/Contents/app"; do \
	if [ -x "$$dir/tools/build-arm" ]; then printf '%s' "$$dir/tools/build-arm"; exit 0; fi; done; \
	command -v build-arm)
endif

.PHONY: all clean
all: $(NAME).elf

$(NAME).elf: $(SRCS) $(INCLUDES)
	@if [ -z '$(BUILD_ARM)' ]; then echo 'Set OPEN_MONITOR to the Open Monitor folder that contains tools/build-arm.' >&2; exit 1; fi
	'$(BUILD_ARM)' -o $@ $(SRCS)

# Also removes the files the Intel FPGA Monitor Program builds.
clean:
	rm -f $(NAME).elf $(NAME).axf $(NAME).axf.objdump $(NAME).srec $(patsubst %,%.o,$(SRCS))
