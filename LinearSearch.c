#include<stdio.h>
int main()
{
    int a[]={10,20,30,40,50};

    int num;
    printf("Enter a Number to Search\n");
    scanf("%d",&num);

    for(int i=0; i<5; i++)
    {
        if(num==a[i])
        {
            printf("Searched Number is = %d",num);
            return 0;
        }
    }
}