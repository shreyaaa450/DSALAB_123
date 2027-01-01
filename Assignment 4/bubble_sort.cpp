#include<iostream>
using namespace std;

int main()
{
  int n, i ,ptr,temp;
   cout<<"Enter no . elements :";
   cin>>n;

   int data[n];
   cout<<"Enter array elements :";
   for(int i = 1;i <= n;i++){
    cin>>data[i];
   }

   for(int k = 1;k<= n-1;k++)
   {
      ptr = 1;
     while(ptr <= n - k )
     {
      if(data[ptr] > data[ptr + 1])
      {
        temp = data[ptr];
        data[ptr] = data[ptr + 1];
        data[ptr + 1] = temp;
      }
        ptr = ptr + 1;

     }
    
   }

   cout<<"Sorted array :"<<endl;
   for(int i = 1;i <= n;i++)
   {
    cout<<data[i]<<" ";
   }
}

// Enter array elements :1
// 5
// 4
// Sorted array :
// 1 4 5