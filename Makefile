CC = gcc
CFLAGS = -Wall -Wextra
TARGET = student

SOURCES = stud_main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c stud_sort.c

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET) *.o
