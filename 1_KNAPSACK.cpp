#include <bits/stdc++.h>
using namespace std;

struct Item {
    int weight, value;
};

int main() {
    int n, cap;
    cout << "Enter number of items and capacity: ";
    cin >> n >> cap;

    Item a[n];
    for (int i = 1; i <=n; i++) {
        cout << "Enter weight and value of item " << i << ": ";
        cin >> a[i].weight >> a[i].value;
    }

    int arr[n + 1][cap + 1];
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= cap; j++)
        {
            arr[i][j] = 0;
        }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= cap; j++) {
            if (a[i].weight <= j) {
                arr[i][j] = max(arr[i - 1][j], a[i].value + arr[i - 1][j - a[i].weight]);
            } else {
                arr[i][j] = arr[i - 1][j];
            }
        }
    }

    cout << "Maximum profit: " << arr[n][cap] << endl;

 
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= cap; j++) {
            cout << arr[i][j] << " ";
        }
        cout <<"\n";
    }

    return 0;
}
