#include <GL/glut.h>
#include <math.h>

float carPos = -10;
float carPos2 = 10;
float cloudOffset1 = 0;
float cloudOffset2 = -7;
float cloudOffset3 = 9;
float cloudOffset4 = -13;
float sunRayAngle = 0;

// ================== BASIC SHAPES ======================
void drawCube(float r, float g, float b, float sx, float sy, float sz) {
    glPushMatrix();
    glColor3f(r, g, b);
    glScalef(sx, sy, sz);
    glutSolidCube(1);
    glPopMatrix();
}

void drawTree(float x, float z, float s) {
    glPushMatrix();
    glTranslatef(x, 0, z);
    glScalef(s, s, s);

    glPushMatrix();
    glColor3f(0.4, 0.25, 0.1);
    glTranslatef(0, 0.6, 0);
    glScalef(0.25, 1.2, 0.25);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.05, 0.5, 0.12);
    glTranslatef(0, 1.85, 0);
    glRotatef(-90, 1, 0, 0);
    glutSolidCone(0.9, 1.9, 12, 12);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.07, 0.6, 0.15);
    glTranslatef(0.25, 1.95, 0.15);
    glutSolidSphere(0.45, 12, 12);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.07, 0.6, 0.15);
    glTranslatef(-0.25, 2.0, -0.1);
    glutSolidSphere(0.5, 12, 12);
    glPopMatrix();

    glPopMatrix();
}

// ================== SUN ======================
void drawSun() {
    glPushMatrix();
    glTranslatef(12, 12, -20);

    glDisable(GL_DEPTH_TEST);
    glColor4f(1.0, 0.9, 0.2, 0.22);
    glutSolidSphere(3.1, 30, 30);
    glEnable(GL_DEPTH_TEST);

    glColor3f(1.0, 0.9, 0.0);
    glutSolidSphere(2.0, 30, 30);

    glColor3f(1.0, 0.95, 0.3);
    for (int i = 0; i < 12; i++) {
        glPushMatrix();
        glRotatef(sunRayAngle + i * 30, 0, 0, 1);
        glTranslatef(2.9, 0, 0);
        glScalef(1.25, 0.16, 0.1);
        glutSolidCube(1);
        glPopMatrix();
    }
    glPopMatrix();
}

// ================== CLOUDS ======================
void drawCloud(float x, float y, float z, float s) {
    glColor4f(1.0, 1.0, 1.0, 0.92);

    glPushMatrix();
    glTranslatef(x, y, z);
    glScalef(s, s, s);

    glutSolidSphere(0.8, 15, 15);

    glTranslatef(0.7, 0.2, 0);
    glutSolidSphere(0.6, 15, 15);

    glTranslatef(0.6, -0.1, 0);
    glutSolidSphere(0.7, 15, 15);

    glTranslatef(-1.4, 0.4, 0);
    glutSolidSphere(0.5, 15, 15);

    glTranslatef(0.7, 0.1, 0.3);
    glutSolidSphere(0.6, 15, 15);

    glPopMatrix();
}

// ================== GROUND ======================
void drawGround() {
    glPushMatrix();
    glColor3f(0.2, 0.6, 0.2);
    glTranslatef(0, -0.1, 0);
    glScalef(40, 0.1, 30);
    glutSolidCube(1);
    glPopMatrix();
}

// ================== HOSPITAL ======================
void drawHospital() {
    glPushMatrix();
    glTranslatef(-7, 1.5, -6);
    
    drawCube(0.95, 0.95, 1.0, 4, 3, 3);
    
    glColor3f(1.0, 0.0, 0.0);
    glTranslatef(0, 0.5, 1.51);
    glScalef(0.3, 1.0, 0.1);
    glutSolidCube(1);
    glPopMatrix();
    
    glPushMatrix();
    glTranslatef(-7, 2.0, -4.49);
    glColor3f(1.0, 0.0, 0.0);
    glScalef(1.0, 0.3, 0.1);
    glutSolidCube(1);
    glPopMatrix();
    
    glPushMatrix();
    glTranslatef(-7, 0.5, -4.4);
    drawCube(0.4, 0.25, 0.1, 0.8, 1.0, 0.1);
    glPopMatrix();
}

// ================== RESTAURANT ======================
void drawRestaurant() {
    glPushMatrix();
    glTranslatef(-2, 1.0, -6);
    
    drawCube(1.0, 0.5, 0.2, 3, 2, 2.5);
    
    glColor3f(0.6, 0.1, 0.1);
    glTranslatef(0, 1.3, 0);
    glScalef(3.5, 0.3, 3);
    glutSolidCube(1);
    glPopMatrix();
    
    glPushMatrix();
    glTranslatef(-2, 0.4, -4.7);
    drawCube(0.3, 0.2, 0.1, 0.6, 0.8, 0.1);
    glPopMatrix();
}

