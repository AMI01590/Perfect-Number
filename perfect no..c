/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int n,i,r,sum=0;
   printf("enter a no.");
   scanf("%d",&n);
   for(i=1;i<n;i++)
   {
       
       if(n%i==0)
       {
           sum=sum+i;
       }
    }
    if(n==sum)
       {
           printf("perfect number");
       }
       else
       {
           printf("not a perfect no.");
       }
       return 0;
}