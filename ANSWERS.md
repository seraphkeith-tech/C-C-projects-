# Week 9 – Reflection Answers

1. **private vs protected:** both hide members from outside code. `private` members are visible only inside the class itself; `protected` members are also visible to derived classes.
2. **Why Animal's speak() ran before `virtual`:** without `virtual`, the compiler uses *static binding* – it picks the function from the pointer's declared type (`Animal*`), not the actual object (`Dog`).
3. **Why can't we create an abstract-class object?** It contains at least one pure virtual function (`= 0`) with no body, so the object would be incomplete; only derived classes that implement it can be instantiated.
4. **How `renderCanvas()` shows polymorphism:** it takes a `Shape*` and calls `s->draw()`; the correct `draw()` for Circle, Rectangle or Triangle runs at run time. New shapes can be added without changing `renderCanvas()`.

## Notes
- Construction order: base constructor first, then derived (`Shape` → `Circle`).
- A class with virtual functions that is deleted through a base pointer needs a **virtual destructor**, otherwise only the base part is destroyed (undefined behaviour).
- `virtual_functions.cpp` contains BOTH the broken (non-virtual) and fixed (virtual) versions so you can compare outputs in one run.
