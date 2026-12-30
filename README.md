# Student records library

A C++ library that keeps track of a school's students, courses and programs. It prints an honours list, and it can save everything to a file and load it back.

**Built by** Daryl Gonzales (Person and Student classes, merging and debugging) and a teammate (Course and Program classes) for SEP200 at Seneca Polytechnic, April 2026.

## What it does

- Adds students to courses, and refuses a student who is already enrolled or a course that is full
- Prints the honours list (GPA above 3.5), highest first
- Saves a program to a text file and loads it back
- Prints a clear message when a file can't be opened

## How it works

| Class | What it does |
|---|---|
| `Person` | Abstract base class: name, birthday and gender |
| `Student` | A person with a GPA and a list of courses |
| `Course` | Holds up to six students |
| `Program` | Holds the students and courses, prints the honours list, saves and loads |

## Run it

```
g++ -std=c++17 -o records main.cpp library.cpp
./records
```

## What I'd improve next

- Check each line while loading, because a damaged file can still stop the program
- Use smart pointers for the records loaded from a file, instead of new and delete
- Keep a student's courses from other programs when loading. Right now they are dropped
