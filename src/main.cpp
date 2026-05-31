#include<iostream>
#include<windows.h>
#include "input.h"
#include "renderer.h"
#include "App.h"
using namespace std;
int main()
{
    SetConsoleOutputCP(65001);
    App app;
    app.run();
  cout<<"Focus is starting"<<endl;
  return 0;  
} 
