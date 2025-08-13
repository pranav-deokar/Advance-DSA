#include <iostream>
using namespace std;

int countTrailingZeroes(int n) {
    int count = 0;
    for (int i = 5; n / i > 0; i *= 5)
        count += n / i;
    return count;
}

int findSmallestNumber(int n) {
    int left = 0, right = 5 * n, answer = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (countTrailingZeroes(mid) >= n) {
            answer = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return answer;
}

int main() {
    int n1 = 5, n2 = 1;
    cout << findSmallestNumber(n1) << endl; 
    cout << findSmallestNumber(n2) << endl; 
    return 0;
}
