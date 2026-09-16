#include <iostream>

int main()
{
    int angka[3][3][4];
    int lipatdua = 2;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                angka[i][j][k] = lipatdua;
                lipatdua += 2;
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        std::cout << "tabel ke-" << i+1 << std::endl;
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                std::cout << angka[i][j][k] << "|";
            }
            std::cout << std::endl;
        }
        std::cout << std::endl;
    }
}