#include <GL/glut.h>
#include <cmath>

float bladeAngle = 0.0f;
void drawBase() {
    glColor3f(0.4f, 0.2f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(-0.1f, -0.4f);
    glVertex2f(0.1f, -0.4f);
    glVertex2f(0.04f, 0.2f);
    glVertex2f(-0.04f, 0.2f);
    glEnd();
}
void drawNacelle() {
    glColor3f(0.6f, 0.6f, 0.6f);
    glBegin(GL_POLYGON);
    glVertex2f(-0.05f, 0.2f);
    glVertex2f(0.05f, 0.2f);
    glVertex2f(0.05f, 0.25f);
    glVertex2f(-0.05f, 0.25f);
    glEnd();
}
void drawBlade(float angle) {
    glPushMatrix();
    glRotatef(angle, 0.0f, 0.0f, 1.0f);
    glColor3f(0.9f, 0.1f, 0.1f);
    glBegin(GL_POLYGON);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(0.04f, 0.5f);
    glVertex2f(-0.04f, 0.5f);
    glEnd();
    glPopMatrix();
}
void drawBlades() {
    glPushMatrix();
    glTranslatef(0.0f, 0.25f, 0.0f);
    glRotatef(bladeAngle, 0.0f, 0.0f, 1.0f);
    drawBlade(0.0f);
    drawBlade(120.0f);
    drawBlade(240.0f);
    glPopMatrix();
}
void update(int value) {
    bladeAngle += 2.0f;
    if (bladeAngle > 360.0f)
        bladeAngle -= 360.0f;

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}
void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    drawBase();
    drawNacelle();
    drawBlades();

    glutSwapBuffers();
}
void init() {
    glClearColor(0.8f, 0.9f, 1.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1.0f, 1.0f, -1.0f, 1.0f);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 800);
    glutCreateWindow("Windmill with rotating Blades");
    init();
    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);
    glutMainLoop();

    return 0;
}
