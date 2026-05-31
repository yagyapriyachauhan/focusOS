#ifndef NOTES_H
#define NOTES_H
#include <iostream>
#include<vector>
#include "renderer.h"

struct Note {
    std::string content;
    std::string title;
};

class NotesManager{
    public:
        NotesManager() {
        }
        void addNote(std::string title, std::string content){
            Note note;
            note.title = title;
            note.content = content;
            notes.push_back(note);
        }

        void render(){
            clearScreen();
            drawBox(50, 3, 40, 15);
            moveCursor(52, 5);
            std::cout << "Notes Screen" << std::endl;
            for(size_t i = 0; i < notes.size(); i++){
                moveCursor(52, 7 + i*2);
                std::cout << (i+1) << ". " << notes[i].title;
                moveCursor(52, 8 + i*2);
                std::cout << "   " << notes[i].content;
            }
            moveCursor(52, 23);
            std::cout << "Press 'a' to add note";

        }
        void handleInput(char key){
            if(key == 'a'){
                std::string title, content;
                std::cout << "Enter note title: ";
                std::getline(std::cin, title);
                std::cout << "Enter note content: ";
                std::getline(std::cin, content);
                addNote(title, content);
            }
        }
        private:
            std::vector<Note> notes;
};

#endif