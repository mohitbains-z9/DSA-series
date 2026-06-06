#include <iostream>
using namespace std;

int main()
{
    int nums[]={5,15,20,1,-3,19,9};
    int size=7;
    int smallest=nums[0];
    int largest=nums[0];


    for(int i=0;i<size;i++)
    {
    //    smallest= (smallest<nums[i])?smallest:nums[i];
       largest= (largest>nums[i])?largest:nums[i];
    }
    // cout<<"The smallest number is: "<<smallest<<endl;
    cout<<"The largest number is: "<<largest<<endl;
    return 0;
}