#include <GL/glut.h>
#include <cmath>

float x = 90.0f;
float y = 180.0f;
float vx = 2.4f;
float vy = 1.7f;

const float WINDOW_MIN = 20.0f;
const float WINDOW_MAX = 480.0f;
const float MOVING_RADIUS = 20.0f;
const float FIXED_RADIUS = 45.0f;
const float COLLISION_DISTANCE = MOVING_RADIUS + FIXED_RADIUS;

void circle(float cx, float cy, float radius) {
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);

    for (int i = 0; i <= 60; ++i) {
        const float angle = 6.2831853f * i / 60.0f;
        glVertex2f(cx + std::cos(angle) * radius,
                   cy + std::sin(angle) * radius);
    }

    glEnd();
}

void timer(int) {
    x += vx;
    y += vy;

    // Keep the moving circle inside the window.
    if (x < WINDOW_MIN) {
        x = WINDOW_MIN;
        vx = std::fabs(vx);
    } else if (x > WINDOW_MAX) {
        x = WINDOW_MAX;
        vx = -std::fabs(vx);
    }

    if (y < WINDOW_MIN) {
        y = WINDOW_MIN;
        vy = std::fabs(vy);
    } else if (y > WINDOW_MAX) {
        y = WINDOW_MAX;
        vy = -std::fabs(vy);
    }

    // Circle-versus-circle collision with overlap correction.
    const float dx = x - 250.0f;
    const float dy = y - 250.0f;
    const float distanceSquared = dx * dx + dy * dy;
    const float minimumDistanceSquared =
        COLLISION_DISTANCE * COLLISION_DISTANCE;

    if (distanceSquared < minimumDistanceSquared &&
        distanceSquared > 0.0001f) {
        const float distance = std::sqrt(distanceSquared);
        const float nx = dx / distance;
        const float ny = dy / distance;

        // Reflect only when the moving circle is approaching the fixed one.
        const float velocityAlongNormal = vx * nx + vy * ny;
        if (velocityAlongNormal < 0.0f) {
            vx -= 2.0f * velocityAlongNormal * nx;
            vy -= 2.0f * velocityAlongNormal * ny;
        }

        // Move the circle out of the overlap to avoid repeated collision hits.
        x = 250.0f + nx * COLLISION_DISTANCE;
        y = 250.0f + ny * COLLISION_DISTANCE;
    }

    glutPostRedisplay();
    glutTimerFunc(16, timer, 0);
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0.8f, 0.2f, 0.2f);
    circle(250.0f, 250.0f, FIXED_RADIUS);

    glColor3f(0.1f, 0.4f, 0.9f);
    circle(x, y, MOVING_RADIUS);

    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Circle Collision");

    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    gluOrtho2D(0, 500, 0, 500);

    glutDisplayFunc(display);
    glutTimerFunc(16, timer, 0);
    glutMainLoop();
    return 0;
}
