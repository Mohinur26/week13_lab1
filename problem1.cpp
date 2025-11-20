#include <iostream>
using namespace std;
void setToHundred(int** p) {
    **p = 100;
}
int main() {
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    int *p=&n;
    setToHundred(&p);
    cout<<"updated value: "<<n;
    return 0;
}
