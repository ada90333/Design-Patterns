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
  1. What problem does Singleton solve?
  2. Why should the constructor be private?
  3. Why do we delete the copy constructor and copy assignment operator?
  4. What is Meyers Singleton?
  5. Is Singleton thread-safe in C++?
  6. What is lazy initialization?
  7. What is the difference between static object and dynamically allocated Singleton?
  8. Can Singleton cause memory leaks?
  9. Why is Singleton considered an anti-pattern sometimes?
  10. How would you test a class that depends on a Singleton?
  11. What is the problem with using "new" inside Singleton?

  Answers:
  1. Singleton solves the problem where exactly one instance of a class should exist in the application, usually because that object manages a shared resource or global service.
  2. The constructor is private so that client code cannot create objects using Logger logger;. Object creation is controlled only through getInstance().
  3. Even if the constructor is private, someone could still try to copy the Singleton instance. Deleting the copy constructor and copy assignment operator prevents creation of another object through copying.
  4. Meyers Singleton is a Singleton implementation that uses a function-local static object. The object is created only once, when getInstance() is called for the first time, and C++11 guarantees thread-safe initialization.
  5. Since C++11, initialization of a function-local static variable is thread-safe. So if multiple threads call getInstance() at the same time, only one thread constructs the object. AND Object creation is thread-safe, but the member functions of the Singleton are not automatically thread-safe.
  6. Lazy Initialization is when we create a object inside a method and return the object, with return type of that method as reference. BETTER: Lazy initialization means the Singleton object is not created when the program starts. It is created only when it is needed for the first time.
  7. Static object is created in .data segment, where as dynamicall allocated object is stored in heap. There is memory management needed for dynamically allocation
  8. Yes, if we use dynamic allocation
  9. Singleton can act like global mutable state. It makes dependencies hidden, testing harder, and code more tightly coupled.
  10. A class that directly calls Singleton::getInstance() is hard to test because we cannot easily replace the Singleton with a mock object. A better approach is to depend on an interface and inject the dependency through the constructor.
  11. Dynamic memory allocation, and memory leak


# Advanced Questions
  How is function-local static initialization handled in C++11 and later?
  What happens if two threads call getInstance() at the same time?
  How do you make Singleton non-copyable and non-movable?
  What is the static initialization order fiasco?
  Can Singleton destruction order cause issues?
  How would you design a thread-safe Singleton before C++11?
  Why can Singleton violate Dependency Inversion Principle?
  How is Singleton different from a global variable?
  Should a database connection be a Singleton?
  How would you replace Singleton with dependency injection?

  Answer:
  1. Meyers Singleton is thread-safe for initialization since C++11. If multiple threads call getInstance() at the same time, only one instance is constructed. However, thread safety of the Singleton's member functions is a separate concern. If the Singleton has shared mutable state, we still need synchronization such as std::mutex.
  2. The static initialization order problem occurs because the initialization order of global/static objects across different translation units is not guaranteed. If one global object depends on another global object that has not been initialized yet, the program can have undefined behavior. Meyers Singleton reduces this risk by initializing the object on first use, but destruction order at program exit can still be a concern.
  3. Singleton makes testing difficult because it introduces global shared state and hidden dependencies. A class that directly calls Singleton::getInstance() is tightly coupled to that Singleton and cannot easily use a mock object. It can also cause tests to affect each other because Singleton state persists globally. A better design is to depend on an interface and inject the dependency through the constructor.
  4. Singleton provides controlled access and lazy initialization, while a global variable is directly accessible and initialized before main. However, Singleton can still behave like global state if overused.
  5. A database connection itself should usually not be Singleton. In real systems, we typically use a database connection pool. The pool may be shared, but it is better passed through dependency injection instead of being accessed globally.