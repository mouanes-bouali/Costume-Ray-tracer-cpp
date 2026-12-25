#include <glm/glm.hpp>
#include <iostream>
int main(int argc, char** argv){

std::cout << "Ray Tracing lunched";

if (argc>1) {
    std::cout<<"file provided ";
}else {
        std::cout<< "only provided one file";

}
glm::vec3 ray_origin(1.0f,10.f,1.f);
glm::vec3 ray_direction(1.f);
std::cout<< ray_origin.x;



return 0;
}