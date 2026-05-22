# STL (Standard Template Library)

- containers
- iterators
- algorithms

## Containers

With cantainers, we can store dara and organize then in a specific manners as required.

ex: `vector<>`

### Types of containers

### Sequence containers: 

Allow us to store elements that can be accessed in sequencial order.

- array, vector, queue, deque, forward_list and list

### - Array  

**Declaration** - > `array<T, N> array_name`

T - Type of element to be stored

N - Number of elements in the array

`.empty()` - check if the array is empty or not

`.size()` - get the number of elements in the array

`.fill()` - fill the entire array with the same value

### - Vector

`size()` - returns the number of elements present in the vector

`clear()` - removes all the elements of the vector

`front()` - returns the firs element of the vector

`back()` - returns the last element of the vector

`empty()` - return 1 (true) if the vector is empty

`capacity()` check the overall size of a vector

**Vector Iterators**:

`begin()` - return the first element in the vector

`end()` - return the last element in the vector

### - List

**Declaration**

```c
#include <list>

list<Type> list_name = {value1, value2, ...};
```

**Basic Operations on List**

Add Elements to a list in c++:

`push_front()` - insert elements to the beggining of the list

`push_back()` - adds an element to the end of the list

Access List Elements:

`front()` - returns the first element of the list

`back()` - returns the last element of the list

Delete List Elements

`pop_front()` - removes the element at the beginning of the list

`pop_back()` - removes the element at the end of the list

Other List Functions

`reverse()` - Reverses the order of the elements.

`sort()` - Sorts the list elements in a particular order.

`unique()` - Removes consecutive duplicate elements.

`empty()` - Checks whether the list is empty.

`size()` - Returns the number of elements in the list.

`clear()` - Clears all the values from the list

`merge()` - Merges two sorted lists.

#### associative containers



- set, multiset, map, multimap

#### unordered associative containers

- unordered_set, unordered_map, unordered_multiset and unordered_multimap