// ================== HOUSE ======================
void drawHouse(float x, float z, float r, float g, float b, float scale = 1.0f) {
    glPushMatrix();
    glTranslatef(x, 0, z);
    glScalef(scale, scale, scale);

    glPushMatrix();
    glTranslatef(0, 0.95, 0);
    drawCube(r, g, b, 2.2, 1.7, 2.0);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.23, 0.23, 0.26);
    glTranslatef(0, 1.95, 0);
    glScalef(2.55, 0.18, 2.25);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0, 0.45, 1.03);
    drawCube(0.35, 0.2, 0.12, 0.55, 0.9, 0.06);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.65, 1.0, 1.03);
    drawCube(0.62, 0.82, 0.92, 0.55, 0.45, 0.05);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-0.65, 1.0, 1.03);
    drawCube(0.62, 0.82, 0.92, 0.55, 0.45, 0.05);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.55, 0.8, 0.95);
    glTranslatef(0.1, 1.15, -1.02);
    glScalef(1.4, 0.5, 0.05);
    glutSolidCube(1);
    glPopMatrix();

    glPopMatrix();
}

// ================== PARK ======================
void drawPark() {
    glPushMatrix();
    glColor3f(0.1, 0.7, 0.1);
    glTranslatef(7, 0.01, -6);
    glScalef(5, 0.1, 5);
    glutSolidCube(1);
    glPopMatrix();
    
    drawTree(5.6, -7.0, 0.95);
    drawTree(7.0, -6.0, 1.05);
    drawTree(8.4, -7.4, 0.9);
    drawTree(6.2, -5.0, 0.85);
    
    glPushMatrix();
    glTranslatef(7, 0.3, -4.5);
    drawCube(0.5, 0.3, 0.15, 1.5, 0.15, 0.5);
    glPopMatrix();
}

// ================== STREET ======================
void drawStreet() {
    glPushMatrix();
    glColor3f(0.15, 0.15, 0.15);
    glTranslatef(0, 0.01, 0.9);
    glScalef(25, 0.1, 1.8);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.15, 0.15, 0.15);
    glTranslatef(0, 0.01, -0.9);
    glScalef(25, 0.1, 1.8);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.95, 0.95, 0.95);
    glTranslatef(0, 0.06, 0);
    glScalef(25, 0.02, 0.06);
    glutSolidCube(1);
    glPopMatrix();

    glColor3f(1, 1, 1);
    for (float i = -11; i <= 11; i += 2.5) {
        glPushMatrix();
        glTranslatef(i, 0.07, 0.9);
        glScalef(1.2, 0.02, 0.12);
        glutSolidCube(1);
        glPopMatrix();
    }

    for (float i = -11; i <= 11; i += 2.5) {
        glPushMatrix();
        glTranslatef(i, 0.07, -0.9);
        glScalef(1.2, 0.02, 0.12);
        glutSolidCube(1);
        glPopMatrix();
    }
    
    glPushMatrix();
    glColor3f(0.5, 0.5, 0.5);
    glTranslatef(0, 0.05, 3.1);
    glScalef(25, 0.15, 1.0);
    glutSolidCube(1);
    glPopMatrix();
    
    glPushMatrix();
    glColor3f(0.5, 0.5, 0.5);
    glTranslatef(0, 0.05, -3.1);
    glScalef(25, 0.15, 1.0);
    glutSolidCube(1);
    glPopMatrix();
}

// ================== LAMP POST ======================
void drawLamp(float x, float z) {
    glPushMatrix();
    glColor3f(0.3, 0.3, 0.3);
    glTranslatef(x, 1.25, z);
    glScalef(0.1, 2.5, 0.1);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0, 1.0, 0.7);
    glTranslatef(x, 2.6, z);
    glutSolidSphere(0.25, 12, 12);
    glPopMatrix();
}

