#include <GL/glut.h>
float x=250,y=250;bool picked=false;int oldX,oldY;const float r=55;
void display(){glClear(GL_COLOR_BUFFER_BIT);glColor3f(picked?1:.15f,.35f,.75f);glBegin(GL_QUADS);glVertex2f(x-r,y-r);glVertex2f(x+r,y-r);glVertex2f(x+r,y+r);glVertex2f(x-r,y+r);glEnd();glFlush();}
void mouse(int b,int s,int mx,int my){float wy=500-my;if(b==GLUT_LEFT_BUTTON&&s==GLUT_DOWN){picked=(mx>=x-r&&mx<=x+r&&wy>=y-r&&wy<=y+r);oldX=mx;oldY=my;glutPostRedisplay();}if(b==GLUT_LEFT_BUTTON&&s==GLUT_UP){picked=false;glutPostRedisplay();}}
void motion(int mx,int my){if(picked){x+=mx-oldX;y-=my-oldY;oldX=mx;oldY=my;glutPostRedisplay();}}
int main(int argc,char**argv){glutInit(&argc,argv);glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);glutInitWindowSize(500,500);glutCreateWindow("Mouse Drag and Drop");glClearColor(1,1,1,1);gluOrtho2D(0,500,0,500);glutDisplayFunc(display);glutMouseFunc(mouse);glutMotionFunc(motion);glutMainLoop();}
