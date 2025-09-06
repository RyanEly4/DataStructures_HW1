// Ryan Ely

#include <iostream>
#include "myArray.h"
#include "myStack.h"

int main() {
/////// Test myArray
    std::cout << "TESTING myArray" << "\n";

    myArray arr(5);

    for (int i = 0; i < arr.size(); i++) {
        arr.setAt(i, i + 1);
    }

    for (int i = 0; i < arr.size(); i++) {
        std::cout << "arr[" << i << "]" << arr.getAt(i) << "\n";
    }
/////// Test myStack
    std::cout << "TESTING myStack" << "\n";

    myStack st(3);

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    std::cout << "Peek: " << st.peek() << "\n";

    std::cout << "Popped: " << st.pop() << "\n";
    std::cout << "Popped: " << st.pop() << "\n";
    std::cout << "Popped: " << st.pop() << "\n";
    std::cout << "Popped: " << st.pop() << "\n";


    return 0;
}
