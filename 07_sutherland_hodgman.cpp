#include <GL/glut.h>
#include <vector>
using namespace std;
struct P{double x,y;};
vector<P> cut(vector<P> in,int e){
 vector<P> out;if(in.empty())return out;
 auto inside=[&](P p){if(e==0)return p.x>=100;if(e==1)return p.x<=400;if(e==2)return p.y>=100;return p.y<=400;};
 auto cross=[&](P a,P b){P r;if(e<2){r.x=e==0?100:400;r.y=a.y+(b.y-a.y)*(r.x-a.x)/(b.x-a.x);}else{r.y=e==2?100:400;r.x=a.x+(b.x-a.x)*(r.y-a.y)/(b.y-a.y);}return r;};
 P prev=in.back();for(P cur:in){bool pi=inside(prev),ci=inside(cur);if(ci){if(!pi)out.push_back(cross(prev,cur));out.push_back(cur);}else if(pi)out.push_back(cross(prev,cur));prev=cur;}return out;
}
void display(){glClear(GL_COLOR_BUFFER_BIT);glColor3f(0,0,0);glBegin(GL_LINE_LOOP);glVertex2i(100,100);glVertex2i(400,100);glVertex2i(400,400);glVertex2i(100,400);glEnd();
 vector<P> p={{30,180},{250,460},{460,320},{350,40},{160,60}};for(int e=0;e<4;e++)p=cut(p,e);
 glColor3f(.1,.65,.25);glBegin(GL_POLYGON);for(P v:p)glVertex2d(v.x,v.y);glEnd();glFlush();}
int main(int argc,char**argv){glutInit(&argc,argv);glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);glutInitWindowSize(500,500);glutCreateWindow("Sutherland Hodgman");glClearColor(1,1,1,1);gluOrtho2D(0,500,0,500);glutDisplayFunc(display);glutMainLoop();}
