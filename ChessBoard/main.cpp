/*
* GL02Primitive.cpp: Vertex, Primitive and Color
* Draw Simple 2D colored Shapes: quad, triangle and polygon.
*/
#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h

/* Initialize OpenGL Graphics */
void initGL() {
	// Set "clearing" or background color
	glClearColor(1.0f,1.0f, 1.0f, 1.0f); // Black and opaque
}

/* Handler for window-repaint event. Call back when the window first appears and
whenever the window needs to be re-painted. */
void display() {
    glClear(GL_COLOR_BUFFER_BIT);   // Clear the color buffer with current clearing color

     // Draw the black border first
    glLineWidth(2.0f); // Set border thickness
    glColor3f(0.0f, 0.0f, 0.0f);  // Set border color to black
    glBegin(GL_LINE_LOOP);
        glVertex2f(-0.8f, 0.6f);  // Bottom-left
        glVertex2f(0.8f, 0.6f);   // Bottom-right
        glVertex2f(0.8f, -0.64f);  // Top-right
        glVertex2f(-0.8f, -0.64f); // Top-left
    glEnd();

    // Draw the white-filled quadrilateral
    glColor3f(1.0f, 1.0f, 1.0f);  // White fill
    glBegin(GL_QUADS);
        glVertex2f(-0.8f, 0.6f);
        glVertex2f(0.8f, 0.6f);
        glVertex2f(0.8f, -0.64f);
        glVertex2f(-0.8f, -0.64f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(-0.8f,0.6f);//A       // Bottom-left
    glVertex2f(-0.4f,0.6f);//E     // Bottom-right
    glVertex2f(-0.4f,0.28f);//F         // Top-right
    glVertex2f(-0.8f,0.28f);//G
    glEnd();

     glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(0.0f,0.6f);//H       // Bottom-left
    glVertex2f(0.0f,0.28f);//I     // Bottom-right
    glVertex2f(0.4f,0.28f);//K         // Top-right
    glVertex2f(0.4f,0.6f);//J
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(-0.4f,0.28f);//F       // Bottom-left
    glVertex2f(0.0f,0.28f);//I     // Bottom-right
    glVertex2f(0.0f,-0.04f);//M        // Top-right
    glVertex2f(-0.4f,-0.04f);//L
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(0.4f,0.29f);//F       // Bottom-left
    glVertex2f(0.8f,0.29f);//I     // Bottom-right
    glVertex2f(0.8f,-0.04f);//M        // Top-right
    glVertex2f(0.4f,-0.04f);//L
    glEnd();

     glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(-0.8f,-0.004f);//Q     // Bottom-left
    glVertex2f(-0.4f,-0.004f);//L     // Bottom-right
    glVertex2f(-0.4f,-0.32f);//S        // Top-right
    glVertex2f(-0.8f,-0.32f);//R
    glEnd();


     glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(-0.4f,-0.32f);//S       // Bottom-left
    glVertex2f(0.0f,-0.32f);//U     // Bottom-right
    glVertex2f(0.0f,-0.64f);//V        // Top-right
    glVertex2f(-0.4f,-0.64f);//T
    glEnd();

     glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(0.0f,-0.04f);//M       // Bottom-left
    glVertex2f(0.4f,-0.04f);//O     // Bottom-right
    glVertex2f(0.4f,-0.32f);//W        // Top-right
    glVertex2f(0.0f,-0.32f);//U
    glEnd();

     glBegin(GL_QUADS);
    glColor3f(0.0f,0.0f,0.0f);
    glVertex2f(0.4f,-0.32f);//W       // Bottom-left
    glVertex2f(0.8f,-0.32f);//A1     // Bottom-right
    glVertex2f(0.8f,-0.64f);//D       // Top-right
    glVertex2f(0.4f,-0.64f);//Z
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
