#include <iostream>
using namespace std;
void fixNeg(int* arr, int size) {
    for(int i=0;i<size;i++) {
        if (*arr<0) {
            *arr=0;
        }
        arr++;
    }


    }
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }

    fixNeg(arr, size);
    for(int i=0;i<size;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}