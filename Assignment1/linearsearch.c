#include<stdio.h>
int main()
{
    int DATA[10],Item, K, Loc= -1;
    printf("\n Enter 10 array element :\n");
    for (K=0; K<10; K++)
    {
    scanf("%d",&DATA[K]);
    }
    printf("\n Enter element to be searched :");
    scanf("%d",&Item);
    K=0;
    while(Loc==-1 && K<10 )
    {
        if(Item==DATA[K])
        {
            Loc= K;
        }
        K=K+1;
    }
        if(Loc== -1)
        {
            printf("\nElement not found.");
        }
        else
        {
            printf("\nElement found at position %d", Loc+1);
        }
        return 0;
}