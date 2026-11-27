#include "student.h"

int main()
{
	SLL *hptr = NULL;
	char op, ch;
	loadRecords(&hptr);

	while(1)
	{
		printf("\n---------- STUDENT RECORD MENU ----------\n");
		printf("A : Add new record\nD : Delete a record\nS : Show the list\nM : Modify a record\nV : Save records\nE : Exit\nT : Sort the list\nL : Delete all records\nR : Reverse the list\n");
		printf("\nEnter your choice: ");
		scanf(" %c", &op);

		switch(op)
		{
			case 'a':
			case 'A':addRecord(&hptr);break;

			case 'd':
			case 'D':deleteRecord(&hptr);break;
			case 's':
			case 'S':showList(hptr);break;
			case 'm':
			case 'M':modifyRecord(hptr);break;
			case 'v':
			case 'V':saveRecords(hptr);break;
			case 't':
			case 'T':sortData(hptr);
				  showList(hptr); break;
			case 'l':
			case 'L':deleteAll(&hptr);break;
			case 'r':
			case 'R':reverseList(&hptr);
				 showList(hptr); break;
			case 'e':
			case 'E':

			printf("\nS : Save and exit\n");
			printf("E : Exit without saving\n");
			printf("Enter choice: ");
			scanf(" %c", &ch);

			if(ch=='s'||ch=='S')
				saveRecords(hptr);
			else if(ch!='e'&& ch!='E')
			{
				printf("invalid choice\n");
				break;
			}

			deleteAll(&hptr);
			printf("Program terminated.\n");
			return 0;
			default:printf("Invalid choice!\n");


		}
	}
}
