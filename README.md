# cis165-lab12
Program 1: Array Minimum and Maximum

Program Plan

Create a named integer constant called SIZE with a value of 5.

Create a named integer constant called MAX_VALUE with a value of 150.

Create an integer array called values containing five elements.

Seed the random number generator once before populating the array.

Use a for loop and rand() % MAX_VALUE + 1 to generate five random integers between 1 and 150.

Initialise the variables smallest and largest using the first array element.

Use another for loop to compare the remaining array elements with the current smallest and largest values.

Update smallest whenever a smaller value is found.

Update largest whenever a larger value is found.

Display all five array elements using a loop.

Display the smallest and largest values with clear labels.

Test positive values, negative values, identical values and mixed values before restoring random population.

Program 2: Count Values Below a Target

Program Plan

Create a named integer constant called SIZE with a value of 10.

Create a named integer constant called MAX_VALUE with a value of 150.

Create an integer array called values containing ten elements.

Create an integer variable called target.

Create an integer variable called count and initialise it to zero.

Seed the random number generator once before populating the array.

Use a for loop to generate ten random integers between 1 and 150.

Ask the user to enter an integer target.

Use another for loop to compare each array element with the target.

Increase count by one whenever an array element is strictly less than the target.

Exclude values that are equal to or greater than the target.

Display the array, target and final count with clear labels.

Test different target values, including cases where no values or all values are below the target.

Array Sizes and Random Value Ranges

Program 1 uses an array containing five integers.

Program 2 uses an array containing ten integers.

Both programs generate random integers between 1 and 150 inclusive using the expression:

rand() % MAX_VALUE + 1

The modulus operator produces a remainder between 0 and 149. Adding 1 changes the range to 1 through 150.

The random number generator is seeded once in each program using the current time.

Program 1: Expected Results

Test 1: Positive Values

Array: [8, 3, 12, 3, 6]

Expected smallest value: 3

Expected largest value: 12

This test checks that the program correctly identifies the smallest and largest values in an all-positive array.

Test 2: Negative Values

Array: [-8, -3, -12, -3, -6]

Expected smallest value: -12

Expected largest value: -3

This test checks that the program correctly handles negative values without incorrectly reporting zero as the largest value.

Test 3: Identical Values

Array: [5, 5, 5, 5, 5]

Expected smallest value: 5

Expected largest value: 5

This test checks that the smallest and largest values can be identical when all array elements contain the same value.

Test 4: Additional Fixed-Array Test

Array: [-4, 0, 15, -4, 8]

Expected smallest value: -4

Expected largest value: 15

This additional test checks whether the program correctly handles positive numbers, negative numbers, zero and repeated values within the same array.

Test 5: Final Random Run

Actual generated array:

[137, 26, 94, 53, 96]

Expected smallest value: 26

Expected largest value: 137

Actual output:

Smallest value: 26

Largest value: 137

All generated values are within the required range of 1 through 150. The expected minimum and maximum were determined from the generated array and compared with the program output.

Program 1: Testing Results

Program/test

Array

Expected result

Actual result (AI-assisted testing)

Match or correction

Positive values

[8, 3, 12, 3, 6]

Min: 3; Max: 12

Min: 3; Max: 12

Match

Negative values

[-8, -3, -12, -3, -6]

Min: -12; Max: -3

Min: -12; Max: -3

Match

Identical values

[5, 5, 5, 5, 5]

Min: 5; Max: 5

Min: 5; Max: 5

Match

Additional test

[-4, 0, 15, -4, 8]

Min: -4; Max: 15

Min: -4; Max: 15

Match

Final random run

[137, 26, 94, 53, 96]

Min: 26; Max: 137

Min: 26; Max: 137

Match

Program 2: Expected Results

Test 1: Assigned Example

Array: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 10

Values below the target: 8 and 5

Expected count: 2

The value 10 is excluded because it is equal to the target rather than less than the target.

Test 2: Zero Matches

Array: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 0

None of the array elements are below zero.

Expected count: 0

Test 3: All Values Below Target

