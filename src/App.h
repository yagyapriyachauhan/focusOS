
#ifndef APP_H
#define APP_H

#include <iostream>
#include "renderer.h"
#include "input.h"
#include "Task.h"
#include "Notes.h"
#include "Music.h"

enum class Screen{
    TASKS,
    NOTES,
    MUSIC
};

class App{
    public:
        void run(){
            isRunning = true;
            while(isRunning){
                render();
                char key = getKeyPress();
                handleInput(key);
            }
        }
        private:
        void render(){
            clearScreen();
            drawBox(10, 5, 30, 10);
            moveCursor(12, 7);
            std::cout << "Welcome to the App!";
                   if(currentScreen == Screen::TASKS) {
                    taskManager.render();
                   } else if(currentScreen == Screen::NOTES) {
                              notesManager.render();
                   } else if(currentScreen == Screen::MUSIC) {
                                musicManager.render();
                 }
                 drawStatusBar(24);  // ← har screen ke baad status bar render karna hai
                
        }
        void handleInput(char key){
            if(key == 'q') {
                taskManager.save();
                isRunning = false; 
            }// q press karne pe app band ho jayega
            if(currentScreen == Screen::TASKS) {
             taskManager.handleInput(key);
            }
            if(currentScreen == Screen::NOTES) {
                notesManager.handleInput(key);
            }
            if(currentScreen == Screen::MUSIC) {
                musicManager.handleInput(key);
            }
            if(key == '1') currentScreen = Screen::TASKS;
            if(key == '2') currentScreen = Screen::NOTES;
            if(key == '3') currentScreen = Screen::MUSIC; 
        }
        bool isRunning;
        Screen currentScreen = Screen::TASKS;
        TaskManager taskManager;
        NotesManager notesManager;
        MusicManager musicManager;
};


#endif