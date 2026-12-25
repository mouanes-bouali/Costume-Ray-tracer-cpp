#include "window.hpp"
#include <SDL.h>
#include <iostream>

Window::Window(int height,int width): height(height),width(width){

    if (SDL_Init(SDL_INIT_VIDEO)<0) {
            std::cout << "error init window";
    }
    window= SDL_CreateWindow("raytracer", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,width,  height, SDL_WINDOW_SHOWN);

     renderer = SDL_CreateRenderer(
        window, 
        -1,                          // -1 means pick the first available driver
        SDL_RENDERER_ACCELERATED     // Use hardware acceleration
    );

    if (!renderer) {
        std::cerr << "Renderer Creation Failed: " << SDL_GetError() << std::endl;
        return;
    }

    // 4. Create the Texture (Requires the renderer)
    // This creates a streaming texture that we will update every frame
    texture = SDL_CreateTexture(
        renderer,
        SDL_PIXELFORMAT_ARGB8888,    // The format we packed pixels into in main.cpp
        SDL_TEXTUREACCESS_STREAMING, // Allows us to update the pixels every frame
        width,
        height
    );

    if (!texture) {
        std::cerr << "Texture Creation Failed: " << SDL_GetError() << std::endl;
        return;
    }
}

Window::~Window() {
    if (texture)  SDL_DestroyTexture(texture);
    if (renderer) SDL_DestroyRenderer(renderer);
    if (window)   SDL_DestroyWindow(window);
    SDL_Quit(); // Shuts down all SDL subsystems
}