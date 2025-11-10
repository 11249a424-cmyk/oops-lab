#include <iostream>
using namespace std;

class Fruit {
private:
    string name;
    float weight; // in grams

public:
    // Constructor
    Fruit(string n = "Unknown", float w = 0) {
        name = n;
        weight = w;
    }

    // Display function
    void display() {
        cout << "Fruit: " << name << ", Weight: " << weight << " grams" << endl;
    }

    // Friend function to compare weights
    friend void compareWeight(const Fruit& f1, const Fruit& f2);
};

// Friend function definition
void compareWeight(const Fruit& f1, const Fruit& f2) {
    if (f1.weight > f2.weight)
        cout << f1.name << " is heavier than " << f2.name << endl;
    else if (f1.weight < f2.weight)
        cout << f2.name << " is heavier than " << f1.name << endl;
    else
        cout << f1.name << " and " << f2.name << " have the same weight" << endl;
}

// Main function
int main() {
    Fruit apple("Apple", 150);
    Fruit banana("Banana", 120);

    apple.display();
    banana.display();

    compareWeight(apple, banana);

    return 0;
}

