#include <GL/glut.h>
#include <cmath>
#include <vector>
#include <cstdlib>
#include <ctime>

enum Weather { SUNNY, OVERCAST, RAINY };
Weather currentWeather = SUNNY;

float carX = -1.2f;
float wheelAngle = 0.0f;
float speed = 0.01f;

struct Raindrop {
    float x, y;
};

std::vector<Raindrop> raindrops;

void initRain(int count = 100) {
    raindrops.clear();
    for (int i = 0; i < count; ++i) {
        float x = (rand() % 200 - 100) / 100.0f;
        float y = (rand() % 100) / 50.0f;
        raindrops.push_back({ x, y });
    }
}

void updateRain() {
    for (auto& drop : raindrops) {
        drop.y -= 0.02f;
        if (drop.y < -0.5f) {
            drop.y = 0.5f;
            drop.x = (rand() % 200 - 100) / 100.0f;
        }
    }
}

void drawRain() {
    if (currentWeather != RAINY) return;
    glColor3f(0.6f, 0.8f, 1.0f);
    glBegin(GL_LINES);
    for (const auto& drop : raindrops) {
        glVertex2f(drop.x, drop.y);
        glVertex2f(drop.x, drop.y - 0.05f);
    }
    glEnd();
}

void drawSun() {
    if (currentWeather != SUNNY) return;

    float cx = 0.8f, cy = 0.35f, r = 0.1f;

    // Sun body
    glColor3f(1.0f, 1.0f, 0.0f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);
    for (int i = 0; i <= 360; ++i) {
        float angle = i * 3.14159f / 180;
        glVertex2f(cx + cos(angle) * r, cy + sin(angle) * r);
    }
    glEnd();

    // Sun rays
    glColor3f(1.0f, 1.0f, 0.0f);
    glBegin(GL_LINES);
    for (int i = 0; i < 8; ++i) {
        float angle = i * 3.14159f / 4;
        glVertex2f(cx, cy);
        glVertex2f(cx + cos(angle) * (r + 0.05f), cy + sin(angle) * (r + 0.05f));
    }
    glEnd();
}

void drawSky() {
    switch (currentWeather) {
        case SUNNY:    glClearColor(0.5f, 0.8f, 1.0f, 1.0f); break;
        case OVERCAST: glClearColor(0.6f, 0.6f, 0.6f, 1.0f); break;
        case RAINY:    glClearColor(0.2f, 0.2f, 0.3f, 1.0f); break;
    }
    glClear(GL_COLOR_BUFFER_BIT);
}

void drawWheel(float x, float y, float r) {
    glPushMatrix();
    glTranslatef(x, y, 0.0f);
    glRotatef(wheelAngle, 0.0f, 0.0f, 1.0f);

    glColor3f(0.1f, 0.1f, 0.1f);
    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; ++i) {
        float rad = i * 3.14159f / 180;
        glVertex2f(cos(rad) * r, sin(rad) * r);
    }
    glEnd();

    glColor3f(1, 1, 1);
    glBegin(GL_LINES);
    for (int i = 0; i < 6; i++) {
        float rad = i * 60 * 3.14159f / 180;
        glVertex2f(0.0f, 0.0f);
        glVertex2f(cos(rad) * r, sin(rad) * r);
    }
    glEnd();
    glPopMatrix();
}
void drawCarBody() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(-0.6f, -0.2f); glVertex2f(0.6f, -0.2f);
    glVertex2f(0.6f, 0.0f);   glVertex2f(-0.6f, 0.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-0.4f, 0.0f); glVertex2f(0.4f, 0.0f);
    glVertex2f(0.2f, 0.2f);  glVertex2f(-0.2f, 0.2f);
    glEnd();
}

void drawWindows() {
    glColor3f(0.9569f, 0.8157f, 0.2471f);
    glBegin(GL_POLYGON);
    glVertex2f(-0.18f, 0.05f); glVertex2f(-0.05f, 0.05f);
    glVertex2f(-0.05f, 0.15f); glVertex2f(-0.18f, 0.15f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(0.05f, 0.05f); glVertex2f(0.18f, 0.05f);
    glVertex2f(0.18f, 0.15f); glVertex2f(0.05f, 0.15f);
    glEnd();
}

void drawCar() {
    glPushMatrix();
    glTranslatef(carX, 0.0f, 0.0f);
    drawCarBody();
    drawWindows();
    drawWheel(-0.4f, -0.2f, 0.1f);
    drawWheel(0.4f, -0.2f, 0.1f);
    glPopMatrix();
}

void display() {
    drawSky();
    drawSun();
    drawRain();
    drawCar();
    glutSwapBuffers();
}

void update(int value) {
    carX += speed;
    wheelAngle -= 5.0f;
    if (wheelAngle < -360) wheelAngle += 360;

    if (carX > 1.2f) {
        carX = -1.2f;
        currentWeather = static_cast<Weather>((currentWeather + 1) % 3);
        if (currentWeather == RAINY) {
            initRain();
        }
    }

    if (currentWeather == RAINY) updateRain();

    glutPostRedisplay();
    glutTimerFunc(30, update, 0);
}

void init() {
    srand(time(0));
    glClearColor(1.0, 1.0, 1.0, 1.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1, 1, -0.5, 0.5);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 400);
    glutCreateWindow("Car Moving Through Weather Scenarios");

    init();
    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);
    glutMainLoop();
    return 0;
}
