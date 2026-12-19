#include "IntSet.h"

namespace Sets
{
    int IntSet::liveObjects = 0;

    // Construction and destruction
    IntSet::IntSet() : elements(nullptr), elementCount(0), capacity(0)
    {
        ++liveObjects;
    }

    IntSet::IntSet(int value) : elements(new int[1]), elementCount(1), capacity(1)
    {
        elements[0] = value;
        ++liveObjects;
    }

    IntSet::IntSet(const IntSet &other)
    {
        elements = new int[other.capacity];

        for (int i = 0; i < other.elementCount; i++)
        {

            elements[i] = other.elements[i];
        }

        capacity = other.capacity;
        elementCount = other.elementCount;

        ++liveObjects;
    }

    IntSet::~IntSet()
    {
        if (elements)
        {
            delete[] elements;
        }

        --liveObjects;
    }

    // Read-only queries
    int IntSet::size() const
    {
        return elementCount;
    }

    bool IntSet::contains(int value) const
    {
        for (int i = 0; i < elementCount; i++)
        {
            if (value == elements[i])
            {
                return true;
            }
        }
        return false;
    }

    // Operators that modify this set
    IntSet &IntSet::operator=(const IntSet &other)
    {

        if (this == &other)
        {
            return *this;
        }

        delete[] elements;

        elements = new int[other.capacity];

        for (int i = 0; i < other.elementCount; i++)
        {

            elements[i] = other.elements[i];
        }

        capacity = other.capacity;
        elementCount = other.elementCount;

        return *this;
    }

    IntSet &IntSet::operator+=(int value)
    {
        if (capacity == 0)
        {
            int *temp = new int[1];
            delete[] elements;
            elements = temp;
            capacity = 1;
            elements[0] = value;
            elementCount++;
            return *this;
        }
        if (contains(value))
        {
            return *this;
        }

        if (elementCount == capacity)
        {
            int *temp = new int[capacity * 2];
            for (int i = 0; i < capacity; i++)
            {
                temp[i] = elements[i];
            }
            capacity = capacity * 2;
            delete[] elements;
            elements = temp;
        }
        elements[elementCount] = value;
        elementCount++;
        return *this;
    }

    IntSet &IntSet::operator+=(const IntSet &other)
    {
    }

    // Unary operators
    IntSet IntSet::operator+() const
    {
    }

    IntSet IntSet::operator-() const
    {
    }

    // Static functions
    IntSet IntSet::unionAll(const IntSet *sets, int size)
    {
    }

    int IntSet::getLiveObjects()
    {
    }

    // Non-member operators with friend access
    IntSet operator-(const IntSet &left, const IntSet &right)
    {
    }

    bool operator==(const IntSet &left, const IntSet &right)
    {
    }

    std::ostream &operator<<(std::ostream &os, const IntSet &set)
    {
    }

    // Other non-member operators
    IntSet operator+(const IntSet &left, const IntSet &right)
    {
    }

    bool operator!=(const IntSet &left, const IntSet &right)
    {
    }
}
