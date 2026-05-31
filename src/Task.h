
#ifndef TASK_H
#define TASK_H
#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include "renderer.h"
#include "storage.h"
#include "Task_type.h"

class TaskManager{
    public:
        TaskManager() {
        tasks = loadTasks();  // program start pe load
    }
        void addTask(std::string Title){
            Task task;
            task.name = Title;
            tasks.push_back(task);
        }
        void completeTask(int index){
            if(index >= 0 && index < tasks.size()){
                tasks.at(index).done = true;
            }
        }
        void render(){// 1. box draw karo
    // 2. title likho "TASKS"
    // 3. loop lagao tasks vector pe
    //    har task ke liye ek line print karo
    //    done hai toh [x] nahi toh [ ]
    // 4. neeche instructions likho
            clearScreen();
            drawBox(5, 3, 40, 15);
            moveCursor(7, 5);
            std::cout << "TASKS";
            for(size_t i = 0; i < tasks.size(); i++){
                moveCursor(7, 7 + i);
                std::cout << (i+1) << ". " << (tasks[i].done ? "[x] " : "[ ] ")<< tasks[i].name;
            }
            moveCursor(7, 23);
            std::cout << "Press 'a' to add task, '0-9' to complete task";
        }

        void handleInput(char key){
            if(key == 'a'){
                std::string title;
                std::cout << "Enter task title: ";
                std::getline(std::cin, title);
                addTask(title);
            }
            if(key >= '0' && key <= '9'){
                int index = key - '0';
                completeTask(index);
            }
        }
        void save() {
            saveTasks(tasks);
        }
    private:
        std::vector<Task> tasks;
};
#endif