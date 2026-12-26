#include <iostream>
#include <algorithm>

using namespace std;

int arr[15];

int main() {
    for (int i = 0; i < 15; i++) {
        cin >> arr[i];
    }
    int a, b, c, d=0;
    sort(arr, arr+15);
    a = arr[0];
    b = arr[1];
    c = arr[2];
    
    int ab = a+b, ac = a+c, bc = b+c;
 
    d = arr[14] - a -b -c;
    cout << a << " " << b<<  " " <<c<< " " << d;

    return 0;
}