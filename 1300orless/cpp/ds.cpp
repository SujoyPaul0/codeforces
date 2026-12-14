# **C++ Quick Revision Notes: Declaring Important Data Types**

A quick reference for declaring and initializing commonly used data structures and variables in C++, especially for **Codeforces and competitive programming**.

## **1. Basic data types**

| Data type        | Declaration | Example                        |
| ---------------- | ----------- | ------------------------------ |
| Integer          | `int`       | `int n = 10;`                  |
| Long integer     | `long long` | `long long n = 10000000000LL;` |
| Decimal          | `float`     | `float x = 3.14;`              |
| Double precision | `double`    | `double x = 3.14159;`          |
| Character        | `char`      | `char c = 'A';`                |
| String           | `string`    | `string s = "Hello";`          |
| Boolean          | `bool`      | `bool flag = true;`            |

**Important:** In competitive programming, prefer `long long` when values may exceed the range of `int`.

- `int`: approximately -2.1 billion to 2.1 billion.
- `long long`: approximately -9.2 × 10¹⁸ to 9.2 × 10¹⁸.

## **2. Arrays**

Arrays store multiple elements of the same data type.

```
// Declaration
int arr[5];

// Declaration with initialization
int arr[5] = {1, 2, 3, 4, 5};

// Initialize all elements with zero
int arr[5] = {0};

// Access elements
cout << arr[0];

// Modify elements
arr[2] = 10;
```

## **3. Vectors (Very Important)**

Vectors are dynamic arrays. Their size can change during execution.

```
#include <vector>

// Empty vector
vector<int> v;

// Vector of size 5
vector<int> v(5);

// Vector of size 5 initialized with zero
vector<int> v(5, 0);

// Initialize with values
vector<int> v = {1, 2, 3, 4, 5};

// Add element
v.push_back(10);

// Remove last element
v.pop_back();

// Access elements
cout << v[0];

// Get size
cout << v.size();
```

**2D Vector:**

```
vector<vector<int>> matrix(3, vector<int>(4, 0));
```

Creates a 3 × 4 matrix filled with zeros.

## **4. Strings**

```
// Declaration
string s;

// Initialization
string s = "Hello";

// Get length
int n = s.length();

// Access character
cout << s[0];

// Modify character
s[0] = 'Y';

// Append character
s.push_back('A');

// Append string
s += " World";

// Remove last character
s.pop_back();
```

## **5. Pairs**

Used to store two related values together.

```
pair<int, int> p;

pair<int, int> p = {10, 20};

// Access values
cout << p.first;
cout << p.second;

// Modify
p.first = 30;
```

**Vector of pairs:**

```
vector<pair<int, int>> v;

v.push_back({1, 10});
v.push_back({2, 20});
```

## **6. Sets**

Stores unique elements in sorted order.

```
set<int> s;

s.insert(10);
s.insert(20);
s.insert(10);  // Duplicate ignored

s.erase(10);

if (s.find(20) != s.end()) {
    cout << "Found";
}
```

**Unordered set:** Average O(1) insertion and lookup.

```
unordered_set<int> s;
```

## **7. Maps and Unordered Maps**

Useful for storing key-value pairs and counting frequencies.

**Map (sorted keys):**

```
map<int, int> mp;

mp[1] = 100;
mp[2] = 200;

cout << mp[1];
```

**Unordered Map (hash table):**

```
unordered_map<int, int> mp;

mp[10]++;

mp[20]++;

cout << mp[10];
```

**Frequency counting:**

```
string s = "banana";

unordered_map<char, int> freq;

for (char c : s) {
    freq[c]++;
}
```

## **8. Stack and Queue**

**Stack (LIFO)**

Last In, First Out.

```
stack<int> st;

st.push(10);
st.push(20);

st.top();
st.pop();
```

**Queue (FIFO)**

First In, First Out.

```
queue<int> q;

q.push(10);
q.push(20);

q.front();
q.pop();
```

## **9. Priority Queue**

Useful for heaps and problems involving minimum/maximum elements.

```
// Max heap (default)
priority_queue<int> pq;

// Min heap
priority_queue<int, vector<int>, greater<int>> pq;

pq.push(10);
pq.push(20);

pq.top();
pq.pop();
```

## **10. Other important declarations**

| Requirement           | Declaration                       |
| --------------------- | --------------------------------- |
| Constant integer      | `const int x = 10;`               |
| Maximum integer       | `INT_MAX`                         |
| Minimum integer       | `INT_MIN`                         |
| Maximum long long     | `LLONG_MAX`                       |
| Minimum long long     | `LLONG_MIN`                       |
| Array of booleans     | `vector<bool> visited(n, false);` |
| Character frequency   | `int freq[26] = {0};`             |
| 64-bit integer vector | `vector<long long> v;`            |
| 2D integer array      | `int arr[100][100];`              |

## **11. Competitive programming template**

This is a useful starting template for Codeforces problems.

```
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vi arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    return 0;
}
```

## **12. Complexity cheat sheet**

| Data structure | Access      | Search   | Insert   |
| -------------- | ----------- | -------- | -------- |
| Array          | O(1)        | O(n)     | —        |
| Vector         | O(1)        | O(n)     | O(1)\*   |
| Set            | —           | O(log n) | O(log n) |
| Unordered Set  | —           | O(1)\*   | O(1)\*   |
| Map            | —           | O(log n) | O(log n) |
| Unordered Map  | —           | O(1)\*   | O(1)\*   |
| Stack          | Top: O(1)   | —        | O(1)     |
| Queue          | Front: O(1) | —        | O(1)     |

\*Amortized O(1) for vector insertion at the end; average O(1) for unordered containers. Worst-case unordered-container operations can be O(n).

## **What you should memorize first for Codeforces**

My recommended priority:

1. `int`, `long long`, `string`, `bool`
2. `vector<int>`, `vector<long long>`
3. `pair<int,int>`
4. `set`, `unordered_set`
5. `map`, `unordered_map`
6. `stack`, `queue`
7. `priority_queue`
8. 2D vectors and nested data structures

**One important tip:** Don't try to memorize everything at once. Focus on `vector`, `string`, `pair`, and `unordered_map` first. These will cover a substantial number of beginner and intermediate Codeforces problems.