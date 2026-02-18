#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    int size=5;
    int maxsum=INT_MIN;

    for(int start=0;start<size;start++){
        int current_sum=0;
        for(int end=start;end<size;end++){
            current_sum=current_sum+arr[end];
            maxsum=max(current_sum,maxsum);
        }
    }

    cout<<"maximum subarray sum: " <<maxsum;
}