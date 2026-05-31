#ifndef MUSIC_H
#define MUSIC_H 
#include <iostream>
#include "renderer.h"
#include <string>
#include <vector>
class MusicManager {
    public:
        void render() {
            clearScreen();
            drawBox(50, 3, 40, 15);
            moveCursor(52, 5);
            std::cout << "Music Screen" << std::endl;
            for(size_t i = 0; i < songs.size(); i++){
                moveCursor(52, 7 + i*2);
                std::cout << (i+1) << ". " << songs[i];
            }
            moveCursor(52, 23);
            std::cout << "Press 'a' to add song";
        }

        void handleInput(char key) {
            if(key == 'a') {
                std::string songName;
                std::cout << "Enter song name: ";
                std::getline(std::cin, songName);
                songs.push_back(songName);
            }
                if(key == 'p' && songs.size() > 0) {
        play(songs[0]);  // pehla song bajao
    }
    if(key == 's') {
        stop();
    }
        }
        void play(std::string songName){
                 stop(); // pehle jo chal raha hai band karo
                 std::string cmd = "start /B ffplay -nodisp -autoexit \"" + songName + "\"";
                 system(cmd.c_str());
                 isPlaying = true;
                 currentSong = songName;
        }
        void stop(){
                #ifdef _WIN32
                system("taskkill /F /IM ffplay.exe >nul 2>&1");
                 #else
                 system("pkill ffplay");
                  #endif
                 isPlaying = false;
                  currentSong = "";
                  std::cout << "Music stopped." << std::endl;
        }
    private:
        bool isPlaying = false;
        std::string currentSong = "";
        std::vector<std::string> songs;
};

#endif