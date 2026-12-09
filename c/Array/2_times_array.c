#include<stdio.h>

int times(int arr [],int n)
{ 
   for (int i =0;i<n;i++)
   {  int count=0 ;
    for (int j =0;j<n;j++) 
    {if (arr[i]==arr[j])
        { count++; }
}
    if (count>n/2)
    return arr[i];
} 
return -1;
}


int main (){
    int arr []={1,4,3,4,4,5,4,4,6,4};
 int n =sizeof(arr)/sizeof(arr[0]);
 printf("%d",times(arr,n));
 return 0;
}
