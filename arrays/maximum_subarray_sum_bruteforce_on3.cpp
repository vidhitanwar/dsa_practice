#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    int size=5;
    int smallest=INT_MIN;

    for(int start=0;start<size;start++){
        for(int end=start;end<size;end++){
            int sum=0;
            for(int i=start;i<=end;i++){
                sum=sum+arr[i];
                if(sum>smallest){
                    smallest=sum;
                }
    
            }
            cout<<" ";
        }

    }
    cout<<"maximum subarray sum: "<<smallest;

    return 0;
}