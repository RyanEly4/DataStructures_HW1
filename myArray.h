//
// Created by elyry on 9/5/2025.
//

#ifndef HW1_MYARRAY_H
#define HW1_MYARRAY_H
#include <iostream>
#include <cstdlib>

class myArray {
private:
    int* pfirst; // Pointer
    int length;
public:
    // Constructor
    myArray(int size) {
        length = size;
        pfirst = (int*)malloc(length * sizeof(int));
        if (!pfirst) {
            std::cout << "Memory allocation failed\n";
            exit(1);
        }
        for (int i = 0; i < length; i++) {
            pfirst[i] = 0;
        }
    }

    // Destructor
    ~myArray() {
        free(pfirst);
    }

    // Getter
    int* getPfirst() const {
        return pfirst;
    }

    // Setter
    void setAt(int index, int value) {
        if (index < 0 || index >= length) {
            std::cout<< "Index out of bounds!\n";
            exit(1);
        }
        pfirst[index] = value;
    }

    int getAt(int index) const {
        if (index < 0 || index >= length) {
            std::cout << "Index out of bounds!\n";
            exit(1);
        }
        return pfirst[index];
    }
    // Overload Operator
    int& operator[](int index) {
        if (index < 0 || index >= length) {
            std::cout << "Index out of bounds!\n";
            exit(1);
        }
        return pfirst[index];
    }

    int size() const {
        return length;
    }
};



#endif //HW1_MYARRAY_H