//BSCS26092
#include "picture.h"
#include "helper.h"
#include "raylib.h"
#include <iostream>
using namespace std;

Picture img; // Draw everything into this Picture and display() will show it in a window.
 int D=1;
void blockI(Picture&img,int& x1,int y1,int r,int g,int b)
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
    int row=y1-30;
    while(row<y1+30)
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
        int colm=x1+30;
        while(colm<x1+90)
        {
            img.pic[rowm][colm][0]=r;
            img.pic[rowm][colm][1]=g;
            img.pic[rowm][colm][2]=b;
            colm++;
        }
        rowm++;
    }
    int row=y1;
    while(row<y1+30)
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
void blockM(Picture& img,int x4,int y4,int r,int g,int b)
{
    int rown=y4;
    while(rown<y4+30)
    {
        int coln=x4;
        while(coln<x4+60)
        {
            img.pic[rown][coln][0]=r;
            img.pic[rown][coln][1]=g;
            img.pic[rown][coln][2]=b;
            coln++;
        }
        rown++;
    }
    int rowm=y4;
    while(rowm<y4+30)
    {
        int colm=x4-30;
        while(colm<x4)
        {
            img.pic[rowm][colm][0]=r;
            img.pic[rowm][colm][1]=g;
            img.pic[rowm][colm][2]=b;
            colm++;
        }
        rowm++;
    }
    int row1=y4-30;
    while(row1<y4)
    {
       int col1=x4;
       while(col1<x4+30)
       {
            img.pic[row1][col1][0]=r;
            img.pic[row1][col1][1]=g;
            img.pic[row1][col1][2]=b;
            col1++;
       }
       row1++;
    }
}
void autoDrop(Picture& img, int& x, int& y, int r, int g, int b,bool &landed)
{
     static float timer = 0;
    if(!landed)
    {
         if(is_key_down(264))
        {
    timer += GetFrameTime();
    if (timer >= 0.05)
    {
        if (y + 30 < img.H)
        {
            y += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
        }
    }
    timer += GetFrameTime();
    if (timer >= 0.5)
    {
        if (y + 30 < img.H)
        {
            y += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
    }
}
blockI(img, x, y, r, g, b);
}
void autoDrop1(Picture& img, int x2, int& y2, int r, int g, int b,bool &landed)
{
     static float timer = 0;
    if(!landed)
    {
         if(is_key_down(264))
        {
    timer += GetFrameTime();
    if (timer >= 0.05)
    {
        if (y2 + 30 < img.H)
        {
            y2 += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
        }
    }
    timer += GetFrameTime();
    if (timer >= 0.5)
    {
        if (y2+60  < img.H)
        {
            y2 += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
    }
}
blockZ(img, x2, y2, r, g, b);
}
void autoDrop2(Picture& img, int x3, int& y3, int r, int g, int b,bool &landed)
{
     static float timer = 0;
    if(!landed)
    {
         if(is_key_down(264))
        {
    timer += GetFrameTime();
    if (timer >= 0.05)
    {
        if (y3 + 30 < img.H)
        {
            y3 += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
        }
    }
    timer += GetFrameTime();
    if (timer >= 0.5)
    {
        if (y3+60  < img.H)
        {
            y3 += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
    }
}
block(img,x3,y3,r,g,b);
}
void autoDrop3(Picture& img, int x4, int& y4, int r, int g, int b,bool &landed)
{
     static float timer = 0;
    if(!landed)
    {
         if(is_key_down(264))
        {
    timer += GetFrameTime();
    if (timer >= 0.05)
    {
        if (y4 + 30 < img.H)
        {
            y4 += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
        }
    }
    timer += GetFrameTime();
    if (timer >= 0.5)
    {
        if (y4+60 <= img.H)
        {
            y4 += 30;
        }
        else
        {
            landed=true;
        }
        timer = 0;
    }
}
blockM(img,x4,y4,r,g,b);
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
void shiftR(int& x)
 {
    if(D==1)
    {
    if(x+120<img.W)
    {
        x=x+30;
    }
    }
    if(D==2)
    {
        if(x+90<img.W)
        {
            x=x+30;
        }
    }
    if(D==3)
    {
        if(x+60<img.W)
        {
            x=x+30;
        }
    }
    if(D==4)
    {
        if(x+60<img.W)
        {
            x=x+30;
        }
    }
}
void shiftL(int& x)
{
    if(D==1)
    {
    if(x>=30)
    {
        x=x-30;
    }
    }
    if(D==2)
    {
        if(x>=30)
        {
            x=x-30;
        }
    }
    if(D==3)
    {
        if(x>=30)
        {
            x=x-30;
        }
    }
    if(D==4)
    {
        if(x>30)
        {
            x=x-30;
        }
    }
}
int x=120,x2=120,x3=120,x4=120;
int y=120,y2=120,y3=120,y4=120;
int main()
{
    img.W = 300;
    img.H = 600;
bool change=false;
    cout << "Q: quit\n";
    bool landed=false;
    while (display(img, 60))
     {
         if(D==1)
        {
        int row=0;
        while(row<img.H)
        {
            int col=0;
            while(col<img.W)
            {
                img.pic[row][col][0]=0;
                img.pic[row][col][1]=0;
                img.pic[row][col][2]=0;
                col++;
            }
            row++;
        }
          grid(0,0);
          autoDrop(img,x,y,255,0,0,landed);
          blockI(img,x,y,255,0,0);
          if(landed==true)
            {
            landed=false;
            D=2;
             }
        }
 if(D==2)
 {
        int row=0;
        while(row<img.H)
        {
            int col=0;
            while(col<img.W)
            {
                img.pic[row][col][0]=0;
                img.pic[row][col][1]=0;
                img.pic[row][col][2]=0;
                col++;
            }
            row++;
        }
         blockI(img,x,y,255,0,0);
       grid(0,0);
 autoDrop1(img,x2,y2,0,255,0,landed);
 if(landed==true)
 {
    landed=false;
    D=3;
 }
 }
      if(D==3)
 {
        int row=0;
        while(row<img.H)
        {
            int col=0;
            while(col<img.W)
            {
                img.pic[row][col][0]=0;
                img.pic[row][col][1]=0;
                img.pic[row][col][2]=0;
                col++;
            }
            row++;
        }
         blockI(img,x,y,255,0,0);
         blockZ(img,x2,y2,0,255,0);
        grid(0,0);
        autoDrop2(img,x3,y3,0,0,255,landed);
        if(landed==true)
 {
    landed=false;
    D=4;
 }
}
    if(D==4)
 {
        int row=0;
        while(row<img.H)
        {
            int col=0;
            while(col<img.W)
            {
                img.pic[row][col][0]=0;
                img.pic[row][col][1]=0;
                img.pic[row][col][2]=0;
                col++;
            }
            row++;
        }
         blockI(img,x,y,255,0,0);
         blockZ(img,x2,y2,0,255,0);
         block(img,x3,y3,0,0,255);
        grid(0,0);
        autoDrop3(img,x4,y4,255,0,255,landed);
          if(landed==true)
 {
    landed=false;
    D=5;
 }
    }
        if (is_key_pressed('Q'))
        {
            close_display();   // display() returns false next time, so the loop ends
        }
      if(is_key_pressed(262))
      {
        if(D==1 && !landed)
        {
            shiftR(x);
        }
        if(D==2&& !landed)
        {
            shiftR(x2);
        }
        if(D==3 && !landed)
        {
            shiftR(x3);
        }
        if(D==4 && !landed)
        {
            shiftR(x4);
        }
      }
      if(is_key_pressed(263))
      {
        if(D==1 && !landed)
        {
            shiftL(x);
        }
         if(D==2 && !landed)
        {
            shiftL(x2);
        }
        if(D==3 && !landed)
        {
            shiftL(x3);
        }
        if(D==4 && !landed)
        {
            shiftL(x4);
        }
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
