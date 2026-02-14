/*
* GL02Primitive.cpp: Vertex, Primitive and Color
* Draw Simple 2D colored Shapes: quad, triangle and polygon.
*/
#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h

/* Initialize OpenGL Graphics */
void initGL() {
	// Set "clearing" or background color
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
}

/* Handler for window-repaint event. Call back when the window first appears and
whenever the window needs to be re-painted. */
void display() {
	glClear(GL_COLOR_BUFFER_BIT);   // Clear the color buffer with current clearing color


	glBegin(GL_POLYGON);            // These vertices form a closed polygon
	glColor3f(0.91f, 0.29f, 0.24f);
	glVertex2f(-0.4f, 0.04f);//A
	glVertex2f(-0.4f, 0.2f);//B
	glVertex2f(-0.2f, 0.2f);//C
	glVertex2f(-0.2f, 0.04f);//D

	glEnd();

	glBegin(GL_POLYGON);            // These vertices form a closed polygon
	glColor3f(0.91f, 0.29f, 0.24f);
	glVertex2f(-0.4f, -0.04f);//E
	glVertex2f(-0.2f, -0.04f);//F
	glVertex2f(-0.2f, -0.2f);//H
	glVertex2f(-0.4f, -0.2f);//G

	glEnd();

	glBegin(GL_POLYGON);            // These vertices form a closed polygon
	glColor3f(0.91f, 0.29f, 0.24f);
	glVertex2f(-0.12f, 0.2f);//I
	glVertex2f(0.24f, 0.2f);//J
	glVertex2f(0.24f, 0.04f);//L
	glVertex2f(-0.12f, 0.04f);//K

	glEnd();

    glBegin(GL_POLYGON);            // These vertices form a closed polygon
	glColor3f(0.91f, 0.29f, 0.24f);
	glVertex2f(-0.12f, -0.04f);//M
	glVertex2f(0.24f, -0.04f);//N
	glVertex2f(0.24f, -0.2f);//P
	glVertex2f(-0.12f, -0.2f);//O

	glEnd();

	glFlush();  // Render now
}

/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv) {
	glutInit(&argc, argv);          // Initialize GLUT
	glutCreateWindow("Vertex, Primitive & Color");  // Create window with the given title
	glutInitWindowSize(320, 320);   // Set the window's initial width & height
	glutInitWindowPosition(50, 50); // Position the window's initial top-left corner
	glutDisplayFunc(display);       // Register callback handler for window re-paint event
	initGL();                       // Our own OpenGL initialization
	glutMainLoop();                 // Enter the event-processing loop
	return 0;
}
