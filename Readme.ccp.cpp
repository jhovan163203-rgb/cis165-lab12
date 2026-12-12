
Readme
Initial plan 
Program 1 goal- Declare an integer array of 5 elements named values. Populate it using rand() and a for loop. Use a for loop to find the largest and smallest array values, and display the array and both results.
Variables - Size (5), Values (5) , smallest, largest
Expected- that it prints out all 5 array elements followed by labels for smallest and largest 

Program 2 goal- Write count_less.cpp. Use a named constant SIZE = 10 and a ten-element integer array. Populate the array using rand() and a for loop. Ask for an integer target, then use a for loop to count array elements strictly less than the target. Display the array, target, and count with clear labels.
Variables - Size (10), Numbers [10] , target, belowCount
Expected- That it prints out all 10 elements the target, and the final belowCount 


Test Case
Input / Starting Data
Expected Result
Actual Output
Match?
 
Program 1
[8, 3, 12, 3, 6]
Smallest: 3; Largest: 12
Smallest: 3; Largest: 12
Yes 
Program 1 
[-8, -3, -12, -3, -6]
Smallest: -12; Largest: -3
Smallest: -12; Largest: -3
Yes 
Program 1 
[5, 5, 5, 5, 5]
Smallest: 5; Largest: 5
Smallest: 5; Largest: 5
Yes
Program 1 
[0, -1, 1, 0, -1]
Smallest: -1; Largest: 1
Smallest: -1; Largest: 1
Yes
Program 2 
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90], target 10
2 values below target (8 and 5; 10 excluded)
2 values below target (8 and 5; 10 excluded)
Yes 
Program 2 
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90], target 0
0 values below target
0 values below target 
Yes
Program 2 
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90], target 200
10 values below target
10 Values below target 
Yes
Program 2 
[8, 10, 125, 17, 50, 5, 13, 138, 87, 90], target 5
0 values below target (tests strict < on minimum)
0 values below target 
Yes
Program 1 
[-14, 37, 2, -41, 19] 
Smallest =-41
Largest = 37
Smallest =-41
Largest = 37
Yes
Program 2 
[112, 43, 9, 88, 145, 27, 64, 51, 3, 99] Target=50
4 values below target ( 43,9,27,3)
4 values below target ( 43,9,27,3)
Yes 


Why should minimum and maximum start with an actual array element?
Putting the smallest and largest values to an actual number like 0 can produce a wrong result if the array falls on one side of the number so starting the values on a real number from the array makes sure that the starting point is a value in the data set. 
How do your for-loop bounds match the array sizes?
Using i < size checks all for 0 to 4 for size 5 and 0 to 9 for size 10 without going past the end of the array. 
Why does the count use < rather than <=, and when is the counter initialized?
Using < is better because numbers equal to the target does not count only numbers that are smaller than it count. And the counter is set to 0 before the loop starts so it begins starting from 0. 
What do your zero-match, all-match, and repeated-value tests check?
Zero match checks that the count stays at 0 when nothing is smaller than the target 
All match checks that the loop goes to every single variable from start to finish without missing anything 
Repeated value checks that when some or all numbers are the same the minimum and max show the same number. 
