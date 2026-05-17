#include<stdio.h>
#include<string.h>

struct fileTable
{
    char name[20];
    int sb,nob;
}o[30];

int main()
{
    int i,j,n;
    char s[20];

    printf("Enter no of files: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter file name %d: ",i+1);
        scanf("%s",o[i].name);

        printf("Enter start block of file %d: ",i+1);
        scanf("%d",&o[i].sb);

        printf("Enter no of blocks in file %d: ",i+1);
        scanf("%d",&o[i].nob);
    }

    printf("\nEnter the file name to be searched: ");
    scanf("%s",s);

    for(i=0;i<n;i++)
    {
        if(strcmp(s,o[i].name)==0)
        {
            printf("\nFile name\tStart block\tNo of blocks\tBlocks occupied\n");

            printf("%s\t\t%d\t\t%d\t\t",
            o[i].name,o[i].sb,o[i].nob);

            for(j=0;j<o[i].nob;j++)
            {
                printf("%d ",o[i].sb+j);
            }

            return 0;
        }
    }

    printf("\nFile not found\n");

    return 0;
}
