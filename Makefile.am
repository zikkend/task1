SUBDIRS = mathlib

bin_PROGRAMS = calc

calc_SOURCES = main.c
calc_LDADD = mathlib/libmathlib.a -lm

AM_CFLAGS = -Wall -Wextra -Werror

clean-local:
	rm -rf .deps mathlib/.deps

.PHONY: clean clean-all clean-local
clean-all: clean uninstall clean-local