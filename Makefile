GCCPATH=C:\TDM-GCC-64\bin\gcc
FLAGS= -c -o
# Это не файлы, а команды. make выполняет их всегда,
.PHONY: all clean lab1 lab1_optim lab1_reverse lab1_insert lab2 lab2_part1 lab2_part2 lab2_part3 lab3_massive lab3

all: lab1 lab2 lab3_massive lab3
