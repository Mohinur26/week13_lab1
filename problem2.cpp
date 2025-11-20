#include <iostream>
using namespace std;
void swapRef(int a, int b) {
    int temp=a;
    a=b;
    b=temp;
    cout<<a<<" "<<b<<endl;
}
void swapPtr(int *a, int *b) {
    int temp=*a;
    *a=*b;
    *b=temp;
    cout<<*a<<" "<<*b<<endl;
}
int main() {
    int a,b;
    cout<<"Enter numbers : ";
    cin>>a>>b;
    swapRef(a,b);
    swapPtr(&a,&b);
    return 0;
}
