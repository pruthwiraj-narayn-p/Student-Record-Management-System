#include <unistd.h>
#include "student.h"

void deleteRecord(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("----------------------------------\n");
                printf("No records found\n");
                printf("----------------------------------\n");
                return;
        }

        SLL *prev,*del;
        char name[50];
	char ch;
	int roll;
	int count=0;

        printf("R : Delete by roll number\n");
	 printf("N : Delete by name\n");
        scanf(" %c",&ch);

	if(ch == 'r' || ch == 'R')
	{
		printf("Enter roll number: ");
		scanf("%d", &roll);
	}
	else if(ch == 'n' || ch == 'N')
	{
		printf("Enter name: ");
		scanf(" %[^\n]", name);
		
		del = *ptr;

		while(del != NULL)
		{
			if(strcmp(name, del->name) == 0)
			{
				count++;
			}
			del = del->next;
		}

		if(count == 0)
		{
			printf("Name not found\n");
			return;
		}

		if(count == 1)
		{
			del = *ptr;
			while(strcmp(name, del->name) != 0)
				del = del->next;

			roll = del->rollno;
		}
		else
		{
			del = *ptr;

			while(del != NULL)
			{
				if(strcmp(name, del->name) == 0)
				{
					printf("%d %s %.2f\n",del->rollno, del->name, del->percentage);
				}

				del = del->next;
			}

		printf("Enter roll number to delete: ");
		scanf("%d", &roll);
		}
	}


        del=*ptr;
	prev = NULL;


        while(del!=NULL&& del->rollno!=roll)
        {
		prev = del;
		del = del->next;
	}
                
                        if(del==NULL)
			{
				printf("Record not found\n");
				return;
			}
		       if(*ptr==del)
			       *ptr=del->next;
                        else
                                prev->next=del->next;

                       
                        
                
                
                free(del);
        
        printf("Record deleted successfully\n");

	return;

}

void deleteAll(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("----------------------------------\n");
                printf("Records not found\n");
                printf("----------------------------------\n");
		return;
        }
        SLL *del;
        int c=0;

        del=*ptr;

        while(del)
        {
                *ptr=del->next;
                free(del);

                printf("Data deleted from node %d\n",c);
                c++;
                sleep(1);
                del=*ptr;
        }

        printf("ALL NODES ARE DELETED\n");
}
