GCCPATH=C:\TDM-GCC-64\bin\gcc
FLAGS= -c -o
# Это не файлы, а команды. make выполняет их всегда,
.PHONY: all clean lab1 lab1_optim lab1_reverse lab1_insert lab2 lab2_part1 lab2_part2 lab2_part3 lab3_massive lab3

all: lab1 lab2 lab3_massive lab3

# Собрать все три программы лабы 1
lab1: lab1_optim lab1_reverse lab1_insert

# Программа 1 
lab1_optim: lab1/optim/pracpc_1.exe

# Этап 1 - компиляция: pracpc_1.c -> pracpc_1.o
lab1/optim/pracpc_1.o: lab1/optim/pracpc_1.c
	$(GCCPATH) $(FLAGS) $@ $*.c
# Этап 2 - линковка: pracpc_1.o -> pracpc_1.exe
lab1/optim/pracpc_1.exe: lab1/optim/pracpc_1.o
	$(GCCPATH) -o lab1/optim/pracpc_1.exe lab1/optim/pracpc_1.o
#Общие модули для программ 2 и 3
lab1/src/array_input.o: lab1/src/array_input.c lab1/src/array_input.h
	$(GCCPATH) $(FLAGS) $@ $*.c

lab1/src/array_proc.o: lab1/src/array_proc.c lab1/src/array_proc.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Программа 2
lab1_reverse: lab1/src/pracpc_1.2.exe

# Этап 1 - компиляция главного файла программы
lab1/src/pracpc_1.2.o: lab1/src/pracpc_1.2.c lab1/src/array_input.h lab1/src/array_proc.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Этап 2 - линковка: главный файл + оба общих модуля -> .exe
lab1/src/pracpc_1.2.exe: lab1/src/pracpc_1.2.o lab1/src/array_input.o lab1/src/array_proc.o
	$(GCCPATH) -o lab1/src/pracpc_1.2.exe lab1/src/pracpc_1.2.o lab1/src/array_input.o lab1/src/array_proc.o

# Программа 3
lab1_insert: lab1/src/pracpc_1.3.exe

# Этап 1 - компиляция главного файла программы
lab1/src/pracpc_1.3.o: lab1/src/pracpc_1.3.c lab1/src/array_input.h lab1/src/array_proc.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Этап 2 - линковка: главный файл + оба общих модуля -> .exe
lab1/src/pracpc_1.3.exe: lab1/src/pracpc_1.3.o lab1/src/array_input.o lab1/src/array_proc.o
	$(GCCPATH) -o lab1/src/pracpc_1.3.exe lab1/src/pracpc_1.3.o lab1/src/array_input.o lab1/src/array_proc.o

