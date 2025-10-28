#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

// Рекурсивна генерація масиву
void generateArrayRec(int arr[], int size, int minVal, int maxVal, int index = 0) {
    if (index >= size) return;
    arr[index] = minVal + rand() % (maxVal - minVal + 1);
    generateArrayRec(arr, size, minVal, maxVal, index + 1);
}

// Рекурсивне виведення масиву
void printArrayRec(const int arr[], int size, int index = 0) {
    if (index >= size) {
        cout << endl;
        return;
    }
    cout << setw(3) << arr[index] << " ";
    printArrayRec(arr, size, index + 1);
}

// Рекурсивний підрахунок кількості елементів за критерієм
int countElementsRec(const int arr[], int size, int index = 0) {
    if (index >= size) return 0;
    int current = (arr[index] % 2 != 0 && arr[index] % 13 != 0) ? 1 : 0;
    return current + countElementsRec(arr, size, index + 1);
}

// Рекурсивний підрахунок суми елементів за критерієм
int sumElementsRec(const int arr[], int size, int index = 0) {
    if (index >= size) return 0;
    int current = (arr[index] % 2 != 0 && arr[index] % 13 != 0) ? arr[index] : 0;
    return current + sumElementsRec(arr, size, index + 1);
}

// Рекурсивна заміна елементів за критерієм на нулі
void replaceWithZeroRec(int arr[], int size, int index = 0) {
    if (index >= size) return;
    if (arr[index] % 2 != 0 && arr[index] % 13 != 0) arr[index] = 0;
    replaceWithZeroRec(arr, size, index + 1);
}

int main() {
    srand(time(0));
    const int size = 23;
    int r[size];

    generateArrayRec(r, size, 4, 68);

    cout << "Original array:\n";
    printArrayRec(r, size);

    int count = countElementsRec(r, size);
    int sum = sumElementsRec(r, size);

    replaceWithZeroRec(r, size);

    cout << "\nCount of elements meeting criterion: " << count << endl;
    cout << "Sum of elements meeting criterion: " << sum << endl;

    cout << "\nModified array:\n";
    printArrayRec(r, size);

    return 0;
}