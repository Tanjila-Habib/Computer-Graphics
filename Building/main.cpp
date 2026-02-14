
#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
#include <math.h>

void line(float r, float g, float b){
    glColor3ub(r,g,b);
    glBegin(GL_POLYGON);
    glVertex2f(-6,-6);
    glVertex2f(6,-6);
    glVertex2f(6,11.57);
    glVertex2f(-6,11.57);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-6,-6);
    glVertex2f(-6,0);
    glVertex2f(-6,2.4);
    glVertex2f(-6,4.8);
    glVertex2f(-6,7.21);
    glVertex2f(-6,11.57);
    glVertex2f(6,11.57);
    glVertex2f(6,7.21);
    glVertex2f(6,4.8);
    glVertex2f(6,2.4);
    glVertex2f(6,0);
    glVertex2f(6,-6);
    glEnd();
    glColor3ub(255,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(-2,-6);
    glVertex2f(2,-6);
    glVertex2f(2,-2);
    glVertex2f(-2,-2);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-2,-6);
    glVertex2f(2,-6);
    glVertex2f(2,-2);
    glVertex2f(-2,-2);
    glEnd();

glColor3ub(0,0,0);
glBegin(GL_LINES);
glVertex2f(-6,0);
glVertex2f(6,0);
glEnd();
glColor3ub(0,0,0);
glBegin(GL_LINES);
glVertex2f(-6,2.4);
glVertex2f(6,2.4);
glEnd();
glColor3ub(0,0,0);
glBegin(GL_LINES);
glVertex2f(-6,4.8);
glVertex2f(6,4.8);
glEnd();
glColor3ub(0,0,0);
glBegin(GL_LINES);
glVertex2f(-6,7.21);
glVertex2f(6,7.21);
glEnd();
glColor3ub(0,0,0);
glBegin(GL_LINES);
glVertex2f(-6,9.6);
glVertex2f(6,9.6);
glEnd();

}
void window(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-4,2);
    glVertex2f(-4,0.8);
    glVertex2f(-2,0.8);
    glVertex2f(-2,2);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-4,2);
    glVertex2f(-4,0.8);
    glVertex2f(-2,0.8);
    glVertex2f(-2,2);
    glEnd();
}
void window1(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(2,2);
    glVertex2f(2,0.8);
    glVertex2f(4,0.8);
    glVertex2f(4,2);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(2,2);
    glVertex2f(2,0.8);
    glVertex2f(4,0.8);
    glVertex2f(4,2);
    glEnd();
}
void window2(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-4,4.3);
    glVertex2f(-4,3.1);
    glVertex2f(-2,3.1);
    glVertex2f(-2,4.3);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-4,4.3);
    glVertex2f(-4,3.1);
    glVertex2f(-2,3.1);
    glVertex2f(-2,4.3);
    glEnd();
}
void window3(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(2,4.3);
    glVertex2f(2,3.1);
    glVertex2f(4,3.1);
    glVertex2f(4,4.3);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
     glVertex2f(2,4.3);
    glVertex2f(2,3.1);
    glVertex2f(4,3.1);
    glVertex2f(4,4.3);
    glEnd();
}
void window4(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-4,6.8);
    glVertex2f(-4,5.6);
    glVertex2f(-2,5.6);
    glVertex2f(-2,6.8);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-4,6.8);
    glVertex2f(-4,5.6);
    glVertex2f(-2,5.6);
    glVertex2f(-2,6.8);
    glEnd();
}
void window5(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(2,6.8);
    glVertex2f(2,5.6);
    glVertex2f(4,5.6);
    glVertex2f(4,6.8);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(2,6.8);
    glVertex2f(2,5.6);
    glVertex2f(4,5.6);
    glVertex2f(4,6.8);
    glEnd();
}
void window6(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-4,9.2);
    glVertex2f(-4,8);
    glVertex2f(-2,8);
    glVertex2f(-2,9.2);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-4,9.2);
    glVertex2f(-4,8);
    glVertex2f(-2,8);
    glVertex2f(-2,9.2);
    glEnd();
}
void window7(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(2,9.2);
    glVertex2f(2,8);
    glVertex2f(4,8);
    glVertex2f(4,9.2);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(2,9.2);
    glVertex2f(2,8);
    glVertex2f(4,8);
    glVertex2f(4,9.2);
    glEnd();
}

void window8(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(-4,11);
    glVertex2f(-2,11);
    glVertex2f(-2,10);
    glVertex2f(-4,10);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-4,11);
    glVertex2f(-2,11);
    glVertex2f(-2,10);
    glVertex2f(-4,10);
    glEnd();
}

void window9(){
    glColor3ub(255,255,255);
    glBegin(GL_POLYGON);
    glVertex2f(2,11);
    glVertex2f(4,11);
    glVertex2f(4,10);
    glVertex2f(2,10);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(4);
    glBegin(GL_LINE_LOOP);
    glVertex2f(2,11);
    glVertex2f(4,11);
    glVertex2f(4,10);
    glVertex2f(2,10);
    glEnd();
}
void building1(float r, float g, float b)
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.3,0.3,0);
    glTranslatef(0,0,0);
    line(r,g,b);
    window();
    window1();
    window2();
    window3();
    window4();
    window5();
    window6();
    window7();
    window8();
     window9();

    glPopMatrix();
}


void display() {
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Set background color to black and opaque
	glClear(GL_COLOR_BUFFER_BIT);
    building1(237,187,153);

	glFlush();
	  // Render now
}

/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv) {
	glutInit(&argc, argv);
	glutInitWindowSize(500, 500);                // Initialize GLUT
	glutCreateWindow("OpenGL Setup Test"); // Create a window with the given title
	   // Set the window's initial width & height
	glutDisplayFunc(display);
	gluOrtho2D(-10,10,-10,10);// Register display callback handler for window re-paint
	glutMainLoop();           // Enter the event-processing loop
	return 0;
}
