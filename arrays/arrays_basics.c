#include <stdio.h>
#include <stdlib.h>

/*
 * Sintax basics for define array - example:
 * int numbers[10];
 *
 * populate array:
 * numbers[0] = 10;
 * numbers[1] = 20;
 * numbers[2] = 30;
 *
 * for printing a number into array we reference the index - example for
 * printing the third value, index[2]: printf("The third number in the array is
 * %d\n", numbers[2]);
 *
 */

int main() {

  int average;
  int grades[2];

  grades[0] = 70;
  grades[1] = 85;
  grades[2] = 90;

  average = (grades[0] + grades[1] + grades[2]) / 3;

  printf("The average value of the array 'grades' is %d\n", average);

  return 0;
}
