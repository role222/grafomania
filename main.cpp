#include <iostream>
#include "clases.h"
lol ll;
#include <vector>
#include <string>
#include <fstream>

int main(int argc, char *argv[]){
    std::ifstream graf("graf_points_and_roads");
    //ll.mega_sosel(1);
    std::string llll;
    while(getline(graf, llll)) {
        int c = 0;
        for(int i = 0; i < llll.size(); i++)    if(llll[i] == ' ') c++;
        std::cout << c << std::endl;
    }

    graf.close();
}
