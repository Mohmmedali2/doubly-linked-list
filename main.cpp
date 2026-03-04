#include "list.h"

int main() {
    DList<char> lst;

    char arr[4] = {'A', 'B', 'C', 'D'};
    lst.from_array(arr, 4);

    lst.print(); // A B C D

    lst.push_front('X');
    lst.push_back('Y');

    lst.print(); // X A B C D Y

    return 0;
}