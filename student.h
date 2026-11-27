#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
	int rollno;
	char name[50];
	float percentage;
	struct student *next;
} SLL;

void addRecord(SLL **);
void showList(SLL *);
void deleteRecord(SLL **);
void deleteAll(SLL **);
void modifyRecord(SLL *);
void saveRecords(SLL *);
void loadRecords(SLL **);
void sortData(SLL *);
void reverseList(SLL **);
int countNode(SLL *);

#endif
