#include<iostream>
using namespace std;

int main()
{
    int n, i ,k = 1, item, loc = 0;
    

    cout<<"Enter no. elements :";
    cin>>n;

    int data[n];
    cout<<"Enter array elements :"<<endl;
    for(i = 1; i <= n;i++){
        cin>>data[i];
    }

    cout<<"Enter elements to search :";
    cin>>item;

    while(loc == 0 && k <= n)
    {
      if(data[k] == item){
        loc = k;
        
      }
     k= k + 1;
    }

    if(loc == 0){
        cout<<"Element not found..."<<endl;
    }
    else{
        cout<<"Element found at location :"<<loc <<endl;
    }

    return 0;
}

//output - 
//case 1 - 
// // Enter no. elements :3
// Enter array elements :
// 1
// 2
// 3
// Enter elements to search :1
// Element found at location :1



// case 2 -
// Enter no. elements :3
// Enter array elements :
// 1
// 2
// 3
// Enter elements to search :4
// Element not found...
