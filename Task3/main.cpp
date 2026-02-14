#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h

/* Handler for window-repaint event. Call back when the window first appears and
whenever the window needs to be re-painted. */
void display() {
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Set background color to black and opaque
	glClear(GL_COLOR_BUFFER_BIT);         // Clear the color buffer (background)
	glLineWidth(.5);
	// Draw a Red 1x1 Square centered at origin
	glBegin(GL_LINES);              // Each set of 4 vertices form a quad
	glColor3f(0.0f, 0.0f, 0.0f); // White

	glVertex2f(0.0f, 0.0f);    // x, y
	glVertex2f(1.0f, 0.0f);    // x, y

	glVertex2f(0.0f, 0.0f);    // x, y
	glVertex2f(0.0f, 1.0f);    // x, y

    glVertex2f(0.0f, 0.0f);    // x, y
	glVertex2f(-1.0f, 0.0f);    // x, y

	glVertex2f(0.0f, 0.0f);    // x, y
	glVertex2f(0.0f, -1.0f);

	glEnd();


	glBegin(GL_POLYGON);
	glColor3f(1.0f,0.0f,0.0f);//Red
	glVertex2f(-0.2f,0.6f);//A
	glVertex2f(-0.6f,0.6f);//B
	glVertex2f(-0.6f,0.2f);//C
	glVertex2f(-0.2f,0.2f);//D
	glEnd();

    glBegin(GL_POLYGON);
	glColor3f(0.09f,0.43f,0.24f);//Green
	glVertex2f(0.2f,0.6f);//E
	glVertex2f(0.2f,0.4f);//F
	glVertex2f(0.6f,0.4f);//H
	glVertex2f(0.6f,0.6f);//G
	glEnd();

	glBegin(GL_TRIANGLES);
	glColor3f(0.09f,0.43f,0.24f);//Green
	glVertex2f(0.54f,0.72f);//J
	glVertex2f(0.53f,0.27f);//K
	glVertex2f(0.78f,0.51f);//I
	glEnd();

    glBegin(GL_TRIANGLES);
	glColor3f(0.5f,0.0f,0.5f);//Purple
	glVertex2f(-0.6f,-0.4f);//N
	glVertex2f(-0.2f,-0.6f);//M
	glVertex2f(-0.2f,-0.2f);//L
	glEnd();

	glBegin(GL_TRIANGLES);
	glColor3f(1.0f,1.0f,0.0f);//Yellow
	glVertex2f(0.31f,-0.51f);//P
	glVertex2f(0.6f,-0.2f);//O
	glVertex2f(0.84f,-0.52f);//Q
	glEnd();

    glFlush();  // Render now
}


/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv) {
	glutInit(&argc, argv);                 // Initialize GLUT
	glutCreateWindow("OpenGL Setup"); // Create a window with the given title
	glutInitWindowSize(320, 320);   // Set the window's initial width & height
	glutDisplayFunc(display); // Register display callback handler for window re-paint
	glutMainLoop();           // Enter the event-processing loop
	return 0;
}
