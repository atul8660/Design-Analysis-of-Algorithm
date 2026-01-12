#include<stdio.h>

int main()
{
    int a[]={10,20,30,40,50};
    int mid;
    int small=0;
    int large=4;
    int num;
    printf("Enter a Number to Search\n");
    scanf("%d",&num);

    while(small<=large)
    {
        mid=(small+large)/2;
        
        if(a[mid]==num)
        {
            printf("Searched Number is = %d",a[mid]);
            return 0;
        }
        else if(a[mid]>num)
        {
            large=mid-1;
        }
        else
        {
            small=mid+1;
        }
    }

    printf("Number is Not Found");
}