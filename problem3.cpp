#include <iostream>
using namespace std;
int main() {
    int a,b;
    cin >> a;
    cin >> b;
    int *aptr = &a;
    int *bptr = &b;
    cout << *aptr << endl;
    cout << *bptr << endl;

}