// ================== CAR ======================
void drawCarAt(float x, float z, bool reverse) {
    glPushMatrix();
    glTranslatef(x, 0.35, z);
    if (reverse) glRotatef(180, 0, 1, 0);

    glPushMatrix();
    glColor3f(0.85, 0.1, 0.12);
    glScalef(1.7, 0.4, 0.9);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-0.1, 0.35, 0);
    glColor3f(0.75, 0.08, 0.1);
    glScalef(1.05, 0.35, 0.85);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.55, 0.8, 0.95);
    glTranslatef(0.15, 0.45, 0);
    glScalef(0.65, 0.22, 0.78);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0, 1.0, 0.85);
    glTranslatef(0.85, 0.1, 0.32);
    glScalef(0.08, 0.08, 0.12);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(1.0, 1.0, 0.85);
    glTranslatef(0.85, 0.1, -0.32);
    glScalef(0.08, 0.08, 0.12);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.9, 0.15, 0.15);
    glTranslatef(-0.85, 0.12, 0.32);
    glScalef(0.07, 0.07, 0.12);
    glutSolidCube(1);
    glPopMatrix();

    glPushMatrix();
    glColor3f(0.9, 0.15, 0.15);
    glTranslatef(-0.85, 0.12, -0.32);
    glScalef(0.07, 0.07, 0.12);
    glutSolidCube(1);
    glPopMatrix();

    glColor3f(0.08, 0.08, 0.08);
    glPushMatrix();
    glTranslatef(-0.6, -0.22, 0.45);
    glScalef(1.0, 0.6, 1.0);
    glutSolidSphere(0.16, 12, 12);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.6, -0.22, 0.45);
    glScalef(1.0, 0.6, 1.0);
    glutSolidSphere(0.16, 12, 12);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-0.6, -0.22, -0.45);
    glScalef(1.0, 0.6, 1.0);
    glutSolidSphere(0.16, 12, 12);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(0.6, -0.22, -0.45);
    glScalef(1.0, 0.6, 1.0);
    glutSolidSphere(0.16, 12, 12);
    glPopMatrix();

    glPopMatrix();
}

void drawCar() {
    drawCarAt(carPos, 0.9, false);
    drawCarAt(carPos2, -0.9, true);
}

// ================== DISPLAY ======================
void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();

    gluLookAt(0, 6, 20, 0, 0, 0, 0, 1, 0);

    drawSun();
    drawCloud(-8 + cloudOffset1, 10, -15, 1.1);
    drawCloud(0 + cloudOffset2, 11, -18, 1.35);
    drawCloud(10 + cloudOffset3, 9.5, -16, 1.15);
    drawCloud(-12 + cloudOffset4, 9, -12, 1.05);
    
    drawGround();
    drawStreet();
    
    drawHospital();
    drawRestaurant();
    drawPark();
    
    drawHouse(-10, 7.2, 0.9, 0.85, 0.82, 0.95);
    drawHouse(-5, 7.0, 0.85, 0.7, 0.5, 1.0);
    drawHouse(0, 7.3, 0.75, 0.78, 0.9, 0.92);
    drawHouse(5, 7.0, 0.88, 0.82, 0.62, 1.03);
    drawHouse(10, 7.2, 0.78, 0.62, 0.52, 0.96);

    drawTree(-12, 5.5, 0.95);
    drawTree(-2, 5.0, 0.85);
    drawTree(3.5, 5.2, 0.9);
    drawTree(12.8, 5.3, 0.9);

    drawLamp(-8, 2.3);
    drawLamp(-4, 2.3);
    drawLamp(0, 2.3);
    drawLamp(4, 2.3);
    drawLamp(8, 2.3);
    
    drawLamp(-8, -2.3);
    drawLamp(-4, -2.3);
    drawLamp(0, -2.3);
    drawLamp(4, -2.3);
    drawLamp(8, -2.3);

    drawCar();

    glutSwapBuffers();
}

// ================== UPDATE ======================
void update(int) {
    carPos += 0.08;
    if (carPos > 12) carPos = -12;

    carPos2 -= 0.06;
    if (carPos2 < -12) carPos2 = 12;
    
    cloudOffset1 += 0.01;
    if (cloudOffset1 > 28) cloudOffset1 = -28;

    cloudOffset2 += 0.007;
    if (cloudOffset2 > 28) cloudOffset2 = -28;

    cloudOffset3 += 0.012;
    if (cloudOffset3 > 28) cloudOffset3 = -28;

    cloudOffset4 += 0.006;
    if (cloudOffset4 > 28) cloudOffset4 = -28;

    sunRayAngle += 0.25;
    if (sunRayAngle > 360) sunRayAngle -= 360;

    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}

// ================== RESHAPE ======================
void reshape(int w, int h) {
    if (h == 0) h = 1;
    float aspect = (float)w / h;

    glViewport(0, 0, w, h);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(50.0, aspect, 0.1, 150.0);

    glMatrixMode(GL_MODELVIEW);
}

// ================== INIT ======================
void init() {
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glClearColor(0.45, 0.75, 1.0, 1);
}

// ================== MAIN ======================
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(1200, 750);
    glutCreateWindow("PRO CITY - Modern OpenGL Scene");

    init();
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}