
============================================================
       BANKER'S ALGORITHM FOR DEADLOCK AVOIDANCE
============================================================

SUBJECT       : OPERATING SYSTEMS (1BCS304)
ACTIVITY      : CCA – IMPLEMENTATION OF OS CONCEPTS USING C
COLLEGE       : JAIN COLLEGE OF ENGINEERING, BELAGAVI
DEPARTMENT    : COMPUTER SCIENCE AND ENGINEERING
ACADEMIC YEAR : 2026–2027
CLASS         : III-C
BATCH         : 07

------------------------------------------------------------
1. PROJECT TITLE
------------------------------------------------------------

Simulation of Banker's Algorithm for Deadlock Avoidance
using C Programming.

------------------------------------------------------------
2. PROJECT DESCRIPTION
------------------------------------------------------------

Banker's Algorithm is a deadlock avoidance algorithm used
in operating systems.

This project implements the Safety Algorithm using C
programming. It checks whether the system is in a safe or
unsafe state based on the available resources and the
maximum resource requirements of processes.

The program accepts:
- Number of processes.
- Number of resource types.
- Allocation Matrix.
- Maximum Demand Matrix.
- Available Resources.

It calculates the Need Matrix and determines whether a
safe sequence exists.

------------------------------------------------------------
3. OBJECTIVES
------------------------------------------------------------

1. To understand deadlock avoidance in operating systems.
2. To implement Banker's Algorithm using C.
3. To calculate the Need Matrix.
4. To identify safe and unsafe system states.
5. To display the safe sequence of processes.
6. To understand resource allocation and management.

------------------------------------------------------------
4. TEAM MEMBERS
------------------------------------------------------------

1. Siddharth Pradeep Sheri - 2JI25CS139
2. Smita Karaguppi        - 2JI25CS140
3. Sneha Basavaraj Uppin  - 2JI25CS141
4. Sneha Mallesh Ghasti   - 2JI25CS142
5. Soham Patil            - 2JI25CS143

SUBMITTED TO:
Dr. Vikrant Krishna Shende
Staff In-charge

------------------------------------------------------------
5. SOFTWARE REQUIREMENTS
------------------------------------------------------------

- Programming Language : C
- IDE                  : Visual Studio Code
- Compiler             : GCC
- Operating System     : Windows / Linux
- C Standard           : C99

------------------------------------------------------------
6. CONCEPT USED
------------------------------------------------------------

The Banker's Algorithm uses the following data structures:

1. Allocation Matrix:
   Represents the resources currently allocated to each
   process.

2. Maximum Matrix:
   Represents the maximum resources required by each
   process.

3. Available Vector:
   Represents the currently available resources.

4. Need Matrix:
   Represents the remaining resources required by each
   process.

FORMULA:

Need = Maximum - Allocation

------------------------------------------------------------
7. ALGORITHM
------------------------------------------------------------

Step 1: Start the program.

Step 2: Read the number of processes and resource types.

Step 3: Accept the Allocation Matrix.

Step 4: Accept the Maximum Demand Matrix.

Step 5: Accept the Available Resources.

Step 6: Calculate the Need Matrix using:

        Need = Maximum - Allocation

Step 7: Initialize Work = Available.

Step 8: Find a process whose Need is less than or equal
        to the available Work resources.

Step 9: Execute that process and release its allocated
        resources.

Step 10: Add the process to the safe sequence.

Step 11: Repeat until all processes finish or no eligible
         process can be found.

Step 12: If all processes finish, display SAFE STATE
         and the safe sequence.

Step 13: Otherwise, display UNSAFE STATE.

Step 14: Stop.

------------------------------------------------------------
8. SAMPLE INPUT
------------------------------------------------------------

Number of Processes: 5

Number of Resource Types: 3

ALLOCATION MATRIX:

0 1 0
2 0 0
3 0 2
2 1 1
0 0 2

MAXIMUM MATRIX:

7 5 3
3 2 2
9 0 2
2 2 2
4 3 3

AVAILABLE RESOURCES:

