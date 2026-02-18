#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int arr[5]={-1,2,-5,7,9};
    int size=5;
    int currentsum=0;
    int maxsum=INT_MIN;
    
    for(int i=0;i<size;i++){
        currentsum=currentsum+arr[i];
        maxsum=max(currentsum,maxsum);
        if (currentsum<0)
        {
            currentsum=0;
        }

    }    
    cout<<"maxsum of subarray: "<<maxsum;
}