#include <GL/glut.h>
#include <cmath>

float wheelAngle = 0.0f;
float carPosX = -1.2f;
void drawwheel(float x, float y, float radius) {
    glPushMatrix();
    glTranslatef(x, y, 0.0f);
    glRotatef(wheelAngle, 0.0f, 0.0f, 1.0f);

    glColor3f(0.1f, 0.1f, 0.1f);
    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++) {
        float rad = i * 3.14159 / 180;
        glVertex2f(cos(rad) * radius, sin(rad) * radius);
    }
    glEnd();
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_LINES);
    for (int i = 0; i < 6; i++) {
        float rad = i * 60 * 3.14159 / 180;
        glVertex2f(0.0f, 0.0f);
        glVertex2f(cos(rad) * radius, sin(rad) * radius);
    }
    glEnd();
    glPopMatrix();
}


void drawcarBody() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(-0.6f, -0.2f);
    glVertex2f(0.6f, -0.2f);
    glVertex2f(0.6f, 0.0f);
    glVertex2f(-0.6f, 0.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-0.4f, 0.0f);
    glVertex2f(0.4f, 0.0f);
    glVertex2f(0.2f, 0.2f);
    glVertex2f(-0.2f, 0.2f);
    glEnd();
}
void window()
{
    glColor3f(0.5f, 0.8f, 1.0f);
    glBegin(GL_POLYGON);
    glVertex2f(-0.18f, 0.05f);
    glVertex2f(-0.05f, 0.05f);
    glVertex2f(-0.05f, 0.15f);
    glVertex2f(-0.18f, 0.15f);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(0.05f, 0.05f);
    glVertex2f(0.18f, 0.05f);
    glVertex2f(0.18f, 0.15f);
    glVertex2f(0.05f, 0.15f);
    glEnd();
}

void update(int value) {
    wheelAngle += 5.0f;
    if (wheelAngle > 360) wheelAngle -= 360;
    carPosX += 0.01f;
    if (carPosX > 1.2f) carPosX = -1.2f;
    glutPostRedisplay();
    glutTimerFunc(30, update, 0);
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glPushMatrix();
    glTranslatef(carPosX, 0.0f, 0.0f);
    drawcarBody();
    drawwheel(-0.4f, -0.2f, 0.1f);
    drawwheel(0.4f, -0.2f, 0.1f);
    window();
    glPopMatrix();
    glutSwapBuffers();
}
void init() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0f, 1.0f, -0.5f, 0.5f);
}
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 400);
    glutCreateWindow("Moving Car");
    init();
    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);
    glutMainLoop();
    return 0;
}