3 3 2

------------------------------------------------------------
9. EXPECTED NEED MATRIX
------------------------------------------------------------

Process     R0     R1     R2

P0           7      4      3
P1           1      2      2
P2           6      0      0
P3           0      1      1
P4           4      3      1

------------------------------------------------------------
10. EXPECTED OUTPUT
------------------------------------------------------------

Result: SYSTEM IS IN A SAFE STATE.

Safe Sequence:

<P1, P3, P4, P0, P2>

------------------------------------------------------------
11. SECOND TEST CASE – UNSAFE STATE
------------------------------------------------------------

Number of Processes: 3
Number of Resource Types: 2

ALLOCATION MATRIX:

2 1
1 2
2 1

MAXIMUM MATRIX:

4 3
3 4
4 3

AVAILABLE RESOURCES:

1 0

EXPECTED OUTPUT:

Result: SYSTEM IS IN AN UNSAFE STATE.

Unfinished Processes: P0 P1 P2

------------------------------------------------------------
12. FUNCTIONS USED
------------------------------------------------------------

1. main()
   Reads the input and controls the program execution.

2. calculateNeed()
   Calculates the Need Matrix and validates resource data.

3. displayMatrix()
   Displays the calculated Need Matrix.

4. isSafeState()
   Checks whether the system is in a safe or unsafe state
   and displays the safe sequence if available.

------------------------------------------------------------
13. TEST CASES
------------------------------------------------------------

Test Case 1:
Normal resource allocation.
Expected: SAFE STATE.

Test Case 2:
Insufficient available resources.
Expected: UNSAFE STATE.

Test Case 3:
Single process and single resource type.
Expected: Depends on available resources.

Test Case 4:
Allocation greater than Maximum.
Expected: Invalid input message.

Test Case 5:
Negative resource values.
Expected: Invalid input message.

Test Case 6:
Invalid number of processes or resources.
Expected: Error message.

------------------------------------------------------------
14. COMPLEXITY ANALYSIS
------------------------------------------------------------

Time Complexity  : O(n² × m)

Space Complexity : O(n × m)

Where:
n = Number of Processes
m = Number of Resource Types

------------------------------------------------------------
15. HOW TO COMPILE AND RUN
------------------------------------------------------------

Step 1: Open the project folder in Visual Studio Code.

Step 2: Open the VS Code terminal.

Step 3: Compile the program using:

gcc -Wall -Wextra -std=c99 bankers.c -o bankers

Step 4: Execute the program.

For Windows PowerShell:

.\bankers.exe

For Git Bash:

./bankers

Step 5: Enter the required input values.

Step 6: Observe the Need Matrix and final result.

------------------------------------------------------------
16. GITHUB REPOSITORY STRUCTURE
------------------------------------------------------------

Bankers-Algorithm/

    |
    |---- bankers.c
    |
    |---- README.txt

------------------------------------------------------------
17. GIT COMMANDS
------------------------------------------------------------

Initialize Git:

git init

Add project files:

git add bankers.c README.txt

Commit files:

git commit -m "Add Banker's Algorithm OS CCA project"

Rename branch:

git branch -M main

Connect GitHub repository:

git remote add origin YOUR_GITHUB_REPOSITORY_URL

Push files:

git push -u origin main

------------------------------------------------------------
18. CONCLUSION
------------------------------------------------------------

This project successfully demonstrates the implementation
of Banker's Algorithm using C programming.

It calculates the Need Matrix, checks resource availability
and determines whether the system is in a safe or unsafe
state.

The project helps us understand deadlock avoidance,
resource allocation and safe execution sequences in
operating systems.

------------------------------------------------------------
19. REFERENCES
------------------------------------------------------------

1. Operating System Concepts – Abraham Silberschatz,
   Peter B. Galvin and Greg Gagne.

2. Modern Operating Systems – Andrew S. Tanenbaum.

3. Operating Systems course materials.

4. C Programming Language – Brian W. Kernighan and
   Dennis M. Ritchie.

============================================================
                    END OF README
============================================================
