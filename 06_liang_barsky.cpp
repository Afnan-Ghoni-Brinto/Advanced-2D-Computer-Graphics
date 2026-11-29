#include <GL/glut.h>
#include <algorithm>
using namespace std;
bool clip(double &x1,double &y1,double &x2,double &y2){
 double dx=x2-x1,dy=y2-y1,t0=0,t1=1;
 double p[4]={-dx,dx,-dy,dy},q[4]={x1-100,400-x1,y1-100,400-y1};
 for(int i=0;i<4;i++){if(p[i]==0){if(q[i]<0)return false;}else{double r=q[i]/p[i];if(p[i]<0)t0=max(t0,r);else t1=min(t1,r);if(t0>t1)return false;}}
 double ox=x1,oy=y1;x1=ox+t0*dx;y1=oy+t0*dy;x2=ox+t1*dx;y2=oy+t1*dy;return true;
}
void display(){glClear(GL_COLOR_BUFFER_BIT);glColor3f(0,0,0);glBegin(GL_LINE_LOOP);glVertex2i(100,100);glVertex2i(400,100);glVertex2i(400,400);glVertex2i(100,400);glEnd();
 double a=30,b=400,c=470,d=130;glColor3f(.8,.2,.2);glBegin(GL_LINES);glVertex2d(a,b);glVertex2d(c,d);glEnd();if(clip(a,b,c,d)){glColor3f(0,.7,0);glLineWidth(4);glBegin(GL_LINES);glVertex2d(a,b);glVertex2d(c,d);glEnd();glLineWidth(1);}glFlush();}
int main(int argc,char**argv){glutInit(&argc,argv);glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);glutInitWindowSize(500,500);glutCreateWindow("Liang Barsky");glClearColor(1,1,1,1);gluOrtho2D(0,500,0,500);glutDisplayFunc(display);glutMainLoop();}
