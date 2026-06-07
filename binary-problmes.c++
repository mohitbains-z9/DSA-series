 #include<iostream>
using namespace std;
int LastOcuurance(int arr[],int n,int key)
{
    int start=0;
    int end=n-1;
    int mid=(start + end) / 2;
    int ans=-1;
    while(start<=end){
        if(arr[mid]==key)
        {
                ans  =  mid;
                start=mid + 1;
            
        }
        else if(arr[mid]<key)
        {
            start=mid+1;
        }
        else
        {
            end=mid-1;
        }   
        mid=(start + end) / 2; 
}
        return ans;
}


int main()
{
    int even[8]={2,4,3,3,3,3,3,12};
    // cout<<"FirstOccurance of 3 is at index "<<FirstOcuurance(even,6,3)<<endl;
    cout<<"Last Occurance of 3 is at index "<<LastOcuurance(even,8,3)<<endl;



    return 0;
}