#include <GL/glut.h>
#include <cmath>
float x=90,y=180,vx=2.4f,vy=1.7f;
void circle(float a,float b,float r){glBegin(GL_TRIANGLE_FAN);glVertex2f(a,b);for(int i=0;i<=60;i++){float t=6.2831853f*i/60;glVertex2f(a+cos(t)*r,b+sin(t)*r);}glEnd();}
void timer(int){x+=vx;y+=vy;if(x<20||x>480)vx=-vx;if(y<20||y>480)vy=-vy;float dx=x-250,dy=y-250;if(sqrt(dx*dx+dy*dy)<65){vx=-vx;vy=-vy;}glutPostRedisplay();glutTimerFunc(16,timer,0);}
void display(){glClear(GL_COLOR_BUFFER_BIT);glColor3f(.8,.2,.2);circle(250,250,45);glColor3f(.1,.4,.9);circle(x,y,20);glFlush();}
int main(int argc,char**argv){glutInit(&argc,argv);glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);glutInitWindowSize(500,500);glutCreateWindow("Circle Collision");glClearColor(1,1,1,1);gluOrtho2D(0,500,0,500);glutDisplayFunc(display);glutTimerFunc(16,timer,0);glutMainLoop();}
