#include <GL/glut.h>
#include <cmath>

void drawHill() {
    glBegin(GL_LINE_STRIP);
    for (float x = -1.0f; x <= 1.0f; x += 0.01f) {
        float y = -0.5f + 0.2f * cos(3.14159f * x);
        glVertex2f(x, y);
    }
    glEnd();
}

void part1()
{

    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.2f,-0.34f);
    glVertex2f(0.21f,-0.34f);
    glVertex2f(0.12f,0.6f);
    glVertex2f(-0.12f,0.6f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.2f,-0.34f);
    glVertex2f(0.21f,-0.34f);
    glVertex2f(0.12f,0.6f);
    glVertex2f(-0.12f,0.6f);
    glEnd();

}
void window1()
{

    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.08f,0.48f);
    glVertex2f(0.08f,0.48f);
    glVertex2f(0.08f,0.36f);
    glVertex2f(-0.08f,0.36f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.08f,0.48f);
    glVertex2f(0.08f,0.48f);
    glVertex2f(0.08f,0.36f);
    glVertex2f(-0.08f,0.36f);
    glEnd();

}

void window2()
{

    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.08f,0.2f);
    glVertex2f(0.08f,0.2f);
    glVertex2f(0.08f,0.09f);
    glVertex2f(-0.08f,0.09f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.08f,0.2f);
    glVertex2f(0.08f,0.2f);
    glVertex2f(0.08f,0.09f);
    glVertex2f(-0.08f,0.09f);
    glEnd();

}

void line1()
{

    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.12f,0.6f);
    glVertex2f(0.12f,0.6f);
    glVertex2f(0.12f,0.64f);
    glVertex2f(-0.12f,0.64f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.12f,0.6f);
    glVertex2f(0.12f,0.6f);
    glVertex2f(0.12f,0.64f);
    glVertex2f(-0.12f,0.64f);
    glEnd();

}

void line2()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.12f,0.64f);
    glVertex2f(0.12f,0.64f);
    glVertex2f(0.12f,0.7f);
    glVertex2f(-0.12f,0.7f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.12f,0.64f);
    glVertex2f(0.12f,0.64f);
    glVertex2f(0.12f,0.7f);
    glVertex2f(-0.12f,0.7f);
    glEnd();

}

void line3()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.12f,0.7f);
    glVertex2f(0.12f,0.7f);
    glVertex2f(0.12f,0.75f);
    glVertex2f(-0.12f,0.75f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.12f,0.7f);
    glVertex2f(0.12f,0.7f);
    glVertex2f(0.12f,0.75f);
    glVertex2f(-0.12f,0.75f);
    glEnd();

}

void line4()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.07f,0.75f);
    glVertex2f(-0.03f,0.75f);
    glVertex2f(-0.03f,0.85f);
    glVertex2f(-0.07f,0.85f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.07f,0.75f);
    glVertex2f(-0.03f,0.75f);
    glVertex2f(-0.03f,0.85f);
    glVertex2f(-0.07f,0.85f);
    glEnd();

}
void line5()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(0.03f,0.75f);
    glVertex2f(0.07f,0.75f);
    glVertex2f(0.07f,0.85f);
    glVertex2f(0.03f,0.85f);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(0.03f,0.75f);
    glVertex2f(0.07f,0.75f);
    glVertex2f(0.07f,0.85f);
    glVertex2f(0.03f,0.85f);
    glEnd();

}
void line6()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.16f,0.99f);
    glVertex2f(-0.39f,1.14f);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.16f,0.99f);
    glVertex2f(-0.39f,1.14f);
    glEnd();

}

void line7()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.15f,0.93f);
    glVertex2f(-0.44f,0.93f);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.15f,0.93f);
    glVertex2f(-0.44f,0.93f);
    glEnd();

}

void line8()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.16f,0.88f);
    glVertex2f(-0.4f,0.8f);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.16f,0.88f);
    glVertex2f(-0.4f,0.8f);
    glEnd();

}

void line9()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(0.16f,0.99f);
    glVertex2f(0.39f,1.14f);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(0.16f,0.99f);
    glVertex2f(0.39f,1.14f);
    glEnd();

}
void line10()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(0.15f,0.93f);
    glVertex2f(0.44f,0.93f);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(0.15f,0.93f);
    glVertex2f(0.44f,0.93f);
    glEnd();

}

void line11()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(0.16f,0.88f);
    glVertex2f(0.4f,0.8f);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(0.16f,0.88f);
    glVertex2f(0.4f,0.8f);
    glEnd();

}
void top()
{
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-0.15f,0.85f);
    glVertex2f(0.15f,0.85f);
    glVertex2f(0.0f,0.95f);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(2);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-0.15f,0.85f);
    glVertex2f(0.15f,0.85f);
    glVertex2f(0.0f,0.95f);
    glEnd();

}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glColor3f(0.0, 0.0, 0.0);
    drawHill();
    part1();
    window1();
    window2();
    line1();
    line2();
    line3();
    line4();
    line5();
    line6();
    line7();
    line8();
    line9();
    line10();
    line11();
    top();
    glFlush();
}

void init() {
    glClearColor(1.0, 1.0, 1.0, 1.0);
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-2.0, 2.0, -2.0, 2.0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Scenario");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}

