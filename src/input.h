
#ifndef INPUT_H
#define INPUT_H
#ifdef _WIN32
    #include <conio.h>
#else
    #include <termios.h>
    #include <unistd.h>
#endif

char getKeyPress() {
    #ifdef _WIN32
        return _getch();
    #else
        struct termios old_termios;
        tcgetattr(STDIN_FILENO, &old_termios);
        struct termios new_termios = old_termios;
        new_termios.c_lflag &= ~(ICANON | ECHO);
        tcsetattr(STDIN_FILENO, TCSANOW, &new_termios);
        char c = getchar();
        tcsetattr(STDIN_FILENO, TCSANOW, &old_termios);
        return c;
    #endif
}


#endif
