# CSCI101-Final_Project
Module 8 Final Project

# Module 8A: Final Project 
FinalProject.cpp file for CSCI 101 that processes input data and stores in a 2D array, generating a block annotated letter output.

## Getting Started
To get started, run FinalProject.cpp using a C++ compiler.

### Prerequisites
To run the program correctly, the following files must be stored in the same directory as FinalProject.cpp:
  
 - x_y-data.txt : File containing (x,y) data points
 - data.txt : File containing (x,y) and character data points

## Usage
The program first opens the x_y-data.txt file to determine the maximum value of of each column in the file, where column 1 determines the maximum x value and column 2 determines the maximum y value.

A 2D array is then created using the maximum y,x values to establish the array's row, column range, respectively.

The program then opens the data.txt file, parses through each line containing x,y,character values, and assigns the associated character to the array, using the x,y values as the array's indices.

Once the file is completely read, the program generates and outputs the content of the array as an output file ("output.txt") and a display message.

The display message is: "EICMDKO"
