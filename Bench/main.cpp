#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
#include <math.h>

void part1(){
    glColor3ub(220,118,51);
    glBegin(GL_POLYGON);
    glVertex2f(-10.04,17.12);
    glVertex2f(-10,5);
    glVertex2f(20,5);
    glVertex2f(20,17.12);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-10.04,17.25);
    glVertex2f(-10,5);
    glVertex2f(20,5);
    glVertex2f(20,17.12);
    glEnd();
}
void part1a(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(-4,14);
    glVertex2f(-2,14);
    glVertex2f(-2,8);
    glVertex2f(-4,8);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-4,14);
    glVertex2f(-2,14);
    glVertex2f(-2,8);
    glVertex2f(-4,8);
    glEnd();
}
void part1b(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(2,14);
    glVertex2f(4,14);
    glVertex2f(4,8);
    glVertex2f(2,8);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(2,14);
    glVertex2f(4,14);
    glVertex2f(4,8);
    glVertex2f(2,8);
    glEnd();
}
void part1c(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(8,14);
    glVertex2f(10,14);
    glVertex2f(10,8);
    glVertex2f(8,8);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(8,14);
    glVertex2f(10,14);
    glVertex2f(10,8);
    glVertex2f(8,8);
    glEnd();
}
void part2(){
    glColor3ub(220,118,51);
    glBegin(GL_POLYGON);
    glVertex2f(-10,5);
    glVertex2f(20,5);
    glVertex2f(15,-5);
    glVertex2f(-15,-5);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-10,5);
    glVertex2f(20,5);
    glVertex2f(15,-5);
    glVertex2f(-15,-5);
    glEnd();
}
void part1d(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(14,14);
    glVertex2f(16,14);
    glVertex2f(16,8);
    glVertex2f(14,8);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(14,14);
    glVertex2f(16,14);
    glVertex2f(16,8);
    glVertex2f(14,8);
    glEnd();
}

void stand1(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(-15,-5);
    glVertex2f(-15,-15);
    glVertex2f(-13,-15);
    glVertex2f(-13,-5);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-15,-5);
    glVertex2f(-15,-15);
    glVertex2f(-13,-15);
    glVertex2f(-13,-5);

    glEnd();
}

void stand2(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(13,-5);
    glVertex2f(15,-5);
    glVertex2f(15,-15);
    glVertex2f(13,-15);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(13,-5);
    glVertex2f(15,-5);
    glVertex2f(15,-15);
    glVertex2f(13,-15);
    glEnd();
}

void stand3(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(-10,-5);
    glVertex2f(-8,-5);
    glVertex2f(-8,-10);
    glVertex2f(-10,-10);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-10,-5);
    glVertex2f(-8,-5);
    glVertex2f(-8,-10);
    glVertex2f(-10,-10);
    glEnd();
}

void stand4(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(20,5);
    glVertex2f(20,-5);
    glVertex2f(18,-5);
    glVertex2f(18,0.8);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(20,5);
    glVertex2f(20,-5);
    glVertex2f(18,-5);
    glVertex2f(18,0.8);
    glEnd();
}
void bench1(float r, float g, float b)
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.3,0.3,0);
    glTranslatef(0,0,0);

    part1();
    part2();
    stand1();
    stand2();
    stand3();
    stand4();
    part1a();
    part1b();
    part1c();
    part1d();

    glPopMatrix();
}

void display() {
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Set background color to black and opaque
	glClear(GL_COLOR_BUFFER_BIT);
    bench1(237,187,153);

	glFlush();
	  // Render now
}

/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv) {
	glutInit(&argc, argv);
	glutInitWindowSize(800, 800);                // Initialize GLUT
	glutCreateWindow("OpenGL Setup Test"); // Create a window with the given title
	   // Set the window's initial width & height
	glutDisplayFunc(display);
	gluOrtho2D(-10,10,-10,10);// Register display callback handler for window re-paint
	glutMainLoop();           // Enter the event-processing loop
	return 0;
}
