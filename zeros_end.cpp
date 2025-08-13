#include <iostream>
using namespace std;


void merge(int arr[], int l, int m, int r) {
    int temp[r - l + 1];
    int idx = 0;

    for (int i = l; i <= m; i++)
        if (arr[i] != 0) temp[idx++] = arr[i];
    for (int i = m + 1; i <= r; i++)
        if (arr[i] != 0) temp[idx++] = arr[i];


    for (int i = l; i <= m; i++)
        if (arr[i] == 0) temp[idx++] = 0;
    for (int i = m + 1; i <= r; i++)
        if (arr[i] == 0) temp[idx++] = 0;

   
    for (int i = 0; i < idx; i++)
        arr[l + i] = temp[i];
}

void moveZeroesToEnd(int arr[], int l, int r) {
    if (l >= r) return; 

    int m = l + (r - l) / 2;
    moveZeroesToEnd(arr, l, m);
    moveZeroesToEnd(arr, m + 1, r);
    merge(arr, l, m, r);
}

int main() {
    int arr[] = {1, 2, 0, 4, 3, 0, 5, 0};
    int n = sizeof(arr) / sizeof(arr[0]);
    moveZeroesToEnd(arr, 0, n - 1);
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    
    return 0;
}
