<!--
Umicom Bits2Banking
File: content/start/language-introductions/systems/wat.md

PURPOSE:
Introduce WebAssembly text before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Introduction to WebAssembly text

WebAssembly text, often called WAT, is a readable form of WebAssembly. It lets you see the instructions and functions that are stored in a WebAssembly module.

## From text to a WebAssembly module

A tool can turn a text file into a binary WebAssembly module. A WebAssembly engine checks and runs that module in a host, such as a browser or a standalone runtime.

## Instructions, imports and exports

Many WebAssembly instructions take values from a stack and put their results back. An **export** makes a function or another part of the module available to the host. An **import** describes something the host needs to supply.

## Continue learning

[Build a module with one exported constant](../../../library/language-courses/study-wat-webassembly-text.html#first)

[Systems languages and runtimes](index.md)
