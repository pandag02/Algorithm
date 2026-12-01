#include <iostream>

using namespace std;

int n;
int blocks[10000];

int main() {
    cin >> n;
    int total = 0;
    for (int i = 0; i < n; i++) {
        cin >> blocks[i];
        total += blocks[i];
    }
    int result = 0;
    for(int i = 0; i < n; i++){
        result += abs(blocks[i] - (total/n));
    }

    cout << result/2;
    return 0;
}