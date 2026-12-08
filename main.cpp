#include <iostream>
#include <stdexcept>
using namespace std;
class Container {
public:
    int id, size;
    bool occupied;
    Container() {
        id = 0;
        size = 0;
        occupied = false;
    }
};
class Slot {
public:
    int size;
    Container container;
    Slot() { size = 0; }
};
class Yard {
    Slot* slots;
    int rows, count;
public:
    Yard(int r, int n) {
        rows = r;
        count = n;
        slots = new Slot[rows * count];
        for (int i = 0; i < rows * count; i++)
            slots[i].size = (i % 3) + 1;
    }
    void placeContainer(int id, int size) {
        for (int i = 0; i < rows * count; i++) {
            if (!slots[i].container.occupied &&
                slots[i].size >= size) {
                slots[i].container.id = id;
                slots[i].container.size = size;
                slots[i].container.occupied = true;
                cout << "Container placed in slot " << i + 1 << endl;
                return;
            }
        }
        throw runtime_error("Yard is full or no suitable slot available!");
    }
    void removeContainer(int id) {
        for (int i = 0; i < rows * count; i++) {
            if (slots[i].container.occupied &&
                slots[i].container.id == id) {
                slots[i].container.occupied = false;
                cout << "Container removed successfully!\n";
                return;
            }
        }
        cout << "Container not found!\n";
    }
    void display() {
        cout << "\n--- Yard Occupancy ---\n";
        for (int i = 0; i < rows * count; i++) {
            cout << "Slot " << i + 1 << " (Size "
                 << slots[i].size << "): ";
            if (slots[i].container.occupied)
                cout << "Container " << slots[i].container.id;
            else
                cout << "Empty";
            cout << endl;
        }
    }
    ~Yard() {
        delete[] slots;
        cout << "\nYard memory released!\n";
    }
};
