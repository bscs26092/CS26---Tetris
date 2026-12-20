
// BSCS26092

// Text function is not working, So wasn't able to display any text on screen.
#include "picture.h"
#include "helper.h"
#include "raylib.h"
#include <iostream>
using namespace std;

Picture img;
bool gameStarted = false;

int board[20][10] = {0};
int piece[4][4];
void startScreen()
{
    int row = 0;
    while (row < img.H)
    {
        int col = 0;
        while (col < img.W)
        {
            img.pic[row][col][0] = 15;
            img.pic[row][col][1] = 15;
            img.pic[row][col][2] = 35;
            col++;
        }
        row++;
    }
    int x=0;
    while(x<img.H)
    {
        int y=0;
        while(y<img.W)
        {
            img.pic[x][y][0] = 120;
            img.pic[x][y][1] = 120;
            img.pic[x][y][2] = 120;
            y++;
        }
        x+=30;
    }
      x=0;
    while(x<img.H)
    {
        int y=0;
        while(y<img.W)
        {
            img.pic[x][y][0] = 120;
            img.pic[x][y][1] = 120;
            img.pic[x][y][2] = 120;
            y+=30;
        }
        x++;;
    }
      x=510;
    while(x<img.H)
    {
        int y=0;
        while(y<img.W-270)
        {
            img.pic[x][y][0] = 255;
            img.pic[x][y][1] = 0;
            img.pic[x][y][2] = 0;
            y++;
        }
        x++;
    }
      x=570;
    while(x<img.H)
    {
        int y=30;
        while(y<img.W-200)
        {
            img.pic[x][y][0] = 255;
            img.pic[x][y][1] = 0;
            img.pic[x][y][2] = 0;
            y++;
        }
        x++;
    }
      x=0;
    while(x<img.H-510)
    {
        int y=0;
        while(y<img.W-270)
        {
            img.pic[x][y][0] = 0;
            img.pic[x][y][1] = 255;
            img.pic[x][y][2] = 0;
            y++;
        }
        x++;
    }
      x=0;
    while(x<img.H-570)
    {
        int y=0;
        while(y<img.W-210)
        {
            img.pic[x][y][0] = 0;
            img.pic[x][y][1] = 255;
            img.pic[x][y][2] = 0;
            y++;
        }
        x++;
    }
      x=570;
    while(x<img.H)
    {
        int y=210;
        while(y<img.W)
        {
            img.pic[x][y][0] = 0;
            img.pic[x][y][1] = 0;
            img.pic[x][y][2] = 255;
            y++;
        }
        x++;
    }
      x=510;
    while(x<img.H)
    {
        int y=270;
        while(y<img.W)
        {
            img.pic[x][y][0] = 0;
            img.pic[x][y][1] = 0;
            img.pic[x][y][2] = 255;
            y++;
        }
        x++;
    }
     x=0;
    while(x<img.H-570)
    {
        int y=210;
        while(y<img.W)
        {
            img.pic[x][y][0] = 255;
            img.pic[x][y][1] = 255;
            img.pic[x][y][2] = 0;
            y++;
        }
        x++;
    }
     x=0;
    while(x<img.H-510)
    {
        int y=270;
        while(y<img.W)
        {
            img.pic[x][y][0] = 255;
            img.pic[x][y][1] = 255;
            img.pic[x][y][2] = 0;
            y++;
        }
        x++;
    }
int press[5][24] =
{
    {1,1,1,1,0, 1,1,1,0,0, 1,1,1,1,0, 1,1,1,1,0, 1,1,1,1},
    {1,0,0,1,0, 1,0,1,0,0, 1,0,0,0,0, 1,0,0,0,0, 1,0,0,0},
    {1,1,1,1,0, 1,1,1,0,0, 1,1,1,1,0, 1,1,1,1,0, 1,1,1,1},
    {1,0,0,0,0, 1,0,0,1,0, 1,0,0,0,0, 0,0,0,1,0, 0,0,0,1},
    {1,0,0,0,0, 1,0,0,1,0, 1,1,1,1,0, 1,1,1,1,0, 1,1,1,1}
};

int enter[5][24] =
{
    {1,1,1,1,0, 1,0,0,0,1, 0,1,1,1,0, 1,1,1,1,0, 1,1,1,0},
    {1,0,0,0,0, 1,1,0,0,1, 0,0,1,0,0, 1,0,0,0,0, 1,0,1,0},
    {1,1,1,1,0, 1,0,1,0,1, 0,0,1,0,0, 1,1,1,1,0, 1,1,1,0},
    {1,0,0,0,0, 1,0,0,1,1, 0,0,1,0,0, 1,0,0,0,0, 1,0,0,1},
    {1,1,1,1,0, 1,0,0,0,1, 0,0,1,0,0, 1,1,1,1,0, 1,0,0,1}
};
int r = 0;
while (r < 5)
{
    int c = 0;
    while (c < 24)
    {
        if (press[r][c] == 1)
        {
            int a = 0;
            while (a < 6)
            {
                int b = 0;
                while (b < 6)
                {
                    img.pic[210 + r * 6 + a][30 + c * 6 + b][0] = 255;
                    img.pic[210 + r * 6 + a][30 + c * 6 + b][1] = 255;
                    img.pic[210 + r * 6 + a][30 + c * 6 + b][2] = 255;
                    b++;
                }
                a++;
            }
        }
        c++;
    }
    r++;
}

r = 0;
while (r < 5)
{
    int c = 0;
    while (c < 24)
    {
        if (enter[r][c] == 1)
        {
            int a = 0;
            while (a < 6)
            {
                int b = 0;
                while (b < 6)
                {
                    img.pic[250 + r * 6 + a][30 + c * 6 + b][0] = 255;
                    img.pic[250 + r * 6 + a][30 + c * 6 + b][1] = 255;
                    img.pic[250 + r * 6 + a][30 + c * 6 + b][2] = 255;
                    b++;
                }
                a++;
            }
        }
        c++;
    }
    r++;
}
}
int shapes[7][4][4] =
{ 
    // I BLOCK
    {
        {0,0,0,0},
        {1,1,1,1},
        {0,0,0,0},
        {0,0,0,0}
    },

    // Z BLOCK
    {
        {1,1,0,0},
        {0,1,1,0},
        {0,0,0,0},
        {0,0,0,0}
    },

    // SQUARE BLOCK
    {
        {1,1,0,0},
        {1,1,0,0},
        {0,0,0,0},
        {0,0,0,0}
    },

    // M / T BLOCK
    {
        {0,1,0,0},
        {1,1,1,0},
        {0,0,0,0},
        {0,0,0,0}
    },

    // L BLOCK
    {
        {0,0,1,0},
        {1,1,1,0},
        {0,0,0,0},
        {0,0,0,0}
    },

    // J BLOCK
    {
        {1,0,0,0},
        {1,1,1,0},
        {0,0,0,0},
        {0,0,0,0}
    },

    // S BLOCK
    {
        {0,1,1,0},
        {1,1,0,0},
        {0,0,0,0},
        {0,0,0,0}
    }
};

