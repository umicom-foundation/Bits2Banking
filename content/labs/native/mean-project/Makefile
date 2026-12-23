# Umicom Bits2Banking
# File: content/labs/native/mean-project/Makefile
#
# PURPOSE:
#   Rebuild only the programs affected by a source or header change.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

CC = gcc
CFLAGS = -std=c17 -Wall -Wextra
EXE =

.PHONY: all
all: average$(EXE) read_scores$(EXE)

average$(EXE): main.o mean.o
	$(CC) main.o mean.o -o average$(EXE)

read_scores$(EXE): from_file.o mean.o
	$(CC) from_file.o mean.o -o read_scores$(EXE)

main.o: main.c mean.h
	$(CC) $(CFLAGS) -c main.c -o main.o

from_file.o: from_file.c mean.h
	$(CC) $(CFLAGS) -c from_file.c -o from_file.o

mean.o: mean.c mean.h
	$(CC) $(CFLAGS) -c mean.c -o mean.o
