#include <GL/glut.h>

float angulo = 0.0;
float escala = 1.0;
float tx = 0.0, ty = 0.0;

void desenhaTriangulo()
{
    float d = 0.2;

    glBegin(GL_TRIANGLES);
        glColor3f(1,0,0);
        glVertex3f(-d, -d, 0);

        glColor3f(0,1,0);
        glVertex3f(0, d, 0);

        glColor3f(0,0,1);
        glVertex3f(d, -d, 0);
    glEnd();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    glLoadIdentity();

    glTranslatef(tx, ty, 0);
    glRotatef(angulo, 0, 0, 1);
    glScalef(escala, escala, 1);

    desenhaTriangulo();

    glFlush();
}

void teclado(unsigned char key, int x, int y)
{
    switch(key)
    {
        case 'r':
        case 'R':
            angulo += 180;
            break;

        case 's':
        case 'S':
            escala *= 1.5; 
            break;

        case 't':
        case 'T':
            tx += 0.2; 
            ty += 0.2; 
            break;

        case 'o':
        case 'O':
            angulo = 0;
            escala = 1;
            tx = 0;
            ty = 0;
            break;
    }

    glutPostRedisplay();
}

void init()
{
    glClearColor(1,1,1,1); 
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500,500);
    glutCreateWindow("Prática 3 - Triângulo Policores");

    init();

    glutDisplayFunc(display);
    glutKeyboardFunc(teclado);

    glutMainLoop();
    return 0;
}

