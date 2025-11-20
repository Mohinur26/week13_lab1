#include <iostream>
using namespace std;
int *findMax(int *arr, int size) {
    int *p=arr+1;
    int *end=arr+size;
    int *maxp=arr;
    while (p!=end) {
        if (*p>*maxp) {
            maxp=p;
        }
        p++;
    }
    return maxp;
}
int main() {
    int n;
    cout<<"enter the number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements: ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int *mp=findMax(arr,n);
    cout<<"max element: "<<*mp<<" address: "<<mp<<endl;
    return 0;
}