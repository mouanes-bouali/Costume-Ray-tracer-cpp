#include <glm/fwd.hpp>
#include <glm/glm.hpp>

class Camera {
public:
    Camera(glm::vec3 origin,glm::vec3 target,float fieldOfView,int distance,glm::vec3 upGuide,float aspectRatio);
    
    ~Camera();
    void ShootRay(glm::vec3 ray_direction);

private:
    glm::vec3 origin;
    glm::vec3 target;
    glm::vec3 upGuide,upVector,rightVector;
    float fieldOfView=1;
    float distance=1;
    float aspectRatio=1;
    int height=1;
    int width=1;
};