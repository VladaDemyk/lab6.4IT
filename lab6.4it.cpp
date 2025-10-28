#include <iostream>
#include <iomanip>
using namespace std;


void Create(int* array, int size);
void Print(int* array, int size);
int IndexMaxElem(int* array, int size);
int MultipleBetweenZeros(int* array, int size);
void SwapElements(int* array, int size);


int main() {
    int size;
    cout << "Input count of element: "; cin >> size;

    int* array = new int[size];

    Create(array, size);
    Print(array, size);

    int max_index = IndexMaxElem(array, size);
    int multiply = MultipleBetweenZeros(array, size);

    cout << "Index of max elem is " << max_index << endl;
    cout << "Multiple beetwen two zeroes is " << multiply << endl;

    SwapElements(array, size);
    Print(array, size);

    return 0;
}


void Create(int* array, int size) {
    for (int i = 0; i < size; ++i) {
        cin >> array[i];
    }
    cout << endl;
}

void Print(int* array, int size) {
    for (int i = 0; i < size; ++i) {
        cout << setw(4) << array[i] << " ";
    }
    cout << endl;
}

int IndexMaxElem(int* array, int size) {
    int max_index = 0;
    int max_elem = array[0];

    for (int i = 0; i < size; ++i) {
        if (array[i] > max_elem) {
            max_elem = array[i];
            max_index = i;
        }
    }

    return max_index;
}

int MultipleBetweenZeros(int* array, int size) {
    int first_z = -1;
    int second_z = -1;

    for (int i = 0; i < size; ++i) {
        if (array[i] == 0) {
            if (first_z == -1)
                first_z = i;
            else {
                second_z = i;
                break;
            }
        }
    }

    if (first_z == -1 || second_z == -1 || second_z - first_z == 1)
        return 0;

    int multiply = 1;
    for (int i = first_z + 1; i < second_z; ++i) {
        multiply *= array[i];
    }

    return multiply;
}

void SwapElements(int* array, int size) {
    int odd_count = size / 2;
    int even_count = (size + 1) / 2;

    int* odd_positions = new int[odd_count];
    int* even_positions = new int[even_count];

    int odd_i = 0, even_i = 0;

    for (int i = 0; i < size; ++i) {
        if (i % 2 != 0)
            odd_positions[odd_i++] = array[i];
        else
            even_positions[even_i++] = array[i];
    }


    int index = 0;
    for (int i = 0; i < odd_count; ++i)
        array[index++] = odd_positions[i];


    for (int i = 0; i < even_count; ++i)
        array[index++] = even_positions[i];

    delete[] odd_positions;
    delete[] even_positions;
}