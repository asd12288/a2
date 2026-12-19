#include <iostream>
#include "IntSet.h"

// int main()
// {
//     Sets::IntSet first;
//     first += 4;
//     first += 2;
//     first += 4;

//     Sets::IntSet second(2);
//     second += 7;

//     Sets::IntSet combined = first + second;
//     Sets::IntSet difference = first - second;
//     Sets::IntSet same = +first;
//     Sets::IntSet opposite = -first;

//     std::cout << "first: " << first << '\n';
//     std::cout << "second: " << second << '\n';
//     std::cout << "union: " << combined << '\n';
//     std::cout << "difference: " << difference << '\n';
//     std::cout << "unary plus: " << same << '\n';
//     std::cout << "unary minus: " << opposite << '\n';
//     std::cout << "same sets: " << (first == second) << '\n';

//     Sets::IntSet groups[2] = {first, second};
//     Sets::IntSet all = Sets::IntSet::unionAll(groups, 2);
//     std::cout << "unionAll: " << all << '\n';
//     std::cout << "live objects: " << Sets::IntSet::getLiveObjects() << '\n';

//     {
//         Sets::IntSet empty;
//         std::cout << "empty: " << empty << ", size: " << empty.size() << '\n';
//         std::cout << "contains 4: " << first.contains(4) << '\n';
//         std::cout << "contains 9: " << first.contains(9) << '\n';

//         Sets::IntSet identical(first);
//         std::cout << "equal sets: " << (first == identical) << '\n';
//         std::cout << "not equal sets: " << (first != second) << '\n';

//         Sets::IntSet combinedGroups;
//         combinedGroups += first;
//         combinedGroups += second;
//         std::cout << "group +=: " << combinedGroups << '\n';
//         combinedGroups += combinedGroups;
//         std::cout << "self +=: " << combinedGroups << '\n';

//         Sets::IntSet chainedNumbers;
//         (chainedNumbers += 10) += 11;
//         std::cout << "chained += int: " << chainedNumbers << '\n';

//         Sets::IntSet chainedGroups;
//         (chainedGroups += first) += second;
//         std::cout << "chained += sets: " << chainedGroups << '\n';

//         Sets::IntSet chainedAssignment;
//         (chainedAssignment = first) = second;
//         std::cout << "chained assignment: " << chainedAssignment << '\n';

//         Sets::IntSet chainedUnion = first + second + first;
//         std::cout << "chained union: " << chainedUnion << '\n';

//         Sets::IntSet copy(first);
//         copy += 9;
//         std::cout << "original after copy change: " << first << '\n';
//         std::cout << "copy after change: " << copy << '\n';

//         Sets::IntSet assigned;
//         assigned = first;
//         assigned += 8;
//         Sets::IntSet &assignedAlias = assigned;
//         assigned = assignedAlias;
//         std::cout << "original after assignment: " << first << '\n';
//         std::cout << "assigned after self-assignment: " << assigned << '\n';

//         Sets::IntSet emptyUnion = Sets::IntSet::unionAll(groups, 0);
//         std::cout << "unionAll with size 0: " << emptyUnion << '\n';
//         std::cout << "first after unionAll: " << first << '\n';
//         std::cout << "second after unionAll: " << second << '\n';
//     }

//     {
//         Sets::IntSet scoped;
//         std::cout << "live objects in scope: " << Sets::IntSet::getLiveObjects() << '\n';
//     }

//     std::cout << "live objects after scope: " << Sets::IntSet::getLiveObjects() << '\n';

//     return 0;
// }

using namespace Sets;

int main()
{

    // IntSet a = 1;
    IntSet b(1);

    IntSet a(b);

    return 0;
}