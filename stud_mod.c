#include "student.h"

void modifyRecord(SLL *ptr)
{
	SLL *temp;
	int num;
	char ch;
	char name[50];
	float percentage;
	int count;

	if(ptr == NULL)
	{
		printf("Records not found\n");
		return;
	}

	printf("Enter which record to search for modification\n");
	printf("R/r : Search by roll number\n");
	printf("N/n : Search by name\n");
	printf("P/p : Search by percentage\n");
	printf("Enter your choice: ");
	scanf(" %c", &ch);

	if(ch == 'r' || ch == 'R')
	{
		 printf("Enter roll number: ");
		 scanf("%d", &num);

		 temp=ptr;
		 while(temp!=NULL)
		 {
			 if(temp->rollno==num)
			 {
				 break;
			 }
			 temp=temp->next;
		 }

		 if(temp==NULL)
		 {
			 printf("Roll number not found\n");
			 return;
		 }

		 printf("Current student details:\n");
		 printf("Roll No: %d\n", temp->rollno);
		 printf("Name: %s\n", temp->name);
		 printf("Percentage: %.2f\n", temp->percentage);

		 printf("Enter updated name: ");
		 scanf(" %[^\n]", temp->name);
		 printf("\n");
		 printf("Enter updated percentage: ");
		 scanf("%f", &temp->percentage);

		 while(temp->percentage < 0 || temp->percentage > 100)
		 {
			 printf("Enter valid percentage (0-100): ");
			 scanf("%f", &temp->percentage);
		 }
		 printf("Record modified successfully\n");

	}

	if(ch == 'n' || ch == 'N')
        {
                 printf("Enter name: ");
                 scanf(" %[^\n]", name);

                 temp=ptr;
		  count = 0;

                 while(temp!=NULL)
                 {
                         if(strcmp(temp->name,name)==0)
                         {
                                 count++;
                         }
                         temp=temp->next;
                 }

		 if(count == 0)
		 {
			 printf("Name not found\n");
			 return;
		 }

		 if(count == 1)
		 {
			 temp = ptr;
			 while(strcmp(temp->name, name) != 0)
			 {
				 temp = temp->next;
			 }
			 num = temp->rollno;

		 }
		 else
		 {
			 temp = ptr;
			 printf("Matching records:\n");

			 while(temp != NULL)
			 {
				 if(strcmp(temp->name, name) == 0)
				 {
					 printf("%d %s %.2f\n",temp->rollno, temp->name, temp->percentage);
				 }
				 temp = temp->next;
			 }

			 printf("Enter roll number to modify: ");
			 scanf("%d", &num);

			  temp=ptr;
                 while(temp!=NULL)
                 {
                         if(temp->rollno==num && strcmp(temp->name, name) == 0)
                         {
                                 break;
                         }
                         temp=temp->next;
                 }


		 

                 if(temp==NULL)
                 {
                         printf("Roll number not found\n");
                         return;
                 }
		 }

                 printf("Current student details:\n");
                 printf("Roll No: %d\n", temp->rollno);
                 printf("Name: %s\n", temp->name);
                 printf("Percentage: %.2f\n", temp->percentage);

                 printf("Enter updated name: ");
                 scanf(" %[^\n]", temp->name);
                 printf("\n");
                 printf("Enter updated percentage: ");
                 scanf("%f", &temp->percentage);

                 while(temp->percentage < 0 || temp->percentage > 100)
                 {
                         printf("Enter valid percentage (0-100): ");
                         scanf("%f", &temp->percentage);
                 }
                 printf("Record modified successfully\n");
		 
		 

        }
	else  if(ch == 'p' || ch == 'P')
        {
                 printf("Enter percentage: ");
                 scanf(" %f", &percentage);

                 temp=ptr;
                  count = 0;

                 while(temp!=NULL)
                 {
                         if(temp->percentage==percentage)
                         {
                                 count++;
                         }
                         temp=temp->next;
                 }

                 if(count == 0)
                 {
                         printf("Percentage not found\n");
                         return;
                 }

                 if(count == 1)
                 {
                         temp = ptr;
                         while(temp->percentage != percentage)
                         {
                                 temp = temp->next;
                         }
                         num = temp->rollno;

                 }
                 else
                 {
                         temp = ptr;
                         printf("Matching records:\n");

                         while(temp != NULL)
                         {
                                 if(temp->percentage == percentage)
                                 {
                                         printf("%d %s %.2f\n",temp->rollno, temp->name, temp->percentage);
                                 }
                                 temp = temp->next;
                         }

                         printf("Enter roll number to modify: ");
                         scanf("%d", &num);

                          temp=ptr;
                 while(temp!=NULL)
                 {
                         if(temp->rollno==num && temp->percentage == percentage)
                         {
                                 break;
                         }
                         temp=temp->next;
                 }




                 if(temp==NULL)
                 {
                         printf("Roll number not found\n");
                         return;
                 }
		 }

                 printf("Current student details:\n");
                 printf("Roll No: %d\n", temp->rollno);
                 printf("Name: %s\n", temp->name);
                 printf("Percentage: %.2f\n", temp->percentage);

                 printf("Enter updated name: ");
                 scanf(" %[^\n]", temp->name);
                 printf("\n");
                 printf("Enter updated percentage: ");
                 scanf("%f", &temp->percentage);

                 while(temp->percentage < 0 || temp->percentage > 100)
                 {
                         printf("Enter valid percentage (0-100): ");
                         scanf("%f", &temp->percentage);
                 }
                 printf("Record modified successfully\n");

                 

	}



}
