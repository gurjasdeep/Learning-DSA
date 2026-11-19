#include <iostream>

void hollowSquare(int rows);

int main() {

    std::cout << "Enter the number of rows for the hollow square: ";
    int rows;
    std::cin >> rows;

    hollowSquare(rows);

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

