# Makefile N2 — сборка с выводом в каталоги bin/ и bin/obj/
# Язык: C++

# Имя компилятора
CXX = g++

# Флаги компиляции
CXXFLAGS = -g -Wall -pedantic -std=c++98

# Каталоги для объектных и исполняемого файлов
OBJDIR = bin/obj
BINDIR = bin

# Имя исполняемого файла
PROG = $(BINDIR)/app.exe

# Объектные файлы (лежат в bin/obj)
OBJ = $(OBJDIR)/testcmp.o $(OBJDIR)/mycomplex.o

# Цели-действия (не создают файлов)
.PHONY: all clean

# Первая цель — сборка всего проекта
all: $(PROG)

# Линковка: собираем исполняемый файл из объектных
$(PROG): $(OBJ) | $(BINDIR)
	$(CXX) $(LDFLAGS) -o $@ $(OBJ)

# Компиляция главного модуля
$(OBJDIR)/testcmp.o: testcmp.cpp mycomplex.h | $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Компиляция модуля Complex
$(OBJDIR)/mycomplex.o: mycomplex.cpp mycomplex.h | $(OBJDIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Создание каталогов, если их нет
$(OBJDIR):
	-mkdir bin
	-mkdir bin\obj

$(BINDIR):
	-mkdir bin

# Очистка: удаляем объектные и исполняемый файлы, каталоги
clean:
	-del bin\obj\*.o bin\app.exe
	-rmdir bin\obj bin
