#include <iostream>
using namespace std;

void find_big_number(int *arr, int size) {
    int largest[4] = {0, 0, 0, 0};

    for (int i = 0; i < size; i++) {
        int curr = arr[i];
        if (curr > largest[0]) {
            largest[3] = largest[2];
            largest[2] = largest[1];
            largest[1] = largest[0];
            largest[0] = curr;
        }else if (curr > largest[1]) {
            largest[3] = largest[2];
            largest[2] = largest[1];
            largest[1] = curr;
        }else if (curr > largest[2]) {
            largest[3] = largest[2];
            largest[2] = curr;
        }else if (curr > largest[3]) {
            largest[3] = curr;
        }
    }
    for (int i = 0; i < 4; i++) {
        cout << largest[i] << " ";
    }
    cout << endl;
}

int main() {

    int n;
    cin >> n;
    int *numbers = new int[n];

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    find_big_number(numbers, n);
    delete[] numbers;

    return 0;
}