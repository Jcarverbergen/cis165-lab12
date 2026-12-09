# cis165-lab12
cis165-lab12/   array_min_max.cpp   count_less.cpp   README.md   AI_REFLECTION.md


Lab 12: Array Extremes and Counting Values

Course section: CIS-165-W099

Initial Plan

Program 1: Array Minimum and Maximum

The program will create an integer array named values with five elements. A for loop will populate the array with random integers ranging from 1 to 100 using rand(). The minimum and maximum variables will be initialized to the first element of the array. A second loop will compare the remaining values and update the minimum and maximum when necessary. The program will display the original array, smallest value, and largest value.

Program 2: Count Values Below a Target

The program will use a constant named SIZE equal to 10 and an integer array containing ten random values ranging from 1 to 150. The user will enter an integer target. A counter initialized to zero will increase whenever an array element is strictly less than the target. The program will display the array, target, and total count.

These design notes were prepared with AI assistance before the programs were written.

Compile and Run Instructions

Both programs use C++17 and are compiled and run separately using g++.

Program 1

g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max

Program 2

g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less
./count_less

Enter an integer when Program 2 prompts for a target.

Testing Results

The following tests were compiled and executed with ChatGPT assistance. The expected results were determined before checking the actual program results.

Program 1: Array Minimum and Maximum

Test

Starting Array

Expected Minimum

Expected Maximum

Actual Minimum

Actual Maximum

Result

1

[8, 3, 12, 3, 6]

3

12

3

12

Pass

2

[-8, -3, -12, -3, -6]

-12

-3

-12

-3

Pass

3

[5, 5, 5, 5, 5]

5

5

5

5

Pass

4

[20, 0, -4, 7, 30]

-4

30

-4

30

Pass

5

[26, 91, 81, 15, 98]

15

98

15

98

Pass

Test 4 is an additional test that includes positive numbers, a negative number, and zero. It also checks whether the program correctly identifies the maximum when it is the last element.

Program 2: Count Values Below a Target

Test

Starting Array

Target

Expected Count

Actual Count

Result

1

[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

10

2

2

Pass

2

[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

0

0

0

Pass

3

[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

200

10

10

Pass

4

[-5, 0, 0, 2, -1, 3, 0, -4, 8, 0]

0

3

3

Pass

5

[21, 135, 50, 118, 47, 129, 54, 110, 40, 56]

75

6

6

Pass

Test 4 is an additional test containing negative numbers and repeated values equal to the target. Only -5, -1, and -4 are below zero. The zeros are excluded because they equal the target.

Final Random Run

Program 1

Original random array:

[26, 91, 81, 15, 98]

Expected results:

Smallest: 15

Largest: 98

Actual program output:

Array: 26 91 81 15 98
Smallest: 15
Largest: 98

Result: Pass. Both values match the expected results.

Program 2

Original random array:

[21, 135, 50, 118, 47, 129, 54, 110, 40, 56]

Target: 75

The values strictly below 75 are 21, 50, 47, 54, 40, and 56.

Expected count: 6

Actual program output:

Array: 21 135 50 118 47 129 54 110 40 56
Enter an integer target:
Target: 75
Count below target: 6

Result: Pass. The actual count matches the expected count.

Final Compilation and Restoration

During testing, temporary copies of both programs replaced random population with fixed array values. The processing loops remained unchanged.

The final versions use rand() and for loops to populate their arrays. Both final source files were compiled and executed separately using C++17 with the -Wall and -Wextra compiler flags.

All ten AI-assisted tests passed. Both programs compiled without errors or warnings. No corrections were necessary.

Explanation Questions

1. Why should minimum and maximum start with an actual array element?

Initializing both variables to the first array element ensures that they begin with a valid value. If they were initialized to zero, the minimum could be incorrect when all numbers are positive, or the maximum could be incorrect when all numbers are negative.

2. How do your for-loop bounds match the array sizes?

Array indices start at zero and end at SIZE - 1. The population and display loops start at zero and continue while i < SIZE. The minimum and maximum comparison loop starts at index 1 because index 0 is already used to initialize both variables. This prevents accessing elements outside the array.

3. Why does the count use < rather than <=, and when is the counter initialized?

The assignment requires counting values strictly below the target. Using < excludes values equal to the target, while using <= would incorrectly include them. The counter is initialized to zero before the counting loop begins and increases by one whenever an element satisfies the condition.

4. What do your zero-match, all-match, and repeated-value tests check?

The zero-match test checks that the counter remains zero when no elements are below the target. The all-match test checks that the counter reaches ten when every element is below the target. Repeated-value tests check that the minimum and maximum remain correct when values repeat and that elements equal to the target are not counted.

AI Assistance

ChatGPT assisted with program development, formatting, explanations, compilation, and testing. Additional information about the use of AI is included in AI_REFLECTION.md.
