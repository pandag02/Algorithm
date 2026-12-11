#include <iostream>
#include <algorithm>

using namespace std;

int arr[7];

int main() {
    for (int i = 0; i < 7; i++) {
        cin >> arr[i];
    }
    int a=0,b=0,c=0;
    sort(arr, arr+7);
    a = arr[0];
    b = arr[1];

    if(arr[2] < a+b){
        c = arr[2];
    }else{
        c=arr[3];
    }
    
    cout << a << " " << b << " " << c;

    return 0;
}