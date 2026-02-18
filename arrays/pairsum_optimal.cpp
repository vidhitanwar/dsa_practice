#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int arr[5] = {3, 5, 7, 9, 11};
    int target = 10;
    int i = 0;
    int j = 4;
    while (i < j)
    {
        int sum = arr[i] + arr[j];
        if (sum < target)
        {
            i++;
        }
        else if (sum > target)
        {
            j--;
        }
        else
        {
            cout<<arr[i]<<" "<<arr[j];
            break;
        }
    }

    return 0;
}