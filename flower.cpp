#include <GL/glut.h>
#include <cmath>

float bloomScale = 0.05g;
const float PI = 3.14159f;

void drawFlower(){
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();

    glColor3f(1.0f. 0.4f, 0.7f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(00.0f, 0.0f);
    int k = 5; 
    for(float theta = 0; theta <= 2 * PI; theta += 0.01f){
        float r = bloomScale * cos(k * theta);
        float x = r* cos(theta);
        float y = r * sin(theta);
        glVertex2f(x,y);

    }
    glEnd();

    glColor3f(1.0f, 0.85f, 0.0f);
    glBegin(GL-TRIANGLE_FAN);
    glVertex2f(0.0f, 0.0f);
    float centerRadius = bloomScale * 0.2f;
    for(float theta = 0; theta <= 2 * PI; theta += 0.1f){
        glVertex2f(centerRadius * cos(theta), centerRadius * sin(theta) );

    }
    glEnd();
    glutSwapBuffers();
}
void update(int value){
    if(bloomScale < 0.8f){
        bloomScale += 0.005f;
        glutPostRedisplay();
        glutTimerFunc(16, update, 0);
    }
}
int main(int argc, char** argv){
     glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Blooming Flower in C++");
    glClearColor(0.1f, 0.15f, 0.1f, 1.0f);
    glutDisplayFunc(drawFlower);
    glutTimerFunc(16, update, 0);
    glutMainLoop();
    return 0;
}
