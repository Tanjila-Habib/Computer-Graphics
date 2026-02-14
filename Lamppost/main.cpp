#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
#include <math.h>

void stand1(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(-0.1,1.5);
    glVertex2f(0.2,1.5);
    glVertex2f(0.2,-0.4);
    glVertex2f(-0.1,-0.4);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(1);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-0.1,1.5);
    glVertex2f(0.2,1.5);
    glVertex2f(0.2,-0.4);
    glVertex2f(-0.1,-0.4);
    glEnd();
}
void stand2(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(-0.1,1.5);
    glVertex2f(-0.1,1.3);
    glVertex2f(-1.5,1.3);
    glVertex2f(-1.5,1.5);
    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(1);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-0.1,1.5);
    glVertex2f(-0.1,1.3);
    glVertex2f(-1.5,1.3);
    glVertex2f(-1.5,1.5);
    glEnd();
}
void triangle(){
    glColor3ub(0,0,0);
    glBegin(GL_POLYGON);
    glVertex2f(-1.5,1.3);
    glVertex2f(-2,1);
    glVertex2f(-1,1);

    glEnd();
    glColor3ub(0, 0, 0);
    glLineWidth(1);
    glBegin(GL_LINE_LOOP);
     glVertex2f(-1.5,1.3);
    glVertex2f(-2,1);
    glVertex2f(-1,1);

    glEnd();
}
void circle(float cx,float cy)
{glBegin(GL_POLYGON);
	for(int i=0;i<200;i++)
        {
            glColor3ub(243,156,18);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=0.2;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x+cx,y+cy );
        }
    glEnd();
}
void lamppost(float r, float g, float b)
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    //glScalef(0.3,0.3,0);
    glTranslatef(0,0,0);
    stand1();
    stand2();
    triangle();
    circle(-1.49,0.83);


    glPopMatrix();
}
void display() {
	glClearColor(0.69f, 0.88f, 0.90f, 1.0f); // Set background color to black and opaque
	glClear(GL_COLOR_BUFFER_BIT);
   lamppost(237,187,153);

	glFlush();
	  // Render now
}

/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv) {
	glutInit(&argc, argv);
	glutInitWindowSize(300, 300);                // Initialize GLUT
	glutCreateWindow("Lamp-post"); // Create a window with the given title
	   // Set the window's initial width & height
	glutDisplayFunc(display);
	gluOrtho2D(-2,2,-2,2);// Register display callback handler for window re-paint
	glutMainLoop();           // Enter the event-processing loop
	return 0;
}

