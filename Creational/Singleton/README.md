Example use cases:

Logger
Configuration manager
Thread pool
Resource manager
Metrics collector
Application settings

Singleton Structure
  - private constructor
  - deleted copy constructor
  - deleted assignment operator
  - static getInstance()

  Why Constructor Private:
  - Prevents users from creating objects directly.  (Eg. Logger log; //Error)
  Why delete copy/move constructor?
  - Copy of the instance is not allowd, Move of the instance is not   allowed, because it could create invalid move semantics.

  Problems:

Acts like global state
  - Hard to unit test
  - Introduces hidden dependencies
  - Can create lifetime issues
  - Makes code tightly coupled
  - Can violate Single Responsibility Principle

Singleton can be acceptable for:

  - Stateless logging
  - Process-wide configuration
  - Shared resource manager
  - Metrics collector
  - Thread pool
  - Object registry

But avoid using Singleton just because you want easy global access.

Objective: Only one object should exist in the application

# Medium Questions
  What problem does Singleton solve?
  Why should the constructor be private?
  Why do we delete the copy constructor and copy assignment operator?
  What is Meyers Singleton?
  Is Singleton thread-safe in C++?
  What is lazy initialization?
  What is the difference between static object and dynamically allocated Singleton?
  Can Singleton cause memory leaks?
  Why is Singleton considered an anti-pattern sometimes?
  How would you test a class that depends on a Singleton?