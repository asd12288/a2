#ifndef INTSET_H
#define INTSET_H
#include <iostream>

using namespace std;

namespace Sets
{
    class IntSet
    {

    private:
        int *set;
        int size;
        int capacity;

        static int liveObjects;

    public:
        IntSet();
        explicit IntSet(int value);
        IntSet(IntSet &other);

        IntSet &operator=(IntSet &other);
        int size() const;
        bool contains(int value) const;

        IntSet &operator+=(int value);

        IntSet &operator+=(const IntSet &other);

        IntSet operator+() const;

        IntSet operator-() const;

        IntSet operator+(const IntSet &other);

        IntSet operator-(const IntSet &other);
        bool operator==(const IntSet &other) const;

        bool operator!=(const IntSet &other) const;

        friend std::ostream &operator<<(ostream &os, const IntSet &set);

        static IntSet unionAll(IntSet *sets, int size);

        static int getLiveObjects();

        ~IntSet();
    };

};

#endif