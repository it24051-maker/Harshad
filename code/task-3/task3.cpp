#include <bits/stdc++.h>
using namespace std;

int digitSum(int n) {
    int sum = n;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int Q;
    cin >> Q;

    const int MAX = 1000000;
    bool generated[MAX + 1] = {false};

    // mark generated numbers
    for (int i = 1; i <= MAX; i++) {
        int val = digitSum(i);
        if (val <= MAX)
            generated[val] = true;
    }

    while (Q--) {
        int A, B;
        cin >> A >> B;

        int count = 0;

        for (int i = A; i <= B; i++) {
            if (!generated[i] && isPrime(i)) {
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}