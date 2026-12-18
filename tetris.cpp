//BSCS26092
#include "picture.h"
#include "helper.h"
#include "raylib.h"
#include <iostream>
using namespace std;

Picture img; // Draw everything into this Picture and display() will show it in a window.
void blockI(Picture&img,int x1,int y1,int r,int g,int b)
{
   int row=y1;
   while(row<y1+30)
   {
    int col=x1;
    while(col<x1+120)
    {
    img.pic[row][col][0]=r;
    img.pic[row][col][1]=g;
    img.pic[row][col][2]=b;
    col++;
    }
   row++;
  }
}
void block(Picture& img,int x1,int y1,int r,int g,int b)
{
    int row=y1;
    while(row<y1+60)
    {
        int col=x1;
        while(col<x1+60)
        {
            img.pic[row][col][0]=r;
            img.pic[row][col][1]=g;
            img.pic[row][col][2]=b;
            col++;
        }
        row++;
    }
}
void blockZ(Picture& img,int x1,int y1,int r,int g,int b)
{
    int rowm=y1-30;
    while(rowm<y1)
    {
        int colm=x1-30;
        while(colm<x1)
        {
            img.pic[rowm][colm][0]=r;
            img.pic[rowm][colm][1]=g;
            img.pic[rowm][colm][2]=b;
            colm++;
        }
        rowm++;
    }
    int row=y1;
    while(row<y1+60)
    {
        int col=x1;
        while(col<x1+60)
         {
            img.pic[row][col][0]=r;
            img.pic[row][col][1]=g;
            img.pic[row][col][2]=b;
            col++;
        }
        row++;
    }
}
void grid(int x,int y)
{
while (x < img.W)
{
     y = 0;
    while (y < img.H)
    {
        img.pic[y][x][0] = 120;
        img.pic[y][x][1] = 120;
        img.pic[y][x][2] = 120;
        y++;
    }
    x = x + 30;
}
int y1 = 0;

while (y1 < img.H)
{
    int x1 = 0;
    while (x1 < img.W)
    {
        img.pic[y1][x1][0] = 120;
        img.pic[y1][x1][1] = 120;
        img.pic[y1][x1][2] = 120;
        x1++;
    }
    y1 = y1 + 30;
}
}
void shift(Picture&img,int x, int y,int r,int g,int b)
{
    int row=y+30;
    int col=x+30;
    blockI(img,row,col,r,g,b);
}
int main()
{
    img.W = 300;
    img.H = 600;
bool change=false;
    cout << "Q: quit\n";
    while (display(img, 60))
     {
       grid(0,0);

        if (is_key_pressed('Q'))
        {
            close_display();   // display() returns false next time, so the loop ends
        }
        if(is_key_pressed('E'))
        {
            blockI(img,30,30,255,255,255);
        }
        if(is_key_pressed('K'))
        {
            block(img,60,30,255,255,255);
        }
        if(is_key_pressed(32))
        {
            blockI(img,60,30,0,0,0);
        }
    }

    return 0;
}


/*
Build and run on Windows (in the w64devkit terminal that comes with the raylib installer):
g++ tetris.cpp helper.cpp -o tetris_app.exe -IC:/raylib/raylib/src -LC:/raylib/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm
./tetris_app.exe

Build and run on macOS:
g++ -std=c++17 tetris.cpp helper.cpp -o tetris_app -I$(brew --prefix)/include -L$(brew --prefix)/lib -lraylib
./tetris_app

Build and run on Linux:
g++ -std=c++17 -O2 tetris.cpp helper.cpp -o tetris_app -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./tetris_app
*/
