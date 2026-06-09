#include<iostream>
#include<vector>
using namespace std;

// int main(){
//     vector<int> arr={1,2,3,4,5};
//     int start=0;
//     int end=arr.size()-1;
//     while(start<end)
//     {
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
//     for(int i=0;i<arr.size();i++)
//     {
//         cout<<arr[i]<<" ";
//     }   
// }
vector<int> reverseArray(vector<int>&arr){
    int start=0;
    int end=arr.size()-1;
    while(start<end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    return arr;
}
void print(vector<int>& arr){
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i]<<" ";
    }   
}
int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);     
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    vector<int> ans = reverseArray(v);

    print(ans);
}