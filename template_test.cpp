#include "LinkedList.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Lab 6 Template Test" << endl << endl;

    cout << "=== Testing LinkedList<int> ===" << endl;
    LinkedList<int> intList;
    
    cout << "Testing add():" << endl;
    intList.add(10);
    intList.add(20);
    intList.add(30);
    cout << "After adding 10, 20, 30: ";
    intList.printList();
    cout << endl << endl;
    
    cout << "Testing insertAt():" << endl;
    intList.insertAt(1, 25);
    cout << "After insertAt(1, 25): ";
    intList.printList();
    cout << endl;
    
    intList.insertAt(0, 40);
    cout << "After insertAt(0, 40): ";
    intList.printList();
    cout << endl << endl;
    
    cout << "Testing findVal():" << endl;
    cout << "Finding 20: " << (intList.findVal(20) ? "Found" : "Not found") << endl;
    cout << "Finding 99: " << (intList.findVal(99) ? "Found" : "Not found") << endl;
    cout << endl;

    cout << "Testing copy constructor:" << endl;
    LinkedList<int> intList2(intList);
    cout << "Original list: ";
    intList.printList();
    cout << endl;
    cout << "Copied list: ";
    intList2.printList();
    cout << endl << endl;
    
    cout << "Testing removeAll():" << endl;
    intList2.removeAll();
    cout << "After removeAll(): ";
    intList2.printList();
    cout << endl << endl;

    cout << "=== Testing LinkedList<string> ===" << endl;
    LinkedList<string> strList;
    
    cout << "Testing add():" << endl;
    strList.add("world");
    strList.add("hello");
    cout << "After adding 'world', 'hello': ";
    strList.printList();
    cout << endl << endl;
    
    cout << "Testing insertAt():" << endl;
    strList.insertAt(1, "beautiful");
    cout << "After insertAt(1, 'beautiful'): ";
    strList.printList();
    cout << endl << endl;
    
    cout << "Testing findVal():" << endl;
    cout << "Finding 'hello': " << (strList.findVal("hello") ? "Found" : "Not found") << endl;
    cout << "Finding 'test': " << (strList.findVal("test") ? "Found" : "Not found") << endl;
    cout << endl;

    cout << "Testing printList():" << endl;
    cout << "String list: ";
    strList.printList();
    cout << endl << endl;

    cout << "All tests completed successfully!" << endl;

    return 0;
}
