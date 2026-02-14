#include <GL/glut.h>
#include <vector>
#include <cstdlib> // For rand()
#include <ctime>   // For time()


const float minX = 0.0f, maxX = 10.0f;
const float minY = 0.0f, maxY = 10.0f;

const int numDrops = 100;
const float dropSpeed = 0.1f;
const float floodRiseSpeed = 0.005f;

struct Raindrop {
    float x, y;
};

std::vector<Raindrop> drops;
float floodLevel = 0.0f;

void initRaindrops() {
    drops.clear();
    for (int i = 0; i < numDrops; i++) {
        Raindrop d;
        d.x = (float)(rand() % 1000) / 1000.0f * maxX;
        d.y = minY + maxY * ((float)(rand() % 1000) / 1000.0f);
        drops.push_back(d);
    }
}

void drawRaindrops() {
    glColor3f(0.2f, 0.4f, 1.0f);
    glPointSize(3);
    glBegin(GL_POINTS);
    for (auto& d : drops) {
        glVertex2f(d.x, d.y);
    }
    glEnd();
}

void updateRaindrops() {
    bool anyHitFlood = false;
    for (auto& d : drops) {
        d.y -= dropSpeed;
        if (d.y <= floodLevel) {
            d.y = maxY;
            d.x = (float)(rand() % 1000) / 1000.0f * maxX;
            anyHitFlood = true;
        }
    }

    if (anyHitFlood) {
        floodLevel += floodRiseSpeed;
        if (floodLevel > maxY) floodLevel = maxY;
    }
}

void drawFlood() {
    glColor3f(0.0f, 0.3f, 0.7f); // Darker blue flood
    glBegin(GL_QUADS);
    glVertex2f(minX, minY);
    glVertex2f(maxX, minY);
    glVertex2f(maxX, floodLevel);
    glVertex2f(minX, floodLevel);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    drawFlood();
    drawRaindrops();

    glutSwapBuffers();
}

void update(int value) {
    updateRaindrops();

    glutPostRedisplay();
    glutTimerFunc(30, update, 0);
}

void init() {
    glClearColor(0.8f, 0.8f, 0.8f, 1.0f); // Light gray sky
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(minX, maxX, minY, maxY);

    srand(time(NULL));
    initRaindrops();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Rain and Flood Simulation");

    init();

    glutDisplayFunc(display);
    glutTimerFunc(30, update, 0);

    glutMainLoop();
    return 0;
}
