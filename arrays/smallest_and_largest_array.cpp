#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[3]={2,3,4};
    int size=3;
    int largest = INT_MIN;
    int smallest=INT_MAX;
    int smallest_index=0;
    int largest_index=0;
    for (int i = 0; i <size; i++)
    {
        if (arr[i]>largest)
        {
            largest = arr[i];
            largest_index=i;
        }
        
    }
    for (int i = 0; i < size; i++)
    {
        if (arr[i]<smallest)
        {
            smallest=arr[i];
            smallest_index=i;
        }
        
    }
    
    cout<<"the largest value is: "<<largest<<endl;
    cout<<"the index of the largest value is : "<<largest_index<<endl;
    cout<<"the ssmallest value is: "<<smallest<<endl;
    cout<<"the index of the smallest value is : "<<smallest_index<<endl;
    
    return 0;
}