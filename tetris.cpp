//BSCS26092
#include "picture.h"
#include "helper.h"
#include "raylib.h"
#include <iostream>
using namespace std;

Picture img; // Draw everything into this Picture and display() will show it in a window.
Picture board;
 int D=1;
   bool vertical = false;
    bool zVertical = false;
    bool mVertical = false;
    int score = 0;
bool gameOver = false;
bool gameStarted = false;
double timer = 0;
int x=120,x2=120,x3=120,x4=120;
int y=120,y2=120,y3=120,y4=120;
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
void blockIV(Picture& img,int x, int y,int r,int g,int b)
{
    int row = y;
    int col = x;

    while (row < y + 120)
    {
        col = x;

        while (col < x + 30)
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
void blockZV(Picture& img, int x, int y, int r, int g, int b)
{
    int row = y - 30;

    while (row < y + 60)
    {
        int col = x;

        while (col < x + 60)
        {
            if ((row < y && col >= x + 30) ||
                (row >= y && row < y + 30) ||
                (row >= y + 30 && col < x + 30))
            {
                img.pic[row][col][0] = r;
                img.pic[row][col][1] = g;
                img.pic[row][col][2] = b;
            }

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
void blockMV(Picture& img, int x, int y, int r, int g, int b)
{
    // Top cell
    int row = y - 30;
    while (row < y)
    {
        int col = x;
        while (col < x + 30)
        {
            img.pic[row][col][0] = r;
            img.pic[row][col][1] = g;
            img.pic[row][col][2] = b;
            col++;
        }
        row++;
    }

    // Middle row: two cells
    row = y;
    while (row < y + 30)
    {
        int col = x;
        while (col < x + 60)
        {
            img.pic[row][col][0] = r;
            img.pic[row][col][1] = g;
            img.pic[row][col][2] = b;
            col++;
        }
        row++;
    }

    // Bottom cell
    row = y + 30;
    while (row < y + 60)
    {
        int col = x;
        while (col < x + 30)
        {
            img.pic[row][col][0] = r;
            img.pic[row][col][1] = g;
            img.pic[row][col][2] = b;
            col++;
        }
        row++;
    }
}

// Check whether a board pixel already contains a landed block.
bool occupied(int x, int y)
{
    if (x < 0 || x >= board.W || y < 0 || y >= board.H)
        return true;

    if (board.pic[y][x][0] != 0 ||
        board.pic[y][x][1] != 0 ||
        board.pic[y][x][2] != 0)
        return true;

    return false;
}

// Check the bottom of the current shape before it moves down.
bool canFall(int px, int py)
{
    if (D == 1)
    {
        if (vertical == false)
        {
            if (occupied(px + 15, py + 45) ||
                occupied(px + 45, py + 45) ||
                occupied(px + 75, py + 45) ||
                occupied(px + 105, py + 45))
                return false;
        }
        else
        {
            if (occupied(px + 15, py + 135))
                return false;
        }
    }

    if (D == 2)
    {
        if (zVertical == false)
        {
            if (occupied(px + 15, py + 45) ||
                occupied(px + 45, py + 45))
                return false;
        }
        else
        {
            if (occupied(px + 15, py + 75))
                return false;
        }
    }

    if (D == 3)
    {
        if (occupied(px + 15, py + 45) ||
            occupied(px + 45, py + 45))
            return false;
    }

    if (D == 4)
    {
        if (mVertical == false)
        {
            if (occupied(px - 15, py + 45) ||
                occupied(px + 15, py + 45))
                return false;
        }
        else
        {
            if (occupied(px + 15, py + 75))
                return false;
        }
    }

    return true;
}


// Check whether the next piece has room at its starting position.
bool canSpawn()
{
    if (D == 1)
    {
        if (vertical == false)
        {
            if (occupied(x + 15, y + 15) ||
                occupied(x + 45, y + 15) ||
                occupied(x + 75, y + 15) ||
                occupied(x + 105, y + 15))
                return false;
        }
        else
        {
            if (occupied(x + 15, y + 15) ||
                occupied(x + 15, y + 45) ||
                occupied(x + 15, y + 75) ||
                occupied(x + 15, y + 105))
                return false;
        }
    }

    if (D == 2)
    {
        if (zVertical == false)
        {
            if (occupied(x2 + 45, y2 - 15) ||
                occupied(x2 + 75, y2 - 15) ||
                occupied(x2 + 15, y2 + 15) ||
                occupied(x2 + 45, y2 + 15))
                return false;
        }
        else
        {
            if (occupied(x2 + 45, y2 - 15) ||
                occupied(x2 + 15, y2 + 15) ||
                occupied(x2 + 45, y2 + 15) ||
                occupied(x2 + 15, y2 + 45))
                return false;
        }
    }

    if (D == 3)
    {
        if (occupied(x3 + 15, y3 - 15) ||
            occupied(x3 + 45, y3 - 15) ||
            occupied(x3 + 15, y3 + 15) ||
            occupied(x3 + 45, y3 + 15))
            return false;
    }

    if (D == 4)
    {
        if (mVertical == false)
        {
            if (occupied(x4 + 15, y4 - 15) ||
                occupied(x4 - 15, y4 + 15) ||
                occupied(x4 + 15, y4 + 15))
                return false;
        }
        else
        {
            if (occupied(x4 + 15, y4 - 15) ||
                occupied(x4 + 15, y4 + 15) ||
                occupied(x4 + 45, y4 + 15) ||
                occupied(x4 + 15, y4 + 45))
                return false;
        }
    }

    return true;
}

// Remove a full horizontal row and move the rows above it down.
void clearRows()
{
    int y = board.H - 30;

    while (y >= 0)
    {
        bool full = true;
        int x = 15;

        while (x < board.W)
        {
            if (board.pic[y + 15][x][0] == 0 &&
                board.pic[y + 15][x][1] == 0 &&
                board.pic[y + 15][x][2] == 0)
            {
                full = false;
            }

            x = x + 30;
        }

        if (full)
        {
            int row = y + 29;

            while (row >= 30)
            {
                int col = 0;

                while (col < board.W)
                {
                    board.pic[row][col][0] = board.pic[row - 30][col][0];
                    board.pic[row][col][1] = board.pic[row - 30][col][1];
                    board.pic[row][col][2] = board.pic[row - 30][col][2];
                    col++;
                }

                row--;
            }

            row = 0;

            while (row < 30)
            {
                int col = 0;

                while (col < board.W)
                {
                    board.pic[row][col][0] = 0;
                    board.pic[row][col][1] = 0;
                    board.pic[row][col][2] = 0;
                    col++;
                }

                row++;
            }

            score = score + 100;
            // Check this same row again because the row above moved down.
        }
        else
        {
            y = y - 30;
        }
    }
}

// Draw one simple 5-by-5 letter or number using pixels.
void pixelChar(char letter, int x, int y, int size,
               int red, int green, int blue)
{
    int row = 0;

    while (row < 5)
    {
        const char* line = "00000";

        if (letter == 'P')
        {
            if (row == 0 || row == 2) line = "11110";
            else line = "10001";
            if (row > 2) line = "10000";
        }
        else if (letter == 'R')
        {
            if (row == 0 || row == 2) line = "11110";
            else if (row == 1) line = "10001";
            else if (row == 3) line = "10100";
            else line = "10010";
        }
        else if (letter == 'E')
        {
            if (row == 0 || row == 4) line = "11111";
            else if (row == 2) line = "11110";
            else line = "10000";
        }
        else if (letter == 'S')
        {
            if (row == 0) line = "01111";
            else if (row == 1) line = "10000";
            else if (row == 2) line = "01110";
            else if (row == 3) line = "00001";
            else line = "11110";
        }
        else if (letter == 'C')
        {
            if (row == 0 || row == 4) line = "01111";
            else line = "10000";
        }
        else if (letter == 'N')
        {
            if (row == 0 || row == 4) line = "10001";
            else if (row == 1) line = "11001";
            else if (row == 2) line = "10101";
            else line = "10011";
        }
        else if (letter == 'T')
        {
            if (row == 0) line = "11111";
            else line = "00100";
        }
        else if (letter == 'G')
        {
            if (row == 0) line = "01111";
            else if (row == 1) line = "10000";
            else if (row == 2) line = "10111";
            else if (row == 3) line = "10001";
            else line = "01110";
        }
        else if (letter == 'A')
        {
            if (row == 0) line = "01110";
            else if (row == 2) line = "11111";
            else line = "10001";
        }
        else if (letter == 'M')
        {
            if (row == 0) line = "10001";
            else if (row == 1) line = "11011";
            else if (row == 2) line = "10101";
            else line = "10001";
        }
        else if (letter == 'O')
        {
            if (row == 0 || row == 4) line = "01110";
            else line = "10001";
        }
        else if (letter == 'V')
        {
            if (row < 3) line = "10001";
            else if (row == 3) line = "01010";
            else line = "00100";
        }
        else if (letter == '0')
        {
            if (row == 0 || row == 4) line = "01110";
            else line = "10001";
        }
        else if (letter == '1')
        {
            if (row == 0) line = "00100";
            else line = "01100";
        }
        else if (letter == '2')
        {
            if (row == 0) line = "01110";
            else if (row == 1) line = "10001";
            else if (row == 2) line = "00010";
            else if (row == 3) line = "00100";
            else line = "11111";
        }
        else if (letter == '3')
        {
            if (row == 0 || row == 2 || row == 4) line = "11110";
            else line = "00001";
        }
        else if (letter == '4')
        {
            if (row < 3) line = "10010";
            else if (row == 3) line = "11111";
            else line = "00010";
        }
        else if (letter == '5')
        {
            if (row == 0) line = "11111";
            else if (row == 1) line = "10000";
            else if (row == 2) line = "11110";
            else if (row == 3) line = "00001";
            else line = "11110";
        }
        else if (letter == '6')
        {
            if (row == 0) line = "01111";
            else if (row == 1) line = "10000";
            else if (row == 2) line = "11110";
            else line = "10001";
        }
        else if (letter == '7')
        {
            if (row == 0) line = "11111";
            else if (row == 1) line = "00001";
            else line = "00010";
        }
        else if (letter == '8')
        {
            if (row == 0 || row == 2 || row == 4) line = "01110";
            else line = "10001";
        }
        else if (letter == '9')
        {
            if (row == 0) line = "01110";
            else if (row == 1 || row == 2) line = "10001";
            else if (row == 3) line = "01111";
            else line = "00001";
        }

        int col = 0;

        while (col < 5)
        {
            if (line[col] == '1')
            {
                int a = 0;

                while (a < size)
                {
                    int b = 0;

                    while (b < size)
                    {
                        int yy = y + row * size + a;
                        int xx = x + col * size + b;

                        if (xx >= 0 && xx < img.W && yy >= 0 && yy < img.H)
                        {
                            img.pic[yy][xx][0] = red;
                            img.pic[yy][xx][1] = green;
                            img.pic[yy][xx][2] = blue;
                        }

                        b++;
                    }

                    a++;
                }
            }

            col++;
        }

        row++;
    }
}

// Draw a word using the small pixel letters.
void pixelText(const char* word, int x, int y, int size,
               int red, int green, int blue)
{
    int i = 0;

    while (word[i] != '\0')
    {
        pixelChar(word[i], x, y, size, red, green, blue);
        x = x + size * 6;
        i++;
    }
}

// Start page drawn only into Picture pixels.
void startScreen()
{
    int row = 0;

    while (row < img.H)
    {
        int col = 0;

        while (col < img.W)
        {
            img.pic[row][col][0] = 12;
            img.pic[row][col][1] = 18;
            img.pic[row][col][2] = 38;
            col++;
        }

        row++;
    }

    pixelText("PRESS", 90, 220, 4, 255, 255, 255);
    pixelText("ENTER", 90, 270, 4, 0, 220, 255);

    // Simple button border
    int x = 55;
    while (x < 245)
    {
        img.pic[315][x][0] = 0;
        img.pic[315][x][1] = 220;
        img.pic[315][x][2] = 255;
        img.pic[350][x][0] = 0;
        img.pic[350][x][1] = 220;
        img.pic[350][x][2] = 255;
        x++;
    }
}

// Small score board in the top-right corner.
void drawScoreBoard()
{
    int row = 5;

    while (row < 48)
    {
        int col = 185;

        while (col < 295)
        {
            img.pic[row][col][0] = 25;
            img.pic[row][col][1] = 25;
            img.pic[row][col][2] = 50;
            col++;
        }

        row++;
    }

    pixelText("SCORE", 195, 10, 2, 255, 255, 255);

    int value = score;
    char digits[10];
    int count = 0;

    if (value == 0)
    {
        digits[count] = '0';
        count++;
    }

    while (value > 0 && count < 9)
    {
        digits[count] = '0' + value % 10;
        value = value / 10;
        count++;
    }

    int x = 195;

    while (count > 0)
    {
        count--;
        pixelChar(digits[count], x, 27, 2, 0, 255, 100);
        x = x + 12;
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
        if (canFall(x, y))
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
        if (canFall(x, y))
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
         if(vertical == false)
           {
             blockI(img,x,y,255,0,0);
           }
           else
            {
               blockIV(img,x,y,255,0,0);
            }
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
        if (canFall(x2, y2))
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
        if (canFall(x2, y2))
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
if (zVertical == false)
    blockZ(img, x2, y2, r, g, b);
else
    blockZV(img,x2,y2,0,255,0);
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
        if (canFall(x3, y3))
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
        if (canFall(x3, y3))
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
        if (canFall(x4, y4))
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
        if (canFall(x4, y4))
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
if (mVertical == false)
    blockM(img, x4, y4, r, g, b);
else
    blockMV(img, x4, y4, r, g, b);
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
        if(vertical==true)
        {
         if(x+30<img.W)
    {
        x=x+30;
    }
        }
    if(x+120<img.W)
    {
        x=x+30;
    }
    }
    if(D==2)
    {
        if(zVertical==true)
        {
             if(x+60<img.W)
        {
            x=x+30;
        }
        }
        if(x+90<img.W)
        {
            x=x+30;
        }
    }
    if(D==3)
    {
        if(mVertical==true)
        {
             if(x<img.W)
        {
            x=x+30;
        }
        }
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
        if(mVertical==true)
        {
            x=x-30;
             if(x<img.W)
        {
            x=x-30;
        }
        }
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

int main()
{
    img.W = 300;
    img.H = 600;
    board.W = 300;
board.H = 600;

int row = 0;
while (row < board.H)
{
    int col = 0;
    while (col < board.W)
    {
        board.pic[row][col][0] = 0;
        board.pic[row][col][1] = 0;
        board.pic[row][col][2] = 0;
        col++;
    }
    row++;
}
bool change=false;
    cout << "Q: quit\n";
    bool landed=false;
    while (display(img, 60))
     {
        if (!gameStarted)
        {
            startScreen();

            if (is_key_pressed(257))
            {
                gameStarted = true;
                timer = get_time();
            }

            continue;
        }

        if (gameOver)
        {
            int rr = 0;

            while (rr < img.H)
            {
                int cc = 0;

                while (cc < img.W)
                {
                    img.pic[rr][cc][0] = 70;
                    img.pic[rr][cc][1] = 0;
                    img.pic[rr][cc][2] = 0;
                    cc++;
                }

                rr++;
            }

            pixelText("GAME", 90, 240, 4, 255, 255, 255);
            pixelText("OVER", 90, 290, 4, 255, 255, 255);

            if (is_key_pressed('Q'))
                close_display();

            continue;
        }

        int row = 0;
while (row < img.H)
{
    int col = 0;
    while (col < img.W)
    {
        img.pic[row][col][0] = board.pic[row][col][0];
        img.pic[row][col][1] = board.pic[row][col][1];
        img.pic[row][col][2] = board.pic[row][col][2];
        col++;
    }
    row++;
}
         if(D==1)
        {
          grid(0,0);
        autoDrop(img, x, y, 255, 0, 0, landed);
          if (landed == true)
        {
    if (vertical == false)
        blockI(board, x, y, 255, 0, 0);
    else
        blockIV(board, x, y, 255, 0, 0);

    clearRows();
    landed = false;
    x = 120;
    y = 120;
    vertical = false;
    D = 2;
    if (!canSpawn()) gameOver = true;
         }
        }
 if(D==2)
 {
    
        grid(0,0);
    autoDrop1(img,x2,y2,0,255,0,landed);
 if (landed == true)
{
    if (zVertical == false)
        blockZ(board, x2, y2, 0, 255, 0);
    else
        blockZV(board, x2, y2, 0, 255, 0);

    clearRows();
    landed = false;
    x2 = 120;
    y2 = 120;
    zVertical = false;
    D = 3;
    if (!canSpawn()) gameOver = true;
}
 }
      if(D==3)
 {
        grid(0,0);
        autoDrop2(img,x3,y3,0,0,255,landed);
    if (landed == true)
{
    block(board, x3, y3, 0, 0, 255);

    clearRows();
    landed = false;
    x3 = 120;
    y3 = 120;
    D = 4;
    if (!canSpawn()) gameOver = true;
}
}
    if(D==4)
 {
        grid(0,0);
        autoDrop3(img,x4,y4,255,0,255,landed);
       if (landed == true)
{
    if (mVertical == false)
    blockM(board, x4, y4, 255, 0, 255);
     else
    blockMV(board, x4, y4, 255, 0, 255);

clearRows();
mVertical = false;

    landed = false;
    x4 = 120;
    y4 = 120;
    D = 1;
    if (!canSpawn()) gameOver = true;
}
    }
        drawScoreBoard();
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
 if (is_key_pressed(265) && !landed)
{
    if (D == 1)
        vertical = !vertical;

    if (D == 2)
        zVertical = !zVertical;

    if (D == 4)
        mVertical = !mVertical;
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
*/
