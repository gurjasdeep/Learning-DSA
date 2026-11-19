#include <iostream>

void hollowSquare(int rows);
void palindTriangle(int rows);

int main() {

    std::cout << "Enter the number of rows for the pattern : ";
    int rows;
    std::cin >> rows;

    palindTriangle(rows);

    return 0;
}


void hollowSquare(int rows){
    for (int i = 0; i< rows; i++){
        for (int j=0; j<rows;j++){
            if (i==0 || i == rows-1){
                std::cout << "* ";
            } else {
                if (j==0 || j == rows-1){
                    std::cout << "* ";
                } else {
                    std::cout << "  ";
                }
            }
        }
        std::cout << std::endl;
    }
}

/*
      1      
    2 1 2    
  3 2 1 2 3  
4 3 2 1 2 3 4 
*/

void palindTriangle(int rows){
    int width = 2*rows - 1;
    int num = 0;
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < width; j++){
            if (j < width/2-i || j > width/2+i){
                std::cout << "  ";
            }
            else {
                num = j - width/2;        
                std::cout << abs(num) + 1 << " ";
            }
        }
        std:: cout << std::endl;
    }
}
