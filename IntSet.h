#ifndef INTSET_H
#define INTSET_H

#include <iostream>

using namespace std;

namespace Sets
{
    class IntSet
    {
    private:
        int *elements;
        int elementCount;
        int capacity;

        static int liveObjects;

    public:
        // Construction and destruction
        IntSet();
        explicit IntSet(int value);
        IntSet(const IntSet &other);
        ~IntSet();

        // Read-only queries
        int size() const;
        bool contains(int value) const;

        // Operators that modify this set
        IntSet &operator=(const IntSet &other);
        IntSet &operator+=(int value);
        IntSet &operator+=(const IntSet &other);

        // Unary operators return a new set
        IntSet operator+() const;
        IntSet operator-() const;

        // Static functions
        static IntSet unionAll(const IntSet *sets, int size);
        static int getLiveObjects();

        // Non-member operators that need direct access to elements
        friend IntSet operator-(const IntSet &left, const IntSet &right);
        friend bool operator==(const IntSet &left, const IntSet &right);
        friend ostream &operator<<(ostream &os, const IntSet &set);
    };

    // Non-member operators that can use += and == respectively
    IntSet operator+(const IntSet &left, const IntSet &right);
    bool operator!=(const IntSet &left, const IntSet &right);
}

#endif
