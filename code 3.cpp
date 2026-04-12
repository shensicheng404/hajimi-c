#include<stdio.h>
#include<stdlib.h>
int main()
{
    int max(int x,int y);
    int a,b,c;
    printf("enter two nmber seprated by comma.for example 5,3\n");
    scanf("%d,%d",&a,&b);
    c=max(a,b);
    printf("max=%d\n",c);
    system("pause");
    return 0;
}
int max(int x,int y)
{
    int z;
    if(x>y)z=x;
    else z=y;
    return(z);
}