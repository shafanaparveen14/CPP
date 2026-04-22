#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter size of arrays: ";
    cin >> n;

    int arr1[n], arr2[n];

    cout << "Enter elements of first array: ";
    for(int i = 0; i < n; i++) {
        cin >> arr1[i];
    }

    cout << "Enter elements of second array: ";
    for(int i = 0; i < n; i++) {
        cin >> arr2[i];
    }

    bool isEqual = true;

    for(int i = 0; i < n; i++) {
        if(arr1[i] != arr2[i]) {
            isEqual = false;
            break;
        }
    }

    if(isEqual)
        cout << "Arrays are Equal";
    else
        cout << "Arrays are Not Equal";

}
