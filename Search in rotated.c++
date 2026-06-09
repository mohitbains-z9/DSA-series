#include<iostream>
#include<vector>
using namespace std;

int getPivot(vector<int>& arr,int sz){
    int start=0;
    int end= sz-1;
    int mid= (start + end) / 2;
    while(start<end)
    {
        if(arr[mid]>=arr[0])
        {
            start=mid+1;
        }
     
        else{
            end=mid;
        }
        mid=(start + end) / 2;
    }
    return start; 
}
int BinarySearch(vector<int>& arr,int s,int e,int key){
    int start=s;
    int end=e;

    int mid=(start + end) / 2;
    while (start<=end)
    {
            if(arr[mid]==key){
                return mid;
            }
            else
            {
                if(arr[mid]<key)
                {
                    start=mid+1;
                }
                    mid=(start + end) / 2;
                }
                     return -1;
            }
    
           

        }



int FindPosition(vector<int>& arr,int sz,int key)
{
    int pivot=getPivot(arr,sz);
    if(key>=arr[pivot] && key<=arr[sz-1])
    {
        return BinarySearch(arr,pivot,sz-1,key);
    }
    else{
        return BinarySearch(arr,0,pivot-1,key);
    }
}