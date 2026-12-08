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


# ЛАБОРАТОРНАЯ 2 - три программы (разбор строк, статическая библиотека)

# Собрать все три программы лабы 2
lab2: lab2_part1 lab2_part2 lab2_part3

# Часть 1
P1OBJ=lab2/part1/part1.o
P1EXE=lab2/part1/part1.exe

lab2_part1: $(P1EXE)

# Этап 1 - компиляция: part1.c -> part1.o
$(P1OBJ): lab2/part1/part1.c
	$(GCCPATH) $(FLAGS) $@ $*.c

# Этап 2 - линковка: part1.o -> part1.exe
$(P1EXE): $(P1OBJ)
	$(GCCPATH) -o $(P1EXE) $(P1OBJ)

# Часть 2
P2OBJ=lab2/part2/part2.o
P2EXE=lab2/part2/part2.exe

lab2_part2: $(P2EXE)

# Этап 1 - компиляция: part2.c -> part2.o
$(P2OBJ): lab2/part2/part2.c
	$(GCCPATH) $(FLAGS) $@ $*.c

# Этап 2 - линковка: part2.o -> part2.exe
$(P2EXE): $(P2OBJ)
	$(GCCPATH) -o $(P2EXE) $(P2OBJ)

#  Часть 3
P3OBJ=lab2/part3/part3.o
P3EXE=lab2/part3/part3.exe

lab2_part3: $(P3EXE)

# Этап 1 - компиляция модуля библиотеки: str.c -> str.o
lab2/part3/str.o: lab2/part3/str.c lab2/part3/str.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Этап 2 - упаковка str.o в статическую библиотеку libstr.a
lab2/part3/libstr.a: lab2/part3/str.o
	ar rcs lab2/part3/libstr.a lab2/part3/str.o

# Этап 3 - компиляция главной программы: part3.c -> part3.o
$(P3OBJ): lab2/part3/part3.c lab2/part3/str.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Этап 4 - линковка программы с библиотекой
$(P3EXE): $(P3OBJ) lab2/part3/libstr.a
	$(GCCPATH) -o $(P3EXE) $(P3OBJ) -Llab2/part3 -lstr

# Часть 1
lab3_massive: lab3/Massive.exe

# Этап 1 - компиляция: Massive.c -> Massive.o
lab3/Massive.o: lab3/Massive.c
	$(GCCPATH) $(FLAGS) $@ $*.c

# Этап 2 - линковка: Massive.o -> Massive.exe
lab3/Massive.exe: lab3/Massive.o
	$(GCCPATH) -o lab3/Massive.exe lab3/Massive.o

# Часть 2

#   array.c    -> array.o    -> lib1.dll   (работа с массивом)
#   matrix.c   -> matrix.o   -> lib2.dll   (работа с матрицей)
#   load.c     -> load.o     -> load.dll   (загрузчик LoadRun: LoadLibrary и т.д.)
#   loadmain.c -> loadmain.o -> prog.exe   (меню, линкуется с load.dll)
# Собрать программу и обе библиотеки
lab3: lab3/windows/prog.exe lab3/windows/lib1.dll lab3/windows/lib2.dll

# --- Этап 1. Компиляция четырех исходных файлов в объектные (.o) ---
# fun.h - прототип func(), общий для array.c и matrix.c.
# load.h - прототип LoadRun(). Заголовки указаны в зависимостях.

# Код работы с массивом
lab3/windows/array.o: lab3/windows/array.c lab3/windows/fun.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Код работы с матрицей
lab3/windows/matrix.o: lab3/windows/matrix.c lab3/windows/fun.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Загрузчик библиотек (функция LoadRun)
lab3/windows/load.o: lab3/windows/load.c lab3/windows/load.h lab3/windows/fun.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# Главная программа с меню
lab3/windows/loadmain.o: lab3/windows/loadmain.c lab3/windows/load.h
	$(GCCPATH) $(FLAGS) $@ $*.c

# --- Этап 2. Сборка динамических библиотек ---

# Библиотека массива: функция func() работает с массивом
lab3/windows/lib1.dll: lab3/windows/array.o
	$(GCCPATH) -shared -o lab3/windows/lib1.dll lab3/windows/array.o

# Библиотека матрицы: функция func() работает с матрицей
lab3/windows/lib2.dll: lab3/windows/matrix.o
	$(GCCPATH) -shared -o lab3/windows/lib2.dll lab3/windows/matrix.o

# Библиотека загрузчика: внутри LoadLibrary / GetProcAddress / FreeLibrary
lab3/windows/load.dll: lab3/windows/load.o
	$(GCCPATH) -shared -o lab3/windows/load.dll lab3/windows/load.o

# --- Этап 3. Линковка главной программы ---
lab3/windows/prog.exe: lab3/windows/loadmain.o lab3/windows/load.dll
	$(GCCPATH) -o lab3/windows/prog.exe lab3/windows/loadmain.o -Llab3/windows -lload


clean:
# лаба 1
	del lab1\optim\*.o lab1\optim\*.exe
	del lab1\src\*.o lab1\src\*.exe
# лаба 2
	del lab2\part1\*.o lab2\part1\*.exe
	del lab2\part2\*.o lab2\part2\*.exe
	del lab2\part3\*.o lab2\part3\*.a lab2\part3\*.exe
# лаба 3
	del lab3\*.o lab3\Massive.exe
	del lab3\windows\*.o lab3\windows\*.dll lab3\windows\prog.exe
