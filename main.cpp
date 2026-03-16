#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <cmath>
#include <ctime>

int width = 600, height = 400;
int minutes, hours;
int digits[4];

void get_time(int *hours, int *minutes){
    time_t t = time(NULL);
    tm *timePtr = localtime(&t);

    *minutes = timePtr->tm_min;
    *hours = timePtr->tm_hour;
}

void draw_digit(int digit, float space){

    switch (digit){

        case 0:
            glLineWidth(5);
            glBegin(GL_LINE_LOOP);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.6f + space, -0.3f);
            glVertex2f(-0.9f + space, -0.3f);
            glEnd();
            break;

        case 1:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.6f + space, -0.3f);
            glEnd();
            break;

        case 2:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.6f + space, 0.0f);
            glVertex2f(-0.9f + space, 0.0f);
            glVertex2f(-0.9f + space, -0.3f);
            glVertex2f(-0.6f + space, -0.3f);
            glEnd();
            break;

        case 3:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.75f + space, 0.0f);
            glVertex2f(-0.6f + space, -0.3f);
            glVertex2f(-0.9f + space, -0.3f);
            glEnd();
            break;
        case 4:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.9f + space, 0.0f);
            glVertex2f(-0.6f + space, 0.0f);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.6f + space, -0.3f);
            glEnd();
            break;

        case 5:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.9f + space, 0.0f);
            glVertex2f(-0.6f + space, 0.0f);
            glVertex2f(-0.6f + space, -0.3f);
            glVertex2f(-0.9f + space, -0.3f);
            glEnd();
            break;

        case 6:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.9f + space, -0.3f);
            glVertex2f(-0.6f + space, -0.3f);
            glVertex2f(-0.6f + space, 0.0f);
            glVertex2f(-0.9f + space, 0.0f);
            glEnd();
            break;

        case 7:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.75f + space, -0.3f);
            glEnd();
            break;
        case 8:
            glLineWidth(5);
            glBegin(GL_LINE_LOOP);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.6f + space, 0.1f);
            glVertex2f(-0.9f + space, -0.1f);
            glVertex2f(-0.9f + space, -0.3f);
            glVertex2f(-0.6f + space, -0.3f);
            glVertex2f(-0.6f + space, -0.1f);
            glVertex2f(-0.9f + space, 0.1f);
            glEnd();
            break;

        case 9:
            glLineWidth(5);
            glBegin(GL_LINE_STRIP);
            glVertex2f(-0.6f + space, -0.3f);
            glVertex2f(-0.6f + space, 0.3f);
            glVertex2f(-0.9f + space, 0.3f);
            glVertex2f(-0.9f + space, 0.0f);
            glVertex2f(-0.6f + space, 0.0f);
            glEnd();
            break;
    }
}

void draw_colon(){
    glPointSize(20);
    glBegin(GL_POINTS);
    glVertex2f(0.0f, 0.15f);
    glVertex2f(0.0f, -0.15f);
    glEnd();
}

void render_time(int hours, int minutes){

    digits[0] = hours / 10;
    digits[1] = hours % 10;
    digits[2] = minutes / 10;
    digits[3] = minutes % 10;

    float spacing[4] = {0.0f, 0.4f, 1.1f, 1.5f};

    for(int i = 0; i < 4; i++){
        draw_digit(digits[i], spacing[i]);
    }

    draw_colon();
}

int main(){

    if (!glfwInit())
        return -1;

    GLFWwindow* window = glfwCreateWindow(width, height, "OpenGL Clock", NULL, NULL);

    if (!window){
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);
    glewInit();

    while (!glfwWindowShouldClose(window)){
        get_time(&hours, &minutes);

        glClear(GL_COLOR_BUFFER_BIT);

        render_time(hours, minutes);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
}