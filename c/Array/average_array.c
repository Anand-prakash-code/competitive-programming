#include<stdio.h>
 int average(int arr[],int n)
 { int sum =0;
     for (int i=0;i<n;i++)
    {sum +=arr[i];}
  
    return sum/n;
}

int main ()
{ int arr[]={2,4,7,12,6,9};
 int n= sizeof(arr)/sizeof(arr[0]);

printf("%d",average(arr,n));
return 0;
}