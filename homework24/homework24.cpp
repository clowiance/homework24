#include <iostream>
#include <cassert>
using namespace std;

int remove_duplicates(int*& arr, int size) {
    if (size <= 1) {
        return size;
    }

    int* temp = new int[size];
    int unique_count = 0;

    for (int i = 0; i < size; i++) {
        bool found = false;
        for (int j = 0; j < unique_count; j++) {
            if (temp[j] == arr[i]) {
                found = true;
                break;
            }
        }
        if (!found) {
            temp[unique_count] = arr[i];
            unique_count = unique_count + 1;
        }
    }

    delete[] arr;
    arr = new int[unique_count];
    for (int i = 0; i < unique_count; i++) {
        arr[i] = temp[i];
    }
    delete[] temp;

    return unique_count;
}

int find_min(const int* arr, int size) {
    if (size <= 0) {
        return 0;
    }

    int min_value = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min_value) {
            min_value = arr[i];
        }
    }

    return min_value;
}

int main() {
    // test 1
    {
        int* arr = nullptr;
        int size = 0;
        int new_size = remove_duplicates(arr, size);
        assert(new_size == 0);
        assert(arr == nullptr);
        cout << "test 1 passed" << endl;
    }

    // test 2
    {
        int* arr = new int[5] {1, 2, 3, 4, 5};
        int size = 5;
        int new_size = remove_duplicates(arr, size);
        assert(new_size == 5);
        assert(arr[0] == 1 && arr[1] == 2 && arr[2] == 3 && arr[3] == 4 && arr[4] == 5);
        delete[] arr;
        cout << "test 2 passed" << endl;
    }

    // test 3
    {
        int* arr = new int[6] {8, 8, 8, 8, 8, 8};
        int size = 6;
        int new_size = remove_duplicates(arr, size);
        assert(new_size == 1);
        assert(arr[0] == 8);
        delete[] arr;
        cout << "test 3 passed" << endl;
    }

    // test 4
    {
        int* arr = new int[5] {1, 2, 2, 3, 1};
        int size = 5;
        int new_size = remove_duplicates(arr, size);
        assert(new_size == 3);
        assert(arr[0] == 1 && arr[1] == 2 && arr[2] == 3);
        delete[] arr;
        cout << "test 4 passed" << endl;
    }

    // test 5
    {
        int* arr = new int[9] {4, 1, 4, 2, 1, 3, 2, 5, 3};
        int size = 9;
        int new_size = remove_duplicates(arr, size);
        assert(new_size == 5);
        assert(arr[0] == 4 && arr[1] == 1 && arr[2] == 2 && arr[3] == 3 && arr[4] == 5);
        delete[] arr;
        cout << "test 5 passed" << endl;
    }   

    // find_min test
    {
        int arr[] = { 3, -2, 7, -5, 1 };
        int min_value = find_min(arr, 5);
        assert(min_value == -5);
        cout << "test find_min 1 passed" << endl;
    }

    {
        int arr[] = { 100 };
        int min_value = find_min(arr, 1);
        assert(min_value == 100);
        cout << "test find_min 2 passed" << endl;
    }

    int* result = new int[5] {1, 2, 2, 3, 1};
    int size = 5;
    size = remove_duplicates(result, size);
    cout << "after removing duplicates: ";
    for (int i = 0; i < size; i++) {
        cout << result[i] << " ";
    }

    cout << endl;
    cout << "smallest number: " << find_min(result, size) << endl;

    delete[] result;
}
