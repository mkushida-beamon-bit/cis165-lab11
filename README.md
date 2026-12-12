# CIS165 Lab 11 - Reverse an Array

## Course Section: [Enter your section]

# Initial Plan
Create an integer array using a named constant called SIZE.
Use rand() and a loop to fill the array with random numbers between 1 and 100.
Display the original array using a for loop.
Use two index variables, left_index and right_index, to find opposite ends of the array.
Use a temporary variable called temp to swap the values.
Continue swapping until the two indexes meet in the middle.
Display the reversed array.

## How to Compile and Run
I used [OnlineGDB / g++ / other method] to compile and run my program.
The program uses C++17.

If using g++, compile with:

bash
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array

Run with:

bash
./reverse_array

# Test Results
## Test 1: Nine-element example
Starting array:
[1, 4, 9, 16, 9, 7, 4, 9, 11]

Expected result:
[11, 9, 4, 7, 9, 16, 9, 4, 1]

Actual result:
[11, 9, 4, 7, 9, 16, 9, 4, 1]
Result: PASS

## Test 2: Even-length array
Starting array:
[1, 2, 3, 4]

Expected result:
[4, 3, 2, 1]

Actual result:
[4, 3, 2, 1]
Result: PASS

## Test 3: Single-element array
Starting array:
[5]

Expected result:
[5]

Actual result:
[5]
Result: PASS

## Test 4: Negative and repeated numbers
Starting array:
[-3, 5, 5, 0, -8]

Expected result:
[-8, 0, 5, 5, -3]

Actual result:
[-8, 0, 5, 5, -3]
Result: PASS

## Test 5: Final random array
Array size: 9
Random number range: 1 through 100.

Original array:
[80 41 9 67 67 11 15 52 70]

Expected reversed array:
[70 52 15 11 67 67 9 41 80]

Actual reversed array:
[70 52 15 11 67 67 9 41 80]
Result:PASS


# Code Explanation
## How do you pair the left and right indexes, and where does your loop stop?
The left index starts at 0, and the right index starts at SIZE minus 1. They start at opposite ends of the array. After each swap, the left index increases and the right index decreases. The loop stops when the left index is no longer smaller than the right index.

## Trace the first two swaps in the nine-element example.
The original array is:
[1, 4, 9, 16, 9, 7, 4, 9, 11]
The first swap exchanges 1 and 11:
[11, 4, 9, 16, 9, 7, 4, 9, 1]
The second swap exchanges 4 and 9:
[11, 9, 9, 16, 9, 7, 4, 4, 1]

## How is changing the array different from printing it backward?
Changing the array means actually swapping the values stored in the array. Printing it backward only displays the values in reverse order without changing the original array. My program swaps the actual values.

## How did you check odd length, even length, and a single-element array?
I tested a nine-element array for odd length, a four-element array for even length, and a one-element array to make sure no swaps were needed. I also tested negative and repeated numbers. I kept the reversal loop the same for every test.

Temporary Changes Restored

After completing the fixed-array tests, I restored:

SIZE to 9.
The random-number loop using rand().
The original swapping while loop.

The final submitted program uses random numbers instead of the temporary fixed test values.
