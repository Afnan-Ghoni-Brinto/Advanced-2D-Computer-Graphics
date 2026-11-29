#include <GL/glut.h>
const int L=1,R=2,B=4,T=8;
int code(double x,double y){int c=0;if(x<100)c|=L;else if(x>400)c|=R;if(y<100)c|=B;else if(y>400)c|=T;return c;}
bool clip(double &x1,double &y1,double &x2,double &y2){
 int a=code(x1,y1),b=code(x2,y2);
 while(true){if(!(a|b))return true;if(a&b)return false;int o=a?a:b;double x,y;
  if(o&T){x=x1+(x2-x1)*(400-y1)/(y2-y1);y=400;}
  else if(o&B){x=x1+(x2-x1)*(100-y1)/(y2-y1);y=100;}
  else if(o&R){y=y1+(y2-y1)*(400-x1)/(x2-x1);x=400;}
  else{y=y1+(y2-y1)*(100-x1)/(x2-x1);x=100;}
  if(o==a){x1=x;y1=y;a=code(x1,y1);}else{x2=x;y2=y;b=code(x2,y2);}
 }}
void display(){glClear(GL_COLOR_BUFFER_BIT);glColor3f(0,0,0);glBegin(GL_LINE_LOOP);glVertex2i(100,100);glVertex2i(400,100);glVertex2i(400,400);glVertex2i(100,400);glEnd();
 double x1=30,y1=150,x2=460,y2=440;glColor3f(.8,.2,.2);glBegin(GL_LINES);glVertex2d(x1,y1);glVertex2d(x2,y2);glEnd();
 if(clip(x1,y1,x2,y2)){glColor3f(0,.7,0);glLineWidth(4);glBegin(GL_LINES);glVertex2d(x1,y1);glVertex2d(x2,y2);glEnd();glLineWidth(1);}glFlush();}
int main(int argc,char**argv){glutInit(&argc,argv);glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);glutInitWindowSize(500,500);glutCreateWindow("Cohen Sutherland");glClearColor(1,1,1,1);gluOrtho2D(0,500,0,500);glutDisplayFunc(display);glutMainLoop();}
