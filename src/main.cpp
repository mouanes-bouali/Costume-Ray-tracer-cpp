
#include <iostream>
int main(int argc, char** argv){

std::cout << "Ray Tracing lunched";

if (argc>1) {
    std::cout<<"file provided ";
}else {
        std::cout<< "only provided one file";

}

return 0;
}