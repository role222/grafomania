#include <iostream>
#include "clases/exp_clases.h"
#include <vector>
#include <string>
#include <fstream>

int main(int argc, char *argv[]){
    std::ifstream file("graf_points_and_roads");
    if(!file.is_open()) return 1;

    std::string str;
    std::getline(file, str);

    
}
