#include <iostream>
using namespace std;

int main() {
    int arr1[7] = {1, 2, 3, 4, 2, 3, 1};
    int arr2[5] = {1, 2, 4, 5, 9};
    int intersection[7]; // max size = arr1 size
    int idx = 0; // intersection array fill position

    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 5; j++) {
            if (arr1[i] == arr2[j]) {
                
                // check duplicate before inserting
                bool alreadyStored = false;
                for (int k = 0; k < idx; k++) {
                    if (intersection[k] == arr1[i]) {
                        alreadyStored = true;
                        break;
                    }
                }

                if (!alreadyStored) {
                    intersection[idx] = arr1[i];
                    idx++;
                }
            }
        }
    }

    cout << "Intersection elements: ";
    for (int i = 0; i < idx; i++) {
        cout << intersection[i] << " ";
    }

    return 0;
}