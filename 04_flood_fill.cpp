#include <GL/glut.h>
#include <queue>
using namespace std;
bool filled[501][501]={false};
void flood(int sx,int sy){queue<pair<int,int>>q;q.push({sx,sy});
 while(!q.empty()){auto p=q.front();q.pop();int x=p.first,y=p.second;
  if(x<100||x>400||y<100||y>400||filled[x][y])continue;
  filled[x][y]=true;q.push({x+1,y});q.push({x-1,y});q.push({x,y+1});q.push({x,y-1});
 }}
void display(){glClear(GL_COLOR_BUFFER_BIT);flood(150,150);glColor3f(.95,.65,.15);glBegin(GL_POINTS);
 for(int x=100;x<=400;x++)for(int y=100;y<=400;y++)if(filled[x][y])glVertex2i(x,y);
 glEnd();glColor3f(0,0,0);glBegin(GL_LINE_LOOP);glVertex2i(100,100);glVertex2i(400,100);glVertex2i(400,400);glVertex2i(100,400);glEnd();glFlush();}
int main(int argc,char**argv){glutInit(&argc,argv);glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);glutInitWindowSize(500,500);glutCreateWindow("Flood Fill");glClearColor(1,1,1,1);gluOrtho2D(0,500,0,500);glutDisplayFunc(display);glutMainLoop();}
