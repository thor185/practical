#include<stdio.h>
#include<stdlib.h>
int  main()
{ 
    FILE*fp1,*fp2;
    char ch,data;
    int choice,status;
 do{
        printf( );
        printf("\nPress 1 to create a file");
        printf("\nPress 2 to open a file");
        printf("\nPress 3 to write data into a file");
        printf("\nPress 4 to read a file");
        printf("\nPress 5 to exit");printf("\n\nEnter your choice : "); 
        scanf("%d",&choice);
        switch(choice)  
        { 
    case 1: fp1 = fopen("testfile.txt", "w");
            if (fp1 == NULL)
            {
                printf("Error creatingfile\n");
            }
            printf("File created successfully\n");
            fclose(fp1);
            break;
    case 2:fp1 = fopen("testfile.txt", "r");
            if (fp1 == NULL)
            {
                printf("Erroropeningfile\n");
            }           
            printf("File opened successfully\n");
            break;
    case 3:fp1 = fopen("testfile.txt", "w"); 
           if (fp1 == NULL)
            {
                printf("Error!");
            }
            fprintf(fp1, "Hello, Good Morning Everyone !\n");
            fprintf(fp1, "This is a Simple C program\n");
            printf("Data written Successfully\n");
            fclose(fp1);
            break;
            case 4: fp1 = fopen("testfile.txt", "r"); 
            if (fp1 == NULL)
            {
                printf("Error!");
            }
            printf("The contents of file are :\n");
            while ((ch = fgetc(fp1)) != EOF)
            {
                printf("%c",ch);
            }
            fclose(fp1);
            break;
    case 5:exit(0);
            break;
            default: printf("Entervalidchoice!");
        }
    }while(choice<6);
}
