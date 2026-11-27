/* Name: Dimension.c 
  Purpose: Computes the dimensional weight of a 12" x 10" x 8" box 
  Author: Marcelo De Risio 
  Date written: 9-9.26
  Revision:
*/

#include <stdio.h>

int main()
{
  int height, length, width, volume, weight;

  height = 8;
  length = 12;
  width = 10;
  
  volume = height * length * width;
  weight = (volume + 165) / 166;

  printf("Dimensions: %d x %d x %d\n", length, width, height);
  printf("Volume (cubic inches): %d\n", volume);
  printf("Dimensional weight (pounds): %d\n", weight);
  
  return 0;
}