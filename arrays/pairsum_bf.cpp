#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>nums={2,3,4,7};
    int target=9;
    vector<int>vec;
    for(int i=0;i<nums.size();i++){
        for(int j=i+1;j<nums.size();j++){
            if(nums[i]+nums[j]==target){
                vec.push_back(nums[i]);
                vec.push_back(nums[j]);
            }
        }
    }
    for (int x:vec)
    {
        cout<<x<<" ";
    }
    return 0;
    

}

