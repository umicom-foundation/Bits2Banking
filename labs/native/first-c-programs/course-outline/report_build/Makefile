# Umicom Bits2Banking
# File: labs/native/first-c-programs/course-outline/report_build/Makefile
#
# PURPOSE:
#   Demonstrate the complete native check-report project.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

CC = gcc
CFLAGS = -std=c23 -Wall -Wextra -Wpedantic
EXEEXT ?=
program = check_report$(EXEEXT)

.PHONY: all
all: $(program)

$(program): main.o report.o
	$(CC) $(LDFLAGS) main.o report.o -o $@ $(LDLIBS)

main.o: main.c report.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

report.o: report.c report.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@
