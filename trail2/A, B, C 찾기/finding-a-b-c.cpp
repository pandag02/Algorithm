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

    for(int i = 2; i < 7; i++){
        if(arr[i] < a+b){
            c = arr[i];
            break;
        }else{
            c=arr[i+1];
            break;
        }
    } 
    cout << a << " " << b << " " << c;

    return 0;
}