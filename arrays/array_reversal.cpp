#include<iostream>
using namespace std;

void array_reversal(int arr[], int size){
    int start=0, end=size-1;
    while (start<end)
    {
      swap(arr[start],arr[end]);
      start++;
      end--;

    }

}
int main(){
    int arr[]={2,3,4,5,6,7,8,9};
    int size=8;

    array_reversal( arr,size);
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<" "; 
    }
    cout<<endl;
    return 0;

}