# Pair and Tuples

## Pair

Pair is a simple container that holds two values together. These two values can be of different types, and they are stored as a single unit.

The pair container has the following applications.

- Return two values from a function

- Key‐value storage (Used in map and unordered_map)

- Provides lexicographical comparison first compares first item, then second if first is equal and can be useful in sorting.

### Declaration

```cpp
pair <T1, T2> p;
```

- T1: Data type of the first element.
- T2: Data type of the second element.
- p: Name assigned to the pair.

### Operations in Pair

**Accessing Values**

In pair, first and second values are stored as data members. So, we can access them by using their name with (.) operator.

```
p.first       // returns first value
p.second        // returns second value
```

**Update Values**

We can update the values in a pair by directly changing .first and .second.

**Compare Pairs**

Just like other data types, we can use relational operators with pairs. They initially compare the first value. If it does not give result, then second value is compared.

## Tuples

