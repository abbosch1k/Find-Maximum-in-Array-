#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 45, 67, 89, 34, 23};
    int max = arr[0];

    for (int i = 1; i < 6; i++)
        if (arr[i] > max) max = arr[i];

    cout << "Maximum number is: " << max << endl;
    return 0;
}
