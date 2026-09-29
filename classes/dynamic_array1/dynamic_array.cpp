#include <iostream>
#include <stdexcept>
#include "dynamic_array.hpp"
using namespace std;

dynamic_array::dynamic_array() {
    capacity = 10;
    data = new int[capacity];
    current_size = 0;
}

dynamic_array::dynamic_array(int capacity) {
    if (capacity <= 0) {
        throw invalid_argument("size must be at least 1");
    }

    this->capacity = capacity;
    data = new int[capacity];
    current_size = 0;
}

dynamic_array::dynamic_array(dynamic_array& other) {
    capacity = other.capacity;
    current_size = 0;
    data = new int[capacity];
    for (int i = 0; i < other.size(); i++) {
        append(other[i]);
    }
}

dynamic_array& dynamic_array::operator=(dynamic_array& other) {
    delete[] data;

    capacity = other.capacity;
    current_size = 0;
    data = new int[capacity];
    for (int i = 0; i < other.size(); i++) {
        append(other[i]);
    }

    return *this;
}

dynamic_array::~dynamic_array() {
    delete[] data;
}

int dynamic_array::size() {
    return current_size;
}

int dynamic_array::cap() {
    return capacity;
}

int& dynamic_array::at(int index) {
    if (index < 0 or index >= current_size) {
        throw out_of_range("invalid index");
    }
    return data[index];
}

int& dynamic_array::operator[](int index) {
    return at(index);
}

int dynamic_array::find(int value) {
    for (int i = 0; i < current_size; i++) {
        if (data[i] == value) {
            return i;
        }
    }
    return -1;
}

void dynamic_array::grow_capacity() {
    int *old = data;

    capacity *= 2;
    data = new int[capacity];
        
    for (int i = 0; i < current_size; i++) {
        data[i] = old[i];
    }

    delete[] old;
}

void dynamic_array::insert(int index, int value) {
    if (current_size == capacity) {
        grow_capacity();
    }

    for (int i = current_size-1; i >= index; i--) {
        data[i+1] = data[i];
    }

    data[index] = value;
    current_size++;
}

void dynamic_array::append(int value) {
    insert(current_size, value);
}

void dynamic_array::remove_index(int index) {
    if (index >= current_size) {
        throw out_of_range("invalid index");
    }

    for (int i = index; i < current_size-1; i++) {
        data[i] = data[i+1];
    }

    current_size--;
}

bool dynamic_array::remove_value(int value) {
   int index = find(value);
   if (index == -1) {
       return false;
   }

   remove_index(index);
   return true;
}

ostream& operator<<(ostream& out, dynamic_array& a) {
    for (int i = 0; i < a.current_size; i++) {
        out << a.data[i];
        if (i < a.current_size - 1) {
            out << ",";
        }
    }
    return out;
}