int red[7]   = {0,0,255,180,255,50,0};
int green[7] = {220,255,220,0,140,100,255};
int blue[7]  = {255,50,0,255,0,255,100};

int x = 3;
int y = 0;
int type = 0;
int nextBlock = 0;
int score = 0;

bool landed = false;
bool gameOver = false;

double timer = 0;

// MAKE A NEW BLOCK
void newBlock()
{
    type = nextBlock;

    nextBlock++;

    if (nextBlock == 7)
    {
        nextBlock = 0;
    }

    int row = 0;

    while (row < 4)
    {
        int col = 0;

        while (col < 4)
        {
            piece[row][col] = shapes[type][row][col];
            col++;
        }

        row++;
    }

    x = 3;
    y = 0;

    landed = false;
}

// CHECK IF BLOCK CAN MOVE
bool canMove(int newX, int newY, int test[4][4])
{
    int row = 0;

    while (row < 4)
    {
        int col = 0;

        while (col < 4)
        {
            if (test[row][col] == 1)
            {
                int bx = newX + col;
                int by = newY + row;

                if (bx < 0)
                    return false;

                if (bx >= 10)
                    return false;

                if (by >= 20)
                    return false;

                if (by >= 0)
                {
                    if (board[by][bx] != 0)
                        return false;
                }
            }

            col++;
        }

        row++;
    }

    return true;
}
void rotateBlock()
{
    int temp[4][4];

    int row = 0;

    while (row < 4)
    {
        int col = 0;

        while (col < 4)
        {
            temp[row][col] = piece[3 - col][row];
            col++;
        }

        row++;
    }

    if (canMove(x, y, temp))
    {
        row = 0;

        while (row < 4)
        {
            int col = 0;

            while (col < 4)
            {
                piece[row][col] = temp[row][col];
                col++;
            }

            row++;
        }
    }
}
void saveBlock()
{
    int row = 0;

    while (row < 4)
    {
        int col = 0;

        while (col < 4)
        {
            if (piece[row][col] == 1)
            {
                int bx = x + col;
                int by = y + row;

                if (by >= 0)
                {
                    board[by][bx] = type + 1;
                }
            }

            col++;
        }

        row++;
    }
}
void clearLines()
{
    int row = 19;

    while (row >= 0)
    {
        bool full = true;

        int col = 0;

        while (col < 10)
        {
            if (board[row][col] == 0)
            {
                full = false;
            }

            col++;
        }

        if (full)
        {
            int r = row;

            while (r > 0)
            {
                col = 0;

                while (col < 10)
                {
                    board[r][col] = board[r - 1][col];
                    col++;
                }

                r--;
            }

            col = 0;

            while (col < 10)
            {
                board[0][col] = 0;
                col++;
            }

            score = score + 100;

            cout << "Score: " << score << endl;
        }
        else
        {
            row--;
        }
    }
}
void drawCell(int cellX, int cellY, int r, int g, int b)
{
    int startX = cellX * 30;
    int startY = cellY * 30;

    int row = startY;

    while (row < startY + 30)
    {
        int col = startX;

        while (col < startX + 30)
        {
            img.pic[row][col][0] = r;
            img.pic[row][col][1] = g;
            img.pic[row][col][2] = b;

            col++;
        }

        row++;
    }
}
void drawGame()
{
    int row = 0;
    while (row < img.H)
    {
        int col = 0;
        while (col < img.W)
        {
            img.pic[row][col][0] = 15;
            img.pic[row][col][1] = 15;
            img.pic[row][col][2] = 35;

            col++;
        }
        row++;
    }
    row = 0;
    while (row < 20)
    {
        int col = 0;
        while (col < 10)
        {
            if (board[row][col] != 0)
            {
                int t = board[row][col] - 1;
                drawCell(col, row,
                    red[t], green[t], blue[t]);
            }
            col++;
        }
        row++;
    }
    if (!gameOver)
    {
        row = 0;
        while (row < 4)
        {
            int col = 0;
            while (col < 4)
            {
                if (piece[row][col] == 1)
                {
                    drawCell(x + col, y + row,
                        red[type], green[type], blue[type]);
                }
                col++;
            }
            row++;
        }
    }
    int gx = 0;
    while (gx < img.W)
    {
        row = 0;
        while (row < img.H)
        {
            img.pic[row][gx][0] = 70;
            img.pic[row][gx][1] = 70;
            img.pic[row][gx][2] = 90;

            row++;
        }
        gx = gx + 30;
    }
    int gy = 0;
    while (gy < img.H)
    {
        int col = 0;
        while (col < img.W)
        {
            img.pic[gy][col][0] = 70;
            img.pic[gy][col][1] = 70;
            img.pic[gy][col][2] = 90;

            col++;
        }
        gy = gy + 30;
    }
}
void restartGame()
{
    int row = 0;
    while (row < 20)
    {
        int col = 0;
        while (col < 10)
        {
            board[row][col] = 0;
            col++;
        }
        row++;
    }
    score = 0;
    nextBlock = 0;
    gameOver = false;
    timer = get_time();
    newBlock();
}

