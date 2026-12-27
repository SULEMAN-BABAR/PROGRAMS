```cpp
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int index;
    int ans = INT_MIN;
    int arr[5];

    // Taking array input
    for(int i = 0; i < 5; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    // Finding maximum element and its index
    for(int i = 0; i < 5; i++) {
        if(arr[i] > ans) {
            ans = arr[i];
            index = i;
        }
    }

    cout << "\nMaximum Element: " << ans << endl;
    cout << "Index of Maximum Element: " << index << endl;

    // Finding second-largest distinct element
    int second = INT_MIN;

    for(int i = 0; i < 5; i++) {
        if(arr[i] < ans && arr[i] > second) {
            second = arr[i];
        }
    }

    cout << "Second Largest Element: " << second << endl;

    return 0;
}
```
