#include <SDL2/SDL.h> 
class Window{
public:
Window(int height, int width);
~Window();


SDL_Window* getWindow() const { return window; }
    SDL_Renderer* getRenderer() const { return renderer; }
    SDL_Texture* getTexture() const { return texture; }
private:
SDL_Window* window=nullptr;
SDL_Texture* texture=nullptr;
SDL_Renderer* renderer=nullptr;
int height=0, width= 0;
};