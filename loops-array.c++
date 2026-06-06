#include <iostream>
using namespace std;

// int main()
// {
//     int nums[]={5,15,20,1,-3,19,9};
//     int size=7;
//     int smallest=nums[0];
//     int largest=nums[0];


//     for(int i=0;i<size;i++)
//     {
//     //    smallest= (smallest<nums[i])?smallest:nums[i];
//        largest= (largest>nums[i])?largest:nums[i];
//     }
//     // cout<<"The smallest number is: "<<smallest<<endl;
//     cout<<"The largest number is: "<<largest<<endl;
//     return 0;
// }

// int linearSearch(int arr[],int sz,int target)
// {
//     for(int i=0;i<sz;i++)
//     {
//         if(arr[i]==target)  // if found
//         {
//             return i;
//         }
//     }
//     return -1; // Element not found
// }
// int main(){
// int arr[]={5,15,20,1,-3,19,9};
// int sz=7;   
// int target=19;
// int result=linearSearch(arr,sz,target);
// cout<<"Element found at index: "<<result<<endl;
// return 0;
// }


void ReverseArray(int arr[],int sz){
    int start =0 ,end =sz-1;
    while(start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;      

    }
}

int main(){
    int arr[]={5,15,20,1,-3,19,9};
    int sz=7;   
    ReverseArray(arr,sz);
    cout<<"Reversed array: ";
    for(int i=0;i<sz;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}