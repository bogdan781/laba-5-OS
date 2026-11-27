#!/bin/bash
set -e
g++ -Wall -c print_up.cpp -o print_up.o
g++ -Wall -c main.cpp -o main.o
g++ print_up.o main.o -o print_up_app
