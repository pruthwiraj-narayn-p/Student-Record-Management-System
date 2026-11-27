
#include "student.h"
void addRecord(SLL **ptr)
{
        SLL *new,*temp;
	int roll =1;

        new=malloc(sizeof(SLL));
	if(new == NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}

	while(1)
	{
		 temp = *ptr;
		 while(temp != NULL && temp->rollno != roll)
			 temp = temp->next;
		 if(temp == NULL)
			 break;
		 roll++;
	}
	new->rollno=roll;

	printf("Enter name and percentage\n");
	scanf(" %[^\n]", new->name);
	scanf("%f", &new->percentage);

	while(new->percentage < 0 || new->percentage > 100)
	{
		printf("Enter valid percentage (0-100): ");
		scanf("%f", &new->percentage);
	}

        new->next=0;

        if(*ptr==0)
                *ptr=new;

        else
        {
                temp=*ptr;

                while(temp->next)
                        temp=temp->next;

                temp->next=new;
        }

	printf("Record added successfully\n");
	printf("Assigned Roll Number: %d\n", new->rollno);
}
