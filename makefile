CC = gcc
CFLAGS  = -g -Wall

all: pointer.o ptrExer1.o ptrExer2.o ptrExer3.o ptrExer4.o ptrExer5.o ptrExer6.o ptrExer7.o ptrExer8.o ptrExer9.o ptrExer10.o ptrExer11.o \
	ptrExer12.o ptrExer13.o ptrExer14.o ptrExer15.o ptrExer16.o ptrExer17.o 

pointer.o: pointer.c ptrExer1.c ptrExer2.c ptrExer3.c ptrExer4.c ptrExer5.c ptrExer6.c ptrExer7.c ptrExer8.c ptrExer9.c ptrExer10.c ptrExer11.c \
	ptrExer12.c ptrExer13.c ptrExer14.c ptrExer15.c ptrExer16.c ptrExer17.c pointer.h 
	$(CC) $(CFLAGS) -c pointer.c ptrExer1.c ptrExer2.c ptrExer3.c ptrExer4.c ptrExer5.c ptrExer6.c ptrExer7.c ptrExer8.c ptrExer9.c ptrExer10.c ptrExer11.c \
	ptrExer12.c ptrExer13.c ptrExer14.c ptrExer15.c ptrExer16.c ptrExer17.c -lpthread

clean:
	$(RM) *.o *~
