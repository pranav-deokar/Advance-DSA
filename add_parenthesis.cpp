#include <iostream>
#include <vector>
#include <string>

using namespace std;


vector<int> compute(const string &input, int start, int end) {
    vector<int> result;
    bool isNumber = true;

    for (int i = start; i <= end; i++) {
        char c = input[i];
        if (c == '+' || c == '-' || c == '*') {
            isNumber = false;

            
            vector<int> left = compute(input, start, i - 1);
            vector<int> right = compute(input, i + 1, end);

            for (int l = 0; l < left.size(); l++) {
                for (int r = 0; r < right.size(); r++) {
                    if (c == '+')
                        result.push_back(left[l] + right[r]);
                    else if (c == '-')
                        result.push_back(left[l] - right[r]);
                    else if (c == '*')
                        result.push_back(left[l] * right[r]);
                }
            }
        }
    }

   
    if (isNumber) {
        result.push_back(stoi(input.substr(start, end - start + 1)));
    }

 
    return result;
}

int main() {
    string input = "2-1-1";

    vector<int> output = compute(input, 0, input.size() - 1);

    cout << "Output: [";
    for (int i = 0; i < output.size(); ++i) {
        cout << output[i];
        if (i != output.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
