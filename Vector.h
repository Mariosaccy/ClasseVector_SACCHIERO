
#ifndef CLASSEVECTOR_SACCHIERO_VECTOR_H
#define CLASSEVECTOR_SACCHIERO_VECTOR_H
#include <iosfwd>


class Vector {

    private:

    int* data;
    int size;
    int capacity;

    public:
    Vector();
    Vector(int);
    Vector(const Vector& vector);
    ~Vector();


    Vector& operator=(const Vector& other);


    int getSize() const;
    int getCapacity() const;
    bool isEmpty() const;

    void push_back(int value);
    void pop_back();
    void clear();
    void resize(int newSize);
    void reserve(int newCapacity);


    int& at(int index);
    const int& at(int index) const;

    void sort();
    void sort(bool ascending = true);
    void reverse();
    int find(int value) const;
    bool contains(int value) const;


    int& operator[](int index);
    const int& operator[](int index) const;

    friend  std::ostream& operator<<(std::ostream& os, const Vector &vector);


    // bonus
    void insert(int pos, int value);
    void erase(int index);

    friend bool operator==(const Vector& lhs, const Vector& r);

};


#endif //CLASSEVECTOR_SACCHIERO_VECTOR_H