#include <iostream>
using namespace std;

int Distinct(int array[], int size) {
    
    int count = 0;
    for(int i = 0; i < size; i++) {
        bool isDuplicate = false;
        for(int j = 0; j < i; j++) {
            if (array[i] == array[j]) {
                isDuplicate = true;
                break;
            }
        }

        if  (!isDuplicate) {
            count++;
        }
    }

    return count;
}

int main() {

    int length;

    cout << "Enter number of elements: ";
    cin >> length;
    int numbers[100];
    cout << "Enter elements:\n";
    for (int i = 0; i < length; i++) {
        cin >> numbers[i];
    }

    int count = Distinct(numbers, length);
    cout << "No. of distinct elements: " << count << endl;
    return 0;
}
