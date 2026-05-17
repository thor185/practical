#include<stdio.h>

int main()
{
    int i,j,k,f,pf=0,rs[25],m[10],n;
    int count=0;

    printf("Enter the length of reference string: ");
    scanf("%d",&n);

    printf("Enter the reference string: ");

    for(i=0;i<n;i++)
    {
        scanf("%d",&rs[i]);
    }

    printf("Enter number of frames: ");
    scanf("%d",&f);

    for(i=0;i<f;i++)
    {
        m[i]=-1;
    }

    printf("\nThe page replacement process is:\n");

    for(i=0;i<n;i++)
    {
        for(k=0;k<f;k++)
        {
            if(m[k]==rs[i])
                break;
        }

        if(k==f)
        {
            m[count]=rs[i];
            count=(count+1)%f;
            pf++;
        }

        for(j=0;j<f;j++)
        {
            if(m[j]!=-1)
                printf("%d\t",m[j]);
            else
                printf("-\t");
        }

        if(k==f)
            printf("PF No.%d",pf);

        printf("\n");
    }

    printf("\nTotal number of page faults using FIFO: %d\n",pf);

    return 0;
}