int main()
{
    img.W = 300;
    img.H = 600;
    cout << "WELCOME TO TETRIS!" << endl;
    cout<<"Press Enter To Start"<<endl;
    cout << "Left arrow  - Move left" << endl;
    cout << "Right arrow - Move right" << endl;
    cout << "Down arrow  - Move down" << endl;
    cout << "Up arrow    - Rotate" << endl;
    cout << "Q           - Quit" << endl;
    cout << "R           - Restart" << endl;
    timer = get_time();


while (display(img, 60))
{
     if (!gameStarted)
    {
        startScreen();
    
        if (is_key_pressed(257)) // ENTER
        {
            gameStarted = true;
            newBlock();
            timer = get_time();
        }
        continue;
    }
        if (is_key_pressed('Q'))
        {
            close_display();
        }
        if (gameOver)
        {
            if (is_key_pressed('R'))
            {
                restartGame();
            }
        }
        if (!gameOver)
        {
            if (is_key_pressed(263))
            {
                if (canMove(x - 1, y, piece))
                {
                    x--;
                }
            }
            if (is_key_pressed(262))
            {
                if (canMove(x + 1, y, piece))
                {
                    x++;
                }
            }
            if (is_key_pressed(265))
            {
                rotateBlock();
            }
            if (is_key_pressed(264))
            {
                if (canMove(x, y + 1, piece))
                {
                    y++;
                }
                else
                {
                    landed = true;
                }
            }
            if (get_time() - timer >= 0.5)
            {
                if (canMove(x, y + 1, piece))
                {
                    y++;
                }
                else
                {
                    landed = true;
                }
                timer = get_time();
            }
            if (landed)
            {
                saveBlock();
                clearLines();
                newBlock();
                if (!canMove(x, y, piece))
                {
                    gameOver = true;
                    cout << "GAME OVER!" << endl;
                    cout << "Final score: " << score << endl;
                    cout << "Press R to restart." << endl;
                }
                timer = get_time();
            }
        }
          
        drawGame();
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
