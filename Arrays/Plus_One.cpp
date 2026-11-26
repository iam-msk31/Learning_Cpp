#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry = 1;
        vector<int> ans;

        for (int i = digits.size() - 1; i >= 0; i--) {
            int sum = digits[i] + carry;

            if (sum < 10) {
                carry = 0;
                ans.push_back(sum);
            }
            else {
                carry = 1;
                ans.push_back(0);
            }
        }

        if (carry == 1) {
            ans.push_back(1);
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> digits(n);

    cout << "Enter digits: ";
    for (int i = 0; i < n; i++) {
        cin >> digits[i];
    }

    Solution obj;

    vector<int> result = obj.plusOne(digits);

    cout << "Result: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    cout << endl;

    return 0;
}
