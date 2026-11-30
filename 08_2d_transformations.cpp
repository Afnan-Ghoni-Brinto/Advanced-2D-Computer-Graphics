#include <GL/glut.h>
#include <cmath>
void shape(bool moved){float p[4][2]={{-50,-35},{50,-35},{50,35},{-50,35}};glBegin(GL_LINE_LOOP);
 for(auto &v:p){float x=v[0],y=v[1];if(moved){x*=1.3f;y*=1.3f;float a=.6f,c=cos(a),s=sin(a),nx=x*c-y*s,ny=x*s+y*c;x=nx+120;y=ny+80;}glVertex2f(x,y);}glEnd();}
void display(){glClear(GL_COLOR_BUFFER_BIT);glColor3f(0,0,1);shape(false);glColor3f(1,0,0);shape(true);glFlush();}
int main(int argc,char**argv){glutInit(&argc,argv);glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);glutInitWindowSize(500,500);glutCreateWindow("2D Transformations");glClearColor(1,1,1,1);gluOrtho2D(-250,250,-250,250);glutDisplayFunc(display);glutMainLoop();}
