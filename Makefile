main.o: main.c
	@echo Assembling main.o file..
	@gcc -c main.c

initialize.o: .\src\initialize.c
	@echo Assembling initialize.o file..
	@gcc -c .\src\initialize.c

calculate.o: .\src\calculate.c
	@echo Assembling calculate.o file..
	@gcc -c .\src\calculate.c

file_manager.o: .\src\file_manager.c
	@echo Assembling file_manager.o file..
	@gcc -c .\src\file_manager.c

io.o: .\src\io.c
	@echo Assembling io.o file..
	@gcc -c .\src\io.c

compile_all:
	@echo.
	@echo Preprocessing and compiling all the source files
	@echo.
	@gcc -c main.c
	@echo Assembling main.o file..
	@gcc -c .\src\initialize.c
	@echo Assembling initialize.o file..
	@gcc -c .\src\calculate.c
	@echo Assembling calculate.o file..
	@gcc -c .\src\file_manager.c
	@echo Assembling file_manager.o file..
	@gcc -c .\src\io.c
	@echo Assembling io.o file..

main:
	@echo Assembling and linking the main.exe file..
	@gcc main.o initialize.o calculate.o file_manager.o io.o -o main.exe


clean:
	@echo "Removing object files and executable.."
	del /Q main.o initialize.o calculate.o file_manager.o io.o main.exe stats.txt
