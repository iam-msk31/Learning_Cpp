#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void sortInWave(vector<int>& arr) {
        int n = arr.size();

        for (int i = 0; i < n - 1; i += 2) {
            if (arr[i] < arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
            }
        }
    }
};

int main() {
    int n;

    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution obj;
    obj.sortInWave(arr);

    cout << "Wave array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
