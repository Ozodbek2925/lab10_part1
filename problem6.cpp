#include <iostream>
using namespace std;
int main() {
    int x,y;
    cin >> x;
    cin >> y;
    int *xptr = &x;
    int *yptr = &y;
    cout << *xptr+*yptr << endl;
}