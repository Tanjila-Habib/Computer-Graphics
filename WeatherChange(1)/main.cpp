#include <GL/glut.h>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>
#include<iostream>

enum Weather { SUNNY, OVERCAST, RAINY };
Weather currentWeather = SUNNY;

float rainSpeed = 0.02f;

struct Raindrop {
    float x, y;
};

std::vector<Raindrop> raindrops;

void initRain(int numDrops = 100) {
    raindrops.clear();
    for (int i = 0; i < numDrops; ++i) {
        float x = (rand() % 200 - 100) / 100.0f;
        float y = (rand() % 200) / 100.0f;
        raindrops.push_back({x, y});
    }
}

void drawCircle(float cx, float cy, float radius, int segments = 100) {
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);
    for (int i = 0; i <= segments; ++i) {
        float angle = 2.0f * 3.1415926f * float(i) / float(segments);
        float x = radius * cosf(angle);
        float y = radius * sinf(angle);
        glVertex2f(cx + x, cy + y);
    }
    glEnd();
}
void drawSky() {
    switch (currentWeather) {
        case SUNNY: glColor3f(0.682f, 0.839f, 0.945f);; break;
        case OVERCAST: glClearColor(0.6f, 0.6f, 0.6f, 1.0f); break;
        case RAINY: glClearColor(0.2f, 0.2f, 0.3f, 1.0f); break;
    }
    glClear(GL_COLOR_BUFFER_BIT);
}

void drawSun() {
    if (currentWeather != SUNNY) return;
    glColor3f(1.0f, 1.0f, 0.0f);
    drawCircle(-0.75f, 0.75f, 0.15f);
}

void drawRain() {
    if (currentWeather != RAINY) return;
    glColor3f(0.6f, 0.8f, 1.0f);
    glBegin(GL_LINES);
    for (auto &drop : raindrops) {
        glVertex2f(drop.x, drop.y);
        glVertex2f(drop.x, drop.y - 0.05f);
    }
    glEnd();
}
   void base(){
    glColor3f(0.941f, 0.698f, 0.478f);
    glBegin(GL_QUADS);
    glVertex2f(-0.4f, -0.8f); glVertex2f(0.4f, -0.8f);
    glVertex2f(0.4f, -0.2f); glVertex2f(-0.4f, -0.2f);
    glEnd();
   }
    void roof(){
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_TRIANGLES);
    glVertex2f(-0.45f, -0.2f); glVertex2f(0.45f, -0.2f);
    glVertex2f(0.0f, 0.2f);
    glEnd();
    }
    void door()
    {
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(-0.1f, -0.8f); glVertex2f(0.1f, -0.8f);
    glVertex2f(0.1f, -0.5f); glVertex2f(-0.1f, -0.5f);
    glEnd();
}void drawHouse() {
    base();
    roof();
    door();
}


void updateRain() {
    for (auto &drop : raindrops) {
        drop.y -= rainSpeed;
        if (drop.y < -1.0f) {
            drop.y = 1.0f;
            drop.x = (rand() % 200 - 100) / 100.0f;
        }
    }
}

void changeWeather(int value) {
    currentWeather = static_cast<Weather>((currentWeather + 1) % 3);
    if (currentWeather == RAINY) initRain();
    glutTimerFunc(5000, changeWeather, 0);
    glutPostRedisplay();
}
void keyboard(unsigned char key, int x, int y) {
    switch (key) {
        case 's':  // Sunny
        case 'S':
            currentWeather = SUNNY;
            break;
        case 'o':  // Overcast
        case 'O':
            currentWeather = OVERCAST;
            break;
        case 'r':  // Rainy
        case 'R':
            currentWeather = RAINY;
            initRain(); // Initialize rain drops if switching to rainy
            break;
        case 27:  // ESC key to exit
            exit(0);
    }
    glutPostRedisplay();
}

void display() {
    drawSky();
    drawHouse();
    drawSun();
    if (currentWeather == RAINY) updateRain();
    drawRain();
    glutSwapBuffers();
}

void reshape(int w, int h) {
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);
    glMatrixMode(GL_MODELVIEW);
}

void idle() {
    glutPostRedisplay();
}

int main(int argc, char** argv) {
    srand(time(0));
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Weather Change");

    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutIdleFunc(idle);
      glutKeyboardFunc(keyboard);

    //glutTimerFunc(7000, changeWeather, 0);

    glClearColor(0.4f, 0.7f, 1.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0, 1.0, -1.0, 1.0);

    glutMainLoop();
    return 0;
}
