OBJECT ORIENTED PROGRAMMING (CE301) - S.Y. B.Tech
10 experiments based on the syllabus, printed pages 16-17.
Experiments 5 and 7 are excluded.

01 Calculator          Class, object, switch case
02 Student             Constructor, copy constructor, destructor, static,
                       friend class, this pointer, inline, new and delete
03 Vehicle             Abstraction, encapsulation, access specifiers
04 Hotel               Multilevel inheritance, static member, 2D array
06 E-commerce          Constructor overloading, invoice and discount
08 Employee            Multiple inheritance
09 ATM                 Exception handling
10 Publication         Hierarchical inheritance and exception handling
11 File                ofstream, ifstream, member functions
12 Template            Function template for int, float and string

Compile each program separately. Example:
  g++ -std=c++11 Exp01_Calculator.cpp -o calculator
  ./calculator

Notes:
- Numbering follows the syllabus, so the supplied Practical 09 publication
  example is included as Experiment 10, and the supplied Assignment 5 hotel
  example is included as Experiment 4.
- The hotel follows your 7-floor, 20-room example with safe indexing and
  no recursive main() calls. Floor charge is Rs. 1000 times floor number.
- The ATM starts with Rs. 1000 for demonstration. C++ has no finally keyword;
  code after try/catch performs the corresponding completion step.
- E-commerce demonstration uses a 10% discount on totals of Rs. 1000 or more.
- File experiment writes/overwrites information.txt in the working directory.
- Programs are intended for lab practice and normal console inputs.

Verification: All 10 programs compiled with g++ -std=c++11 -Wall -Wextra
-pedantic without warnings. All 14 representative runtime tests passed.
