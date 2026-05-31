#ifndef STORAGE_H
#define STORAGE_H
#include <string>
#include <vector>
#include <fstream>
#include "Task_type.h"
#include <sstream>

void saveTasks(const std::vector<Task>& tasks){
    // yahan pe code likho jo tasks ko file me save kare
    // Implementation for saving tasks to a file
    // Example: Save tasks to a file named "tasks.txt"
    std::ofstream outFile("tasks.txt");
    for(int i = 0; i < tasks.size(); i++){
        outFile << tasks[i].name << "," << tasks[i].priority << "," << tasks[i].duration << "," << tasks[i].done << std::endl;
    }
    outFile.close();
}
std::vector<Task> loadTasks() {
    std::vector<Task> tasks;
    std::ifstream inFile("tasks.txt");
    std::string line;
    
    while(std::getline(inFile, line)) {
        Task task;
        // line ko comma se split karo
        // Hint: stringstream use karo
        std::stringstream ss(line);
        std::string token;
        
        std::getline(ss, token, ',');
        task.name = token;
        
        std::getline(ss, token, ',');
        task.description = token;
        
        std::getline(ss, token, ',');
        task.priority = std::stoi(token);
        
        std::getline(ss, token, ',');
        task.done = (token == "1");
        
        tasks.push_back(task);
    }
    return tasks;
}
#endif