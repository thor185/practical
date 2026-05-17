#include<stdio.h>

int main()
{
    int buffer[10];
    int bufsize=10,in=0,out=0;
    int produce,consume,choice=0;

    while(choice!=4)
    {
        printf("\n1. Produce");
        printf("\n2. Consume");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:

                if((in+1)%bufsize==out)
                {
                    printf("\nBuffer is full");
                }
                else
                {
                    printf("\nEnter the value : ");
                    scanf("%d",&produce);

                    buffer[in]=produce;
                    in=(in+1)%bufsize;
                }
                break;

            case 2:

                if(in==out)
                {
                    printf("\nBuffer is empty");
                }
                else
                {
                    consume=buffer[out];

                    printf("\nThe consume value is %d",consume);

                    out=(out+1)%bufsize;
                }
                break;

            case 3:

                if(in==out)
                {
                    printf("\nBuffer is empty");
                }
                else
                {
                    int i=out;

                    printf("\nBuffer elements are : ");

                    while(i!=in)
                    {
                        printf("%d ",buffer[i]);
                        i=(i+1)%bufsize;
                    }
                }
                break;

            case 4:
                break;

            default:
                printf("\nInvalid choice");
        }
    }

    return 0;
}
