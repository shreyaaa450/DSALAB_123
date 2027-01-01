#include<iostream>
using namespace std;

int main()
{
   int n, i , item, loc = 0;
   cout<<"Enter no . elements :";
   cin>>n;

   int data[n];
   cout<<"Enter array elements :";
   for(int i = 0;i < n;i++){
    cin>>data[i];
   }

   cout<<"Enter elements to search :";
    cin>>item;
   int beg = 0,end = n - 1;
   int mid = (beg + end) / 2;

   while(beg < end && data[mid] != item)
   {
      if(data[mid] < item){
        beg = mid + 1;
       }
      else{
        end = mid - 1;
       }
    mid = (beg + end) / 2;
   }

  
if(data[mid] == item){
    cout<<"Element not found at location :"<<mid + 1;
} 
else{
    cout<<"element not found ...";
}

return 0;
}


// Enter no . elements :4
// Enter array elements :10
// 20
// 30
// 40
// Enter elements to search :30
// Element not found at location :3

// Enter no . elements :4
// Enter array elements :10
// 20
// 30
// 40
// Enter elements to search :50
// element not found ...