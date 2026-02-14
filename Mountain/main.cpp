#include <windows.h>
#include <GL/glut.h>
#include <math.h>
void Circle()
{
    glBegin(GL_POLYGON);

    glColor3ub(255, 255, 255);

    float radius = 2.0;
    float pi = 3.14159265359;
    for (int i = 0; i <= 180; i++) {
        float angle = i * pi / 180.0;
        glVertex2f(cos(angle) * radius, sin(angle) * radius);
    }

    glEnd();

    glColor3ub(0, 0, 0);
    glLineWidth(2.5);
    glBegin(GL_LINE_STRIP);
        for (int i = 0; i <= 180; i++) {
            float angle = i * pi / 180.0;
            glVertex2f(cos(angle) * radius, sin(angle) * radius);
        }
    glEnd();
}

void part1()
{

    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(0,0.78);
    glVertex2f(-0.42,0.2);
    glVertex2f(-3,-1);
    glVertex2f(3,-1);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(0,0.78);
    glVertex2f(-0.42,0.2);
    glVertex2f(-3,-1);
    glVertex2f(3,-1);
    glEnd();

}
void line1()
{
    glLineWidth(2.5);

	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-3,-1);
	glVertex2f(-3, 1.44);
	glEnd();
    glLineWidth(7);

	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-3.5,0);
	glVertex2f(-3, 0.37);
	glEnd();

	glLineWidth(7);

	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-3,0.37);
	glVertex2f(-2.57, 0);
	glEnd();

	glLineWidth(7);

	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-3.5,0.5);
	glVertex2f(-3, 0.81);
	glEnd();

	glLineWidth(7);

	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-3,0.81);
	glVertex2f(-2.5, 0.5);
	glEnd();

	glLineWidth(7);

	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-3.5,1);
	glVertex2f(-3, 1.28);
	glEnd();
    glLineWidth(7);

	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-3,1.28);
	glVertex2f(-2.5, 1);
	glEnd();
}
void line2()
{
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(3,-1);
	glVertex2f(3, 1.41);
	glEnd();
    glLineWidth(7);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(2.56,0);
	glVertex2f(3,0.41);
	glEnd();
	 glLineWidth(7);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(3.51,0);
	glVertex2f(3,0.41);
	glEnd();
	 glLineWidth(7);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(2.55,0.51);
	glVertex2f(3,0.81);
	glEnd();
	 glLineWidth(7);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(3.5,0.5);
	glVertex2f(3,0.81);
	glEnd();

	 glLineWidth(7);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(2.53,0.99);
	glVertex2f(3,1.25);
	glEnd();

	 glLineWidth(7);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(3.52,0.99);
	glVertex2f(3,1.25);
	glEnd();
}
void line3()
{
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2.39,-0.89);
	glVertex2f(-0.5, -0.89);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2.39,-0.89);
	glVertex2f(-0.5, -0.89);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2.02,-0.72);
	glVertex2f(-0.41, -0.69);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2.02,-0.72);
	glVertex2f(-0.41, -0.69);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-1.78,-0.51);
	glVertex2f(-0.32, -0.49);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-1.78,-0.51);
	glVertex2f(-0.32, -0.49);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-1.52,-0.31);
	glVertex2f(-0.23, -0.31);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-1.52,-0.31);
	glVertex2f(-0.23, -0.31);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-0.6,-0.12);
	glVertex2f(-0.09, -0.12);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-0.6,-0.12);
	glVertex2f(-0.09, -0.12);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2,1.5);
	glVertex2f(-0.5, 1.5);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2,1.5);
	glVertex2f(-0.5,1.5);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2.27,0.5);
	glVertex2f(-1.6, 0.5);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(-2.27,0.5);
	glVertex2f(-1.6, 0.5);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(0.5,1.5);
	glVertex2f(2, 1.5);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(0.5,1.5);
	glVertex2f(2,1.5);
	glEnd();

	glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(2.27,0.5);
	glVertex2f(1.6, 0.5);
	glEnd();
    glLineWidth(2.5);
	glBegin(GL_LINES);
	glColor3ub(0, 0, 0);
	glVertex2f(2.27,0.5);
	glVertex2f(1.6, 0.5);
	glEnd();
}

void renderText(float x, float y, const char* text) {


    glPushMatrix();
    glTranslatef(x, y, 0);
    glScalef(0.005, 0.005, 1.0);
    for (const char* c = text; *c != '\0'; c++) {
        glutStrokeCharacter(GLUT_STROKE_ROMAN, *c);
    }
    glPopMatrix();
}


void renderMountainText() {
    glColor3f(0,0,0);
    renderText(-1.0, -1.8, "MOUNTAIN");
}
void Scenario(float r, float g, float b)
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.3,0.3,0);
    glTranslatef(0,0,0);

    Circle();
    part1();
    line1();
    line2();
    line3();
    renderMountainText();
    glPopMatrix();
}
void display() {
   glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
	glClear(GL_COLOR_BUFFER_BIT);
    Scenario(237,187,153);



    glFlush();
}

void init() {
    glClearColor(1.0, 1.0, 1.0, 1.0);
    gluOrtho2D(-2.0, 2.0, -2.0, 2.0);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 800);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Mountain");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
