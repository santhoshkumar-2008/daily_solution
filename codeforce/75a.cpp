#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

long long removeZeros(long long n) {
    if (n == 0) return 0;
    string temp = "";
    while (n != 0) {
        if (n % 10 != 0) {
            temp += to_string(n % 10);
        }
        n /= 10; 
    }
    reverse(temp.begin(), temp.end());
    return stoll(temp);
}

int main() {
    long long a, b;
    cin >> a >> b;
    
    long long ans1 = removeZeros(a + b);
    long long ans2 = removeZeros(a) + removeZeros(b);
    
    if (ans1 == ans2) {
        cout << "YES\n"; 
    } else {
        cout << "NO\n";  
    }
    
    return 0;
}
