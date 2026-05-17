#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct Directory
{
    char dname[30];
    char fname[50][30];
    int fcnt;
}dir;

int main()
{
    int i,ch;
    char f[30];

    dir.fcnt=0;

    printf("Enter name of directory: ");
    scanf("%s",dir.dname);

    while(1)
    {
        printf("\n--- MENU ---");
        printf("\n1. Create File");
        printf("\n2. Delete File");
        printf("\n3. Search File");
        printf("\n4. Display Files");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:

                printf("Enter the name of the file: ");
                scanf("%s",f);

                for(i=0;i<dir.fcnt;i++)
                {
                    if(strcmp(f,dir.fname[i])==0)
                    {
                        printf("File already exists.\n");
                        break;
                    }
                }

                if(i==dir.fcnt)
                {
                    strcpy(dir.fname[dir.fcnt],f);
                    dir.fcnt++;

                    printf("File created.\n");
                }
                break;

            case 2:

                printf("Enter the name of the file to delete: ");
                scanf("%s",f);

                for(i=0;i<dir.fcnt;i++)
                {
                    if(strcmp(f,dir.fname[i])==0)
                    {
                        strcpy(dir.fname[i],dir.fname[dir.fcnt-1]);
                        dir.fcnt--;

                        printf("File deleted.\n");
                        break;
                    }
                }

                if(i==dir.fcnt)
                {
                    printf("File not found.\n");
                }
                break;

            case 3:

                printf("Enter the name of the file to search: ");
                scanf("%s",f);

                for(i=0;i<dir.fcnt;i++)
                {
                    if(strcmp(f,dir.fname[i])==0)
                    {
                        printf("File found.\n");
                        break;
                    }
                }

                if(i==dir.fcnt)
                {
                    printf("File not found.\n");
                }
                break;

            case 4:

                if(dir.fcnt==0)
                {
                    printf("Directory is empty.\n");
                }
                else
                {
                    printf("Files in directory %s:\n",dir.dname);

                    for(i=0;i<dir.fcnt;i++)
                    {
                        printf("%s\n",dir.fname[i]);
                    }
                }
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}
