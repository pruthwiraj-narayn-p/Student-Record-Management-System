#include "student.h"
void showList(SLL *ptr)
{
        printf("----------------------------------\n");

        if(ptr==0)
        {
                printf("No records found\n");
                printf("----------------------------------\n");
                return;
        }

	printf("%s %s %s\n","Roll No", "Name", "Percentage");

        while(ptr)
        {
                printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
                ptr=ptr->next;
        }
        printf("----------------------------------\n");
}
