#include "camera.hpp"
#include <cmath>
#include <glm/fwd.hpp>
#include <glm/geometric.hpp>
Camera::Camera(glm::vec3 origin,glm::vec3 target,
    float fieldOfView,int distance,glm::vec3 upGuide,float aspectRatio):origin(origin),target(target ),fieldOfView(fieldOfView)
            ,distance(distance),upGuide(upGuide),aspectRatio(aspectRatio){
                height=tan(fieldOfView/2);
                width=height*aspectRatio;
                glm::vec3 forwardVector= target-origin;
                rightVector=glm::cross(forwardVector,upGuide);
                upVector=glm::cross(rightVector,forwardVector);




            }
