#include <iostream>
using namespace std;

struct Item {
    int id;
    float cost;
};

int main() {
    // Declare and initialize an array of 6 Item structures
    Item items[6] = {
        {101, 45.75},
        {102, 55.30},
        {103, 48.90},
        {104, 72.15},
        {0, 0.0}, // Uninitialized placeholders
        {0, 0.0}
    };

   
    for (int i = 4; i < 6; i++){
        cout<< "enter 5th and 6th item (id, cost)";
        cin>>items [i].id >> items [i].cost;
    }
  cout << "Items with cost greater than 50.00:";
    // Iterate through the array using a for loop
    for (int i = 0; i < 6; i++) {
        if (items[i].cost > 50.00) {
            cout << "Item ID: " << items[i].id
                 << ", Cost: " << items[i].cost << endl;
        }
    }

    return 0;
}

