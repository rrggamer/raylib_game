#include "raylib.h"


const int WIDTH = 800;
const int HEIGHT = 600;


int main(){

	InitWindow(WIDTH, HEIGHT, "Raylib Game");
	SetTargetFPS(60);

	while(!WindowShouldClose())
	{

	BeginDrawing();
		
		ClearBackground(RAYWHITE);
		
		DrawText("Hi", WIDTH/2, HEIGHT/2, 50, LIGHTGRAY);

	EndDrawing();

	}

	
	CloseWindow();

    	return 0;

}
