# College C++ Exercises

A study archive of single-file C++ exercises grouped by topic. Folder and file names describe their apparent purpose; they do not imply the implementations are complete or correct.

These exercises originate from college and school practice in 2015. This repository is a later organization of that work; its Git history records the actual publication date of the consolidated collection.

## Exercises

| Folder | Exercise |
|---|---|
| `Stacks/LinkedStack` | Menu-driven stack: push, pop, top and display |
| `LinkedLists/DoublyLinkedIntegerList` | Integer doubly linked list with insert, search and traversal |
| `LinkedLists/DoublyLinkedIntegerMenu` | Doubly linked integer list menu |
| `LinkedLists/SinglyLinkedIntegerList` | Singly linked integer list |
| `LinkedLists/StudentListFrontInsertDelete` | Student list with front insertion and first-node deletion |
| `StudentRecords/DoublyLinkedStudentRecords` | Doubly linked student records |
| `StudentRecords/SinglyLinkedStudentRecords` | Singly linked academic records |
| `StudentRecords/MarksAndAcademicDetails` | Marks and academic-detail list exercise |
| `StudentRecords/SinglyLinkedStudentListCrud` | Student list with insert, delete and view |

Build each `.cpp` as its own console program. Some exercises use Windows-specific headers or older C++ conventions and may need compatibility edits with modern compilers.

## Open in Visual Studio

Open College-Cpp-Exercises.sln. Each exercise is a separate Win32 console project. The known source compile issue in SinglyLinkedStudentRecords is included for reference but excluded from the solution's default build.

## Learning archive

The screenshots below show console transcripts from sample runs. Build with MSVC v142 for Win32.

### [Array stack](Learning/ArrayStack)

Repaired allocation and stack bounds. Push two values, inspect the top, then pop in reverse order.

![Push, peek and pop](docs/learning/ArrayStack0.png)

![Empty and full boundaries](docs/learning/ArrayStack1.png)


### [Linked list insertion](Learning/PositionList)

Connected the original menu and corrected pointer traversal. Add at the head, tail or after a matching value.

![Prepend 10 to 20](docs/learning/PositionList0.png)

![Insert 20 between 10 and 30](docs/learning/PositionList1.png)


### [Grade file](Learning/GradeLog)

Replaced the original desktop path with grades.txt in the working directory. Each run appends grades.

![Save two grades](docs/learning/GradeLog0.png)

![Append a third grade](docs/learning/GradeLog1.png)


### [Recursion lab](Learning/RecursionLab)

Reworked the commented exercises into a runnable calculator for sums, factorials, Fibonacci numbers and greatest common divisors.

![Inputs 6 and 9](docs/learning/RecursionLab0.png)

![Inputs 10 and 25](docs/learning/RecursionLab1.png)

[Original file dates and adaptation notes](Learning/SourceDates.csv)
