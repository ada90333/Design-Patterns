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
  - Prevents users from creating objects directly. 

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

