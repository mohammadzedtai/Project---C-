#include <iostream>
using namespace std;
int main() {
    int n,r;
    cout<<"Enter the first number: ";
    cin>>n;

     cout<<"Enter the second number: ";
    cin>>r;

    while (n<=r) {
        if (n % 4 == 0){
            cout<<" "<< n;
        }
        n++;
    }
    

    return 0;
}
