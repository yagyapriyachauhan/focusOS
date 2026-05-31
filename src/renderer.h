
#ifndef RENDERER_H
#define RENDERER_H

#include<cstdlib>//c++ ka hader ha jo system("cls") ya system("clear") ko support karta hai
#include<iostream>
void clearScreen(){
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

void moveCursor(int x, int y) {
   std:: cout<<"\033["<< y <<";"<< x <<"H";
}

void setColor(int color) {
    std::cout << "\033[" << color << "m";
}

void resetColor() {
    std::cout << "\033[0m";
}
void drawBox(int x, int y, int width, int height){
    for(int i = 0; i<height; i++){
        moveCursor(x, y+i);
        for(int j = 0; j<width; j++){
            if(i==0 && j==0){
                std::cout << "\u250C";
            }
            else if(i==0 && j==width-1){
                std::cout << "\u2510";
            }
            else if(i==height-1 && j==0){
                std::cout << "\u2514";
            }
            else if(i==height-1 && j==width-1){
                std::cout << "\u2518";
            }
            else if(i==0 || i==height-1){
                std::cout << "\u2500";
            }
            else if(j==0 || j==width-1){
                std::cout << "\u2502";
            } else {
                std::cout << " ";
            }
        }
    }
}
void drawStatusBar(int terminalHeight) {
    moveCursor(1, terminalHeight);  // sabse neeche jaao
    setColor(44);  // blue background
    setColor(37);  // white text
    // tumhe likhna hai — cout se bar print karo
        std::cout << "  [1] Tasks  [2] Notes  [3] Music  [q] Quit  ";
    resetColor();
}

#endif