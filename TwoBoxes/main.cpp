#include <GL/glut.h>

float box1_x = -0.9f;
float box2_x = 0.9f;


float speed1 = 0.01f;
float speed2 = -0.01f;

void drawBox1() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
        glVertex2f(box1_x, 0.2f);
        glVertex2f(box1_x + 0.2f, 0.2f);
        glVertex2f(box1_x + 0.2f, 0.4f);
        glVertex2f(box1_x, 0.4f);
    glEnd();
}

void drawBox2() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_QUADS);
        glVertex2f(box2_x, -0.4f);
        glVertex2f(box2_x - 0.2f, -0.4f);
        glVertex2f(box2_x - 0.2f, -0.2f);
        glVertex2f(box2_x, -0.2f);
    glEnd();
}

void update(int value) {
    box1_x += speed1;
    box2_x += speed2;


    if (box1_x > 1.0f) box1_x = -1.0f;
    if (box2_x < -1.0f) box2_x = 1.0f;

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    drawBox1();
    drawBox2();

    glutSwapBuffers();
}

void init() {
    glClearColor(0.9f, 0.9f, 0.9f, 1.0f);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(600, 400);
    glutCreateWindow("Two Boxes");

    init();
    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}

