#include <stdio.h>
#define L 10

int main(){

int a[L],b=0,i=0,j = 1, c;






do{ 
printf("\n digite o %d numero do vetor :  ",i+1);
scanf("%d",&b);
a[i]= b;
i++;
}while(i!=L);

for (i = 0 ; i < L; i++)
{ printf("   %d   ",a[i]); }



for (int r = 0; r < L; r++)

{
    


for (i = 0; i < L; i++)
{

   if (a[i]>=a[j]){ c=a[i]; a[i]=a[j]; a[j]=c;}

   j++;
   
}


j=1;
}

printf("\n \n ");

for (i = 0 ; i < L; i++)
{
    printf("   %d   ",a[i]);
}

return 0;

}



