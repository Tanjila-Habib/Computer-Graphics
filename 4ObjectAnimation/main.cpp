#include <GL/glut.h>

bool showObj1 = true;
bool showObj2 = true;
bool showObj3 = true;
bool showObj4 = true;


float x1 = 0.0f;
float x2 = 11.0f;
float y3 = 11.0f;
float y4 = 0.0f;

void drawObject1() {
    glPointSize(10);
    glBegin(GL_POINTS);
    glColor3f(1.0, 0.0, 0.0); // red
    glVertex2f(x1, 2.0f);
    glEnd();
}

void drawObject2() {
    glLineWidth(3);
    glBegin(GL_LINES);
    glColor3f(0.0, 1.0, 0.0); // green
    glVertex2f(x2, 4.0f);
    glVertex2f(x2 - 1.0f, 4.0f);
    glEnd();
}

void drawObject3() {
    glBegin(GL_TRIANGLES);
    glColor3f(1.0, 1.0, 1.0); // white
    glVertex2f(7.0f, y3);
    glVertex2f(6.5f, y3 + 1.0f);
    glVertex2f(7.5f, y3 + 1.0f);
    glEnd();
}

void drawObject4() {
    glBegin(GL_QUADS);
    glColor3f(1.0, 1.0, 0.0); // yellow
    glVertex2f(3.0f, y4);
    glVertex2f(4.0f, y4);
    glVertex2f(4.0f, y4 + 1.0f);
    glVertex2f(3.0f, y4 + 1.0f);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    if (showObj1) drawObject1();
    if (showObj2) drawObject2();
    if (showObj3) drawObject3();
    if (showObj4) drawObject4();

    glutSwapBuffers();
}

void update(int) {
    x1 += 0.05f;
    if (x1 > 11.0f) x1 = 0.0f;
    x2 -= 0.05f;
    if (x2 < 0.0f) x2 = 11.0f;

    y3 -= 0.05f;
    if (y3 < 0.0f) y3 = 11.0f;

    y4 += 0.05f;
    if (y4 > 11.0f) y4 = 0.0f;

    glutPostRedisplay();
    glutTimerFunc(30, update, 0);
}

void init() {
    glClearColor(0.2f, 0.2f, 0.2f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(1, 10, 1, 10);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("4 Object Animation scaled 1 to 10");

    init();
    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}
