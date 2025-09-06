//
// Created by elyry on 9/5/2025.
//

#ifndef HW1_MYSTACK_H
#define HW1_MYSTACK_H

#include "myArray.h"

class myStack : public myArray {
private:
    int topIndex;

public:
    myStack(int size) : myArray(size) {
        topIndex = 0;
    }

    void push(int value) {
        if (topIndex < size()) {
            setAt(topIndex, value);
            topIndex++;
        } else {
            std::cout << "Stack Overflow! Cannot push: " << value << "\n";
        }
    }

    int peek() {
        if (topIndex > 0) {
            return getAt(topIndex - 1);
        } else {
            std::cout << "Stack Underflow! Cannot peek." << "\n";
        }
    }

    int pop() {
        if (topIndex > 0) {
            int value = getAt(topIndex-1);
            setAt(topIndex-1, 0);
            topIndex--;
            return value;
        } else {
            std::cout << "Stack Underflow! Nothing to pop." << "\n";
            return -1;
        }
    }
};


#endif //HW1_MYSTACK_H
