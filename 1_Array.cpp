#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Jumlah data: ";
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cout << "Data ke-" << i+1 << ": ";
        cin >> arr[i];
    }

    int total = 0;
    for(int i = 0; i < n; i++) {
        total += arr[i];
    }

    float rata = (float) total / n;

    int maks = arr[0];
    int min = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] > maks) {
            maks = arr[i];
        }
        if(arr[i] < min) {
            min = arr[i];
        }
    }

    cout << "\nTotal: " << total;
    cout << "\nRata-rata: " << rata;
    cout << "\nNilai terbesar: " << maks;
    cout << "\nNilai terkecil: " << min;

    return 0;
}