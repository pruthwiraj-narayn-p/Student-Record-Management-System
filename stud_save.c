#include "student.h"

void saveRecords(SLL *ptr)
{
        /*if(ptr==0)
        {
                printf("----------------------------------\n");
                printf("No records found\n");
                printf("----------------------------------\n");
                return;
        }*/

        FILE *fp;
        fp=fopen("student.dat","w");

        while(ptr)
        {
                fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
                ptr=ptr->next;
        }

        printf("Data saved in file student.dat\n");
        fclose(fp);
        printf("----------------------------------\n");
}

void loadRecords(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("----------------------------------\n");
                printf("Records not found\n");
                printf("----------------------------------\n");

        }

        SLL *new;
        FILE *fp=fopen("student.dat","r");

        if(fp==0)
        {
                printf("File not present\n");
                return;
        }

        while(1)
        {
                new=malloc(sizeof(SLL));

		//if(new == NULL)
		//	break;

                if(fscanf(fp,"%d%s%f",&new->rollno,new->name,&new->percentage)==-1)
		{
		//	free(new);
                        break;
		}
                new->next=0;

                if(*ptr==0)
                        *ptr=new;
                else
                {
                        SLL *last=*ptr;
                        while(last->next)
                                last=last->next;

                        last->next=new;
                }
        }

	fclose(fp);
}
