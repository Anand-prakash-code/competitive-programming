#include<stdio.h>
#include<math.h>
int main ()
{ int n, number =12345;
   int place =10000; 
   int count =5;
   n=0;
   int new =0;
    do
    { n = number%10 ;
       
     new =n*place +new;
     place =place/10;
      
        count--;
        number=number/10;
    }while(count>0);

printf("%d",new);

return 0;
}