Array: [8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

Target: 200

All ten array elements are below 200.

Expected count: 10

Test 4: Additional Fixed-Array Test

Array: [-5, 0, 10, 10, 3, -2, 10, 15, 8, 0]

Target: 10

Values below the target: -5, 0, 3, -2, 8 and 0

Expected count: 6

This additional test checks whether negative numbers, zero and repeated values are counted correctly. It also checks that all three occurrences of the value 10 are excluded because they are equal to the target.

Test 5: Final Random Run

Actual generated array:

[136, 94, 114, 123, 85, 54, 78, 125, 47, 129]

Target: 75

Index

Array value

Below target?

Running count

0

136

No

0

1

94

No

0

2

114

No

0

3

123

No

0

4

85

No

0

5

54

Yes

1

6

78

No

1

7

125

No

1

8

47

Yes

2

9

129

No

2

Expected count: 2

Actual output: Number of values below target: 2

All ten generated values were within the required range of 1 through 150. Only 54 and 47 were below the target of 75, so the expected result matches the program output.

Program 2: Testing Results

Program/test

Array

Target

Expected count

Actual count (AI-assisted testing)

Match or correction

Assigned example

[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

10

2

2

Match

Zero matches

[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

0

0

0

Match

All matching

[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]

200

10

10

Match

Additional test

[-5, 0, 10, 10, 3, -2, 10, 15, 8, 0]

10

6

6

Match

Final random run

[136, 94, 114, 123, 85, 54, 78, 125, 47, 129]

75

2

2

Match

Final Testing and Restored Changes

During AI-assisted testing, both programs were compiled separately using C++17 with the -Wall and -Wextra compiler options.

All ten tests matched the expected results, and no compiler warnings were produced.

For the fixed-array tests, temporary copies of both programs used predetermined array values instead of random population. The random-number constant, seeding statement and random population loop were removed from the temporary copies because they were not needed during fixed testing.

The minimum and maximum comparison loop and the counting loop remained unchanged throughout testing.

After completing the fixed-array tests, both final source files were compiled and executed with their original array sizes, random-number constants, seeding statements and random population loops enabled.

Both final programs use:

values[i] = rand() % MAX_VALUE + 1;

No corrections to the processing logic were necessary during AI-assisted testing.



Code Explanations

1. Why should minimum and maximum start with an actual array element?

The minimum and maximum should be initialised using an actual array element to ensure that both results come from values stored in the array.

If the smallest value were initially set to zero and the array contained only positive numbers, the smallest value could incorrectly remain zero.

Similarly, if the largest value were initially set to zero and the array contained only negative numbers, the largest value could incorrectly remain zero.

Using values[0] to initialise both variables prevents these problems.

For example, with the array [8, 3, 12, 3, 6]:

Index

Value

Smallest

Largest

0

8

8

8

1

3

3

8

2

12

3

12

3

3

3

12

4

6

3

12

The final smallest value is 3 and the final largest value is 12.

2. How do your for-loop bounds match the array sizes?

C++ arrays use zero-based indexing.

The five-element array in Program 1 has valid indices from 0 through 4. The ten-element array in Program 2 has valid indices from 0 through 9.

The condition i < SIZE ensures that the loops stop before accessing an index outside the array.

In Program 1, the minimum and maximum comparison loop starts at index 1 because index 0 has already been used to initialise both variables.

In Program 2, the counting loop starts at index 0 because every element must be compared with the target.

The population and display loops in both programs also start at index 0 and stop before SIZE.

3. Why does the count use < rather than <=, and when is the counter initialised?

The program uses the less-than operator because the assignment requires counting values that are strictly below the target.

Using the less-than-or-equal-to operator would incorrectly include values equal to the target.

For example, if the target is 10, the values 8 and 5 should be counted, but the value 10 should not be counted.

The variable count is initialised to zero before the counting loop begins. Each time an array element is less than the target, the counter increases by one.

This ensures that the program starts with no counted values and only counts elements that satisfy the required condition.

4. What do your zero-match, all-match and repeated-value tests check?

The zero-match test checks that the counter remains zero when none of the array elements satisfy the condition.

The all-match test checks that the program processes every array element and can correctly return a count equal to the array size.

The repeated-value tests check that each array element is processed individually, even when multiple elements contain the same value.

In Program 1, the identical-value test checks that the smallest and largest values can be equal.

In Program 2, the additional test checks that repeated values below the target are counted individually, while repeated values equal to the target are excluded.

Together, these tests check that both programs correctly handle different array contents and boundary conditions.

Compilation and Execution Instructions

Both programs must be compiled and run separately because each contains its own main function.

Program 1: Array Minimum and Maximum

Compile using:

g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max

Run using:

./array_min_max

The program automatically generates five random integers and displays the array, smallest value and largest value. No user input is required.

Program 2: Count Values Below a Target

Compile using:

g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less

Run using:

./count_less

Enter an integer target when prompted.

The program displays the ten randomly generated values, the target and the number of values strictly below the target.
