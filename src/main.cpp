#include "raylib.h"
#include "Particle.hpp"

int main(){
    //Initialize the window
    InitWindow(800, 600, "sep3D Physics Engine");
    SetTargetFPS(60);

    float positionX = GetScreenWidth()/2.0f;
    float positionY = GetScreenHeight()/2.0f;
    float velocityX = 30.0f;
    float velocityY = 20.0f;
    float radius = 50.0f;
    //Main Loop
    while(!WindowShouldClose()){

        positionX = positionX + velocityX;
        positionY = positionY + velocityY;

        if(positionX + radius >= GetScreenWidth()){
            positionX = GetScreenWidth() - radius;
            velocityX *= -0.9f;
        }else if(positionX - radius <= 0){
            positionX = radius;
            velocityX *= -0.9f;
        }else if(positionY + radius >= GetScreenHeight()){
            positionY = GetScreenHeight() - radius;
            velocityY *= -0.9f;
        }else if(positionY - radius <= 0){
            positionY = radius;
            velocityY *= -0.9f;
        }

        BeginDrawing();
        ClearBackground(BLACK);
        DrawCircle(positionX,positionY,radius,WHITE);
        EndDrawing();

    }
    CloseWindow();
    return 0;
}
