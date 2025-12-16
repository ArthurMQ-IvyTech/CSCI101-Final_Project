#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>

int main() {
	
    // Open input files and create output file
    std::ifstream xy_file("x_y-data.txt");
    std::ifstream input_file("data.txt");
    std::ofstream output_file("output.txt");
    
	
	// Declare variables to sort through data and hold max x,y and character values
    std::string character;
	int x_val, y_val;
    int max_x = 0, max_y = 0;
    
    
    // Read lines to determine max x and y until EOF
    while (xy_file >> x_val >> y_val) {
        // Write the combined, space-separated data to the output file
        if (x_val > max_x){
        	max_x = x_val;
		}
		if (y_val > max_y){
			max_y = y_val;
		}
    }
    

 	// 2D array initialized with spaces bounded by x,y max values
 	std::string array[max_y+1][max_x+1];
 	
 	for (int i = 0; i < max_y+1; i++) {
 		for (int j = 0; j < max_x+1; j++) {
 			array[i][j] = ' ';
		 }
	 }
	 
 	
 	// fill 2D array with characters
 	int x,y;
 	while (input_file >> x >> y >> character) {
 		if (x >= 0 && x <= max_x && y >=0 && y <= max_y) {
 			array[y][x] = character;
		 }
	 }
	 
 	
 	// Array output to reveal the answer
 	for (int i = 0; i < max_y+1; i++) {
 		for (int j = 0; j < max_x+1; j++) {
 			output_file << array[i][j];
 			std::cout<<array[i][j];
			}
		output_file << std::endl;
		std::cout<<std::endl;
	 }
	 

    // Close all file streams
	xy_file.close();
    input_file.close();
    output_file.close();
    
    
    return 0;
}


	