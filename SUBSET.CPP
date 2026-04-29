#include <iostream>
using namespace std;

int setArr[20], subset[20], n, target;

void subsetSum(int sum, int k, int r) {
    if(sum == target) {
        for(int i=0;i<k;i++)
            cout << subset[i] << " ";
        cout << endl;
        return;
    }

    for(int i=r;i<n;i++) {
        if(sum + setArr[i] <= target) {
            subset[k] = setArr[i];
            subsetSum(sum + setArr[i], k + 1, i + 1);
        }
    }
}

int main() {
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for(int i=0;i<n;i++)
        cin >> setArr[i];

    cout << "Enter target sum: ";
    cin >> target;

    cout << "Subsets are:\n";
    subsetSum(0, 0, 0);

    return 0;
}