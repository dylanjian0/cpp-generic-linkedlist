# Generic Linked List in C++

A type-safe, template-based singly linked list implementation in C++ featuring proper memory management, deep copy semantics, and a comprehensive API for common list operations.

## 🎯 Project Overview

This project implements a generic linked list data structure using C++ templates, allowing it to store any data type while maintaining type safety. The implementation demonstrates proficiency in:

- **Generic Programming**: C++ templates for type-agnostic data structures
- **Memory Management**: Proper allocation/deallocation with no memory leaks
- **Deep Copy Semantics**: Complete copy constructor implementation
- **Object-Oriented Design**: Clean encapsulation with public/private interfaces

## ✨ Key Features

- **Type-Safe Generic Implementation**: Works with any data type (int, string, custom objects)
- **Dynamic Memory Management**: Efficient heap allocation with proper cleanup
- **Deep Copy Constructor**: Independent copies prevent aliasing bugs
- **Comprehensive API**: Insert, search, remove, and display operations
- **Position-Based Insertion**: Insert elements at arbitrary positions
- **Search Functionality**: Fast linear search with boolean result
- **Complete Cleanup**: `removeAll()` and destructor ensure no memory leaks

## 🛠️ Technical Implementation

### Core Operations

| Operation             | Time Complexity | Description                 |
| --------------------- | --------------- | --------------------------- |
| `add(data)`           | O(1)            | Add element at head         |
| `insertAt(pos, data)` | O(n)            | Insert at specific position |
| `findVal(data)`       | O(n)            | Search for element          |
| `removeAll()`         | O(n)            | Clear all nodes             |
| `printList()`         | O(n)            | Display list contents       |

### Template Structure

```cpp
template <class Type>
class LinkedList {
private:
    struct Node {
        Type data;
        Node *next;
    };
    Node *head;
    int size;
public:
    // Full API implementation
};
```

## 📦 API Reference

### Constructor & Destructor

```cpp
LinkedList<Type>();                        // Default constructor
LinkedList<Type>(const LinkedList<Type>&); // Copy constructor (deep copy)
~LinkedList<Type>();                       // Destructor (calls removeAll)
```

### Methods

```cpp
void add(Type data);              // Add element at the beginning
void insertAt(int pos, Type data); // Insert at specified position (0-indexed)
bool findVal(Type data);           // Return true if element exists
void removeAll();                  // Remove all nodes and free memory
void printList();                  // Print list in format [elem1,elem2,...]
```

## 🚀 Quick Start

### Compilation

```bash
g++ -std=c++11 template_test.cpp -o template_test
```

### Running Tests

```bash
./template_test
```

### Example Output

```
=== Testing LinkedList<int> ===
After adding 10, 20, 30: [30,20,10]
After insertAt(1, 25): [30,25,20,10]
Finding 20: Found

=== Testing LinkedList<string> ===
After adding 'world', 'hello': [hello,world]
After insertAt(1, 'beautiful'): [hello,beautiful,world]
```

## 💡 Usage Examples

### Working with Integers

```cpp
LinkedList<int> numbers;
numbers.add(10);
numbers.add(20);
numbers.insertAt(1, 15);
// List: [20,15,10]

if (numbers.findVal(15)) {
    cout << "Found!" << endl;
}
```

### Working with Strings

```cpp
LinkedList<string> words;
words.add("world");
words.add("hello");
words.insertAt(1, "beautiful");
// List: [hello,beautiful,world]

words.printList(); // Output: [hello,beautiful,world]
```

### Deep Copy Example

```cpp
LinkedList<int> original;
original.add(1);
original.add(2);

LinkedList<int> copy(original); // Deep copy
copy.removeAll();               // Only affects copy
original.printList();           // Still contains [2,1]
```

## 🏗️ Architecture Highlights

### Memory Management

- All nodes allocated on heap with `new`
- Destructor automatically calls `removeAll()`
- Copy constructor performs deep copy, not shallow pointer copy
- No memory leaks with proper RAII patterns

### Design Decisions

- **Head insertion**: O(1) add operation for efficiency
- **Size tracking**: Maintains size counter for quick length queries
- **Position validation**: `insertAt()` validates bounds before insertion
- **Template header-only**: Full implementation in `.h` file (required for templates)

## 🔍 Testing

The included test suite (`template_test.cpp`) validates:

- ✅ Integer and string instantiations
- ✅ Add and insert operations
- ✅ Search functionality
- ✅ Copy constructor deep copy behavior
- ✅ Memory cleanup with removeAll
- ✅ Edge cases (empty lists, boundary positions)

## 📊 Complexity Analysis

| Operation         | Time | Space | Notes                |
| ----------------- | ---- | ----- | -------------------- |
| Construction      | O(1) | O(1)  | Initialize head/size |
| Copy Construction | O(n) | O(n)  | Deep copy all nodes  |
| Destruction       | O(n) | O(1)  | Free all nodes       |
| Add               | O(1) | O(1)  | Insert at head       |
| InsertAt          | O(n) | O(1)  | Traverse to position |
| FindVal           | O(n) | O(1)  | Linear search        |
| RemoveAll         | O(n) | O(1)  | Delete all nodes     |

## 🎓 Learning Outcomes

This project demonstrates:

1. **Template Metaprogramming**: Generic code that works with any type
2. **Manual Memory Management**: Understanding pointers and heap allocation
3. **Copy Semantics**: Difference between shallow and deep copies
4. **Data Structure Implementation**: Building fundamental CS structures from scratch
5. **Testing Practices**: Comprehensive test coverage for correctness

## 🛣️ Future Enhancements

Potential extensions to consider:

- [ ] Iterator support for range-based for loops
- [ ] `removeAt(pos)` and `remove(data)` methods
- [ ] Tail pointer for O(1) append operations
- [ ] Move constructor/assignment (C++11 move semantics)
- [ ] `const` iterator and const-correctness
- [ ] Doubly-linked list variant
- [ ] STL-compatible interface (begin/end iterators)

## 📝 Technical Requirements

- **Language**: C++11 or later
- **Compiler**: g++, clang++, or any standard C++ compiler
- **Dependencies**: None (standard library only)
- **Platform**: Cross-platform (Linux, macOS, Windows)

## 🏆 Skills Demonstrated

- ✅ Advanced C++ (templates, RAII, copy constructors)
- ✅ Data structures and algorithms
- ✅ Memory management and pointer manipulation
- ✅ Object-oriented design principles
- ✅ Clean, readable, maintainable code
- ✅ Comprehensive testing practices

---

**Author**: Dylan Jian  
**Course**: CSE 4252  
**Focus**: Data Structures & Generic Programming
