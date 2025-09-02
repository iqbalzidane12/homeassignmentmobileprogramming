/*public static void main(String[] args)
{
    System.out.println("Hello, World!");
}// question 1.2 The static keyword allows the main method called directly by the Java without needing to create simple  class containing the main method.

//question 1.3 The main function signature different  between C++ and java between of return type, parameters, and access modifiers.
//question 1.4 a return value of 0 indicates successful execution in C and C++, while any non-zero value typically signifies an error or abnormal termination
//question 2.2 Primitives = store value directly, References = store address of object/value
//question 2.3 A variable declared inside a function/method is local to that function/method and cannot be accessed outside of it.
//question 2.4 Type of every variable is known at compile time.
//question 3.2 while Loop Checked before the loop body, do-while Loop Checked after the loop body
// while loop
while (condition) {
    // loop body
}
// do-while loop
do {
    // loop body
} while (condition);

//question 3.3 A switch statement allows branching based on the value of an expression (usually an integer, char, or enum in C++, and int, char, String, etc., in Java).
switch (expression) {
    case value1:
        // code
        break;
    case value2:
        // code
        break;
    default:
        // code
}
//question 3.4  Logical AND If left operand is false, the whole expression is false — right side is not evaluated.Logical 
OR (||) If left operand is true, the whole expression is true — right side is not evaluated. 

//question 4.2 
Pass-by-Value:
void foo(int x) {
    x = 10; // only local copy modified
}
Pass-by-Reference:
void foo(int& x) {
    x = 10; // modifies original value
}

Java has only one way to pass arguments: pass-by-value.
//question 4.3 Overloading means defining multiple functions/methods with the same name but different parameter lists.

//question 4.4 Recursion is when a function calls itself to solve a smaller version of the problem.
Base Case:A non-recursive condition that stops further recursive calls.Prevents infinite recursion and eventual stack overflow.
Recursive Case:The part where the function calls itself with a smaller input.

//question 5.2
Need to understand the problem and solution other developers too
question 5.3
These tools automatically generate formatted documentation (like HTML pages) from specially formatted comments in code


question 6.2 
A blueprint or template that defines the structure and behavior (data members and methods) of objects.
A concrete realization of a class — an actual entity created based on the class.

question 6.3
public: Accessible from any other class.
protected: Accessible only within the class and its subclasses.
private: Accessible only within the class itself.

question 6.4
A special method used to initialize new objects. Constructor
A constructor with no parameters. Default Constructor

question 7.2
Enums give meaningful names to fixed sets of values instead of arbitrary integers or strings, making code easier to understand.
question 7.4
Java enums are powerful and object-oriented, supporting fields, methods, and better encapsulation.

Mixins 
2.
They add reusable behavior to classes without enforcing a rigid “is-a” inheritance 
chain. This promotes flexibility and avoids deep hierarchies.


3. 
Interfaces in Java can provide concrete method implementations with default. 
Classes that implement the interface automatically inherit these methods, 
similar to mixin behavior.

4.
Inheritance: simple, but rigid and can lead to deep hierarchies.

Composition: more flexible, promotes “has-a” relationships.

Mixins/interfaces: add reusable behavior across unrelated classes, 
but can introduce complexity or conflicts if overused.


10 Polymorphism

2.
Compile-time (static): decided during compilation. Example → function overloading 
or operator overloading.

Runtime (dynamic): decided while running, usually with virtual methods. 
Example → overriding getArea() in Shape.


3. 
Abstract class: can have both normal and pure virtual methods; used when classes
share behavior + need polymorphism.

Interface (Java) / fully abstract class (C++): all methods are abstract (pure 
virtual). Used when only a contract is needed, no shared implementation.

4.
They define a common contract. Different classes implement/override the methods, 
and code can treat them uniformly through base references or pointers.

Async

2.
It prevents blocking the main thread while waiting for slow tasks (like network 
or disk). It keeps apps responsive and efficient.


3. 
Parallel → multiple tasks run at the same time on different cores.

Concurrent → multiple tasks are in progress, but not necessarily at the same 
instant (they can share one core via scheduling).

4.
A Future represents a placeholder for a value that will be available later.

A Promise is the producer that sets that value.

In Java, Future/CompletableFuture manages async results.

In C++, std::future and std::promise do the same, letting you get results or handle errors from async tasks.

Exceptins
2.
try → wraps code that may throw.

catch → handles the exception.

finally (Java) → always runs cleanup code.

C++ → no finally. Instead uses RAII → resources (files, locks, memory) are tied 
to objects that release them automatically when they go out of scope (destructor).


3. 
Checked → must be declared/handled (e.g. IOException).
Unchecked → runtime errors, not enforced (e.g. NullPointerException).
C++ → doesn’t enforce this distinction. All exceptions are unchecked.

4.
Advantages: cleaner code (no scattered error checks), separates error logic from 
normal logic, propagates errors automatically.

Disadvantages: runtime overhead, harder to predict control flow, misuse can make 
debugging harder, not ideal for performance-critical inner loops.

*/
