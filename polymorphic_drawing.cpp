// ============================================================
// WEEK 9 - ACTIVITY 4: POLYMORPHIC DRAWING PROGRAM
// ============================================================
#include <iostream>
#include <vector>
using namespace std;

// 1. ABSTRACT BASE CLASS
class Shape {
public:
    virtual void draw() = 0;
    virtual ~Shape() {}       // essential for deleting derived objects via Shape*
};

// 2. DERIVED CLASSES
class Circle : public Shape {
public:
    void draw() override { cout << "Drawing a Circle ◯" << endl; }
};

class Rectangle : public Shape {
public:
    void draw() override { cout << "Drawing a Rectangle ▭" << endl; }
};

class Triangle : public Shape {
public:
    void draw() override { cout << "Drawing a Triangle △" << endl; }
};

// 3. POLYMORPHIC FUNCTION - works with ANY Shape
void renderCanvas(Shape* s) {
    s->draw();    // dynamic binding picks the right draw()
}

int main() {
    vector<Shape*> canvas;

    canvas.push_back(new Circle());
    canvas.push_back(new Rectangle());
    canvas.push_back(new Triangle());
    canvas.push_back(new Circle());

    cout << "--- Rendering Canvas ---" << endl;
    for (size_t i = 0; i < canvas.size(); i++) {
        renderCanvas(canvas[i]);
    }

    cout << "\n--- Cleaning Up Memory ---" << endl;
    for (size_t i = 0; i < canvas.size(); i++) {
        delete canvas[i];
    }
    return 0;
}
