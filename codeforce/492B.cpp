#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

int main() {
    int n;
    long long l;
    cin >> n >> l;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    double maxs = max((double)arr[0], (double)(l - arr[n - 1]));
    for (int i = 1; i < n; i++) {
        maxs = max(maxs, (arr[i] - arr[i - 1]) / 2.0);
    }

    cout << fixed << setprecision(10) << maxs << '\n';
    return 0;
}
