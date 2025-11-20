#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    void *ptr = &x;
    int *vptr = (int*)ptr;
    cout <<  *(void*)vptr << endl;
}
