#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int marks[n];
    int sum = 0;

    cout << "Enter marks: ";
    for(int i = 0; i < n; i++) {
        cin >> marks[i];
        sum += marks[i];
    }

    sort(marks, marks + n);

    float avg = (float)sum / n;

    cout << "\nTop 3 Marks:\n";
    for(int i = n - 1; i >= max(0, n - 3); i--)
        cout << marks[i] << endl;

    cout << "Average Marks = " << avg;

    return 0;
}