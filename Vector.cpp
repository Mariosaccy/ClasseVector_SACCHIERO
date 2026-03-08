#include "Vector.h"
#include <iostream>
#include <stdexcept>

Vector::Vector() {
    data = nullptr;
    size = 0, capacity = 0;
}

Vector::Vector(int n) {
    size = n;
    capacity = size;
    if (capacity > 0) {
        data = new int[capacity];
        for (int i = 0; i < size; i++) {
            data[i] = 0;
        }
    }else {
        data = nullptr;
    }

}

Vector::Vector(const Vector& other) {
    size = other.size;
    capacity = other.capacity;
    if (capacity > 0) {
        data = new int[capacity];
        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    } else {
        data = nullptr;
    }
}

Vector::~Vector() {
    delete[] data;
}

Vector& Vector::operator=(const Vector& other) {
    if (this == &other) {
        return *this;
    }

    delete[] data;

    size = other.size;
    capacity = other.capacity;

    if (capacity > 0) {
        data = new int[capacity];
        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    } else {
        data = nullptr;
    }

    return *this;
}

int Vector::getSize() const {
    return size;
}
int Vector::getCapacity() const {
    return capacity;
}
bool Vector::isEmpty() const {
    return size == 0;
}

void Vector::reserve(int newCapacity) {

    if (newCapacity <= capacity) {
        return;
    }


    int* newData = new int[newCapacity];


    for (int i = 0; i < size; ++i) {
        newData[i] = data[i];
    }

    delete[] data;

    data = newData;
    capacity = newCapacity;
}

void Vector::push_back(int value) {
    if (size == capacity) {
        int newCap = (capacity == 0) ? 1 : capacity * 2;
        reserve(newCap);
    }

    data[size] = value;
    size++;
}

void Vector::pop_back() {
    if (size > 0) {
        size--;
    }
}

void Vector::clear() {
    size = 0;
}

void Vector::resize(int newSize) {
    if (newSize < 0) {
        return;
    }

    if (newSize > capacity) {
        reserve(newSize);
    }

    if (newSize > size) {
        for (int i = size; i < newSize; ++i) {
            data[i] = 0;
        }
    }
    size = newSize;
}

int &Vector::at(int index) {
    if (index >= 0 && index < size) {
        return data[index];
    }

    throw std::out_of_range("Vector::at");
}

const int &Vector::at(int index) const {
    if (index >= 0 && index < size) {
        return data[index];
    }
    throw std::out_of_range("Vector::at");
}

void Vector::sort() {
    for (int i = 0; i < size-1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (data[j] > data[j+1]) {
                int temp = data[j];
                data[j] = data[j+1];
                data[j+1] = temp;
            }
        }
    }
}

void Vector::sort(bool ascending) {
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            bool condizione = ascending ? data[j] > data[j+1] : data[j+1] > data[j];
            if (condizione) {
                int temp = data[j];
                data[j] = data[j+1];
                data[j+1] = temp;
            }
        }
    }
}

void Vector::reverse() {
    int index1 = 0;
    int index2 = size - 1;

    while (index1 < index2) {
        int temp = data[index1];
        data[index1] = data[index2];
        data[index2] = temp;
        index2--;
        index1++;
    }
}

int Vector::find(int value) const {
    for (int i = 0; i < size; ++i) {
        if (data[i] == value) {
            return i;
        }
    }
    return -1;
}

bool Vector::contains(int value) const {
    return find(value) != -1; // se non è -1 vuol dire che qualcosa ha trovato
}

int& Vector::operator[](int index) {
    return data[index];
}

const int& Vector::operator[](int index) const {
    return data[index];
}

std::ostream& operator<<(std::ostream& os, const Vector& vector) {
    os << "[";
    for (int i = 0; i < vector.getSize(); ++i) {
        os << vector.at(i);
        if (i < vector.getSize() - 1) {
            os << ", ";
        }
    }
    os << "]";
    return os;
}


void Vector::insert(int index, int value) {
    if (index >= 0 && index < size) {
        if (size == capacity) {
            int newCap = (capacity == 0) ? 1 : capacity * 2;
            reserve(newCap);
        }

        // sposta gli elementi di un passo
        for (int i = size-1; i >= index; --i) {
            data[i+1] = data[i];
        }

        data[index] = value;
        size++;
    }
}

void Vector::erase(int index) {
    if (index >= 0 && index < size) {
        for (int i = index; i < size-1; ++i) {
            data[i] = data[i + 1];
        }
        size--;
    }
}

bool operator==(const Vector& lhs, const Vector& rhs) {
    if (lhs.getSize() != rhs.getSize()) {
        return false;
    }
    for (int i = 0; i < lhs.getSize(); ++i) {
        if (lhs.at(i) != rhs.at(i)) {
            return false;
        }
    }
    return true;
}