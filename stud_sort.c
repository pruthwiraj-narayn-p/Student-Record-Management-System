#include "student.h"
#include <string.h>

void sortData(SLL *ptr)
{
	if(ptr == NULL)
	{
		printf("Records not found\n");
		return;
	}

	int op, i, j, c = countNode(ptr);
	SLL *p1, *p2, t;

	printf("\n1. Sort by Name");
	printf("\n2. Sort by Percentage");
	printf("\nEnter your choice: ");
	scanf("%d", &op);

	if(op != 1 && op != 2)
	{
		printf("Invalid choice\n");
		return;
	}

	 p1 = ptr;

	  for(i = 0; i < c-1; i++)
    {
        p2 = p1->next;

        for(j = 0; j < c-1-i; j++)
        {
            if(op == 1)
            {
                if(strcmp(p1->name, p2->name) > 0)
                {
                    t.rollno = p1->rollno;
                    strcpy(t.name, p1->name);
                    t.percentage = p1->percentage;

                    p1->rollno = p2->rollno;
                    strcpy(p1->name, p2->name);
                    p1->percentage = p2->percentage;

                    p2->rollno = t.rollno;
                    strcpy(p2->name, t.name);
                    p2->percentage = t.percentage;
                }
            }
            else if(op == 2)
            {
                if(p1->percentage < p2->percentage)
                {
                    t.rollno = p1->rollno;
                    strcpy(t.name, p1->name);
                    t.percentage = p1->percentage;

                    p1->rollno = p2->rollno;
                    strcpy(p1->name, p2->name);
                    p1->percentage = p2->percentage;

                    p2->rollno = t.rollno;
                    strcpy(p2->name, t.name);
                    p2->percentage = t.percentage;
                }
            }

            p2 = p2->next;
        }

        p1 = p1->next;
    }

    printf("\nRecords sorted successfully\n");
}

void reverseList(SLL **ptr)
{
    SLL *prev = 0;
    SLL *p1 = *ptr;
    SLL *p2;

    if (*ptr ==0)
    {
        printf("No records found!\n");
        return;
    }

    while (p1)
    {
        p2=p1->next;
        p1->next = prev;
        prev =p1;
        p1=p2;
    }

    *ptr = prev;

    printf("List reversed successfully!\n");
}

int countNode(SLL *ptr)
{
    int count = 0;

    while(ptr)
    {
        count++;
        ptr = ptr->next;
    }

    return count;
}
