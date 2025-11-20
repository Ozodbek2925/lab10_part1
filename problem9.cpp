#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >>b>>c;

    int *p1, *p2, *p3, min_num=0;
    p1=&a;
    p2=&b;
    p3=&c;
    if (*p1<*p2 && *p1<*p3) {
        min_num=*p1;
    }else if (*p2<*p1 && *p2<*p3) {
        min_num = *p2;
    } else {
        min_num = *p3;
    }
    cout << min_num << endl;

    return 0;


}