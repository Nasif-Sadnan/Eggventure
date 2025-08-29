#include <windows.h>
#include <GL/glut.h>

#include"Map1.h"
#include "Map2.h"
#include "Map3.h"
#include "Map4.h"
#include "Obstacles.h"
#include "Start.h"

void soundm()
{

    //PlaySound("a.wav", NULL, SND_ASYNC|SND_FILENAME);
    PlaySound("d.wav", NULL,SND_ASYNC|SND_FILENAME|SND_LOOP);

}

Character c2;
void character()
{
        ///glPushMatrix();
        ///glTranslatef(charTranslateX, charTranslatey, 0.0f);
        glBegin(GL_POLYGON);
        glColor3ub(0, 0, 0);
        glVertex2f(charTranslateX+0.5, charTranslatey+(-0.4f));
        glVertex2f(charTranslateX+0.62f, charTranslatey+(-0.4f));
        glVertex2f(charTranslateX+0.62f, charTranslatey+(-0.54f));
        glVertex2f(charTranslateX+0.5f, charTranslatey+(-0.54f));
        glEnd();
        ///glPopMatrix();
}

void display_Map2_Start()
{
    glClearColor(0.196f, 0.658f, 0.514, 0.0f); // Set background color to black and opaque
    glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)

    ///Back ground
    glBegin(GL_POLYGON);
    glColor3ub(158,236,255);
    glVertex2f(1.0f,1.0f);
    glVertex2f(1.0f,-1.0f);
    glVertex2f(-1.0f,-1.0f);
    glVertex2f(-1.0f,1.0f);
    glEnd();


    glPushMatrix();
    glTranslatef(mapTranslateX, 0.0f, 0.0f);

    /// top chad

    glBegin(GL_POLYGON);
    glColor3ub(70,70,70);
    glVertex2f(-1.0f,1.0f);
    glVertex2f(-0.45f,1.0f);
    glVertex2f(-0.45f,0.89f);
    glVertex2f(-1.0f,0.89f);
    glEnd();

    soundm();

    /// below chad

    glBegin(GL_POLYGON);
    glColor3ub(47,55,74);
    glVertex2f(-1.0f,0.89f);
    glVertex2f(-0.49f,0.89f);
    glVertex2f(-0.49f,0.84f);
    glVertex2f(-1.0f,0.84f);
    glEnd();


    /// house

    glBegin(GL_POLYGON);
    glColor3ub(123,65,90);
    glVertex2f(-1.0f,0.84f);
    glVertex2f(-0.52f,0.84f);
    glVertex2f(-0.52f,-0.54f);
    glVertex2f(-1.0f,-0.54f);
    glEnd();



    housebrickR1(0.00,0.00);
    housebrickR1(0.00,0.17);
    housebrickR1(0.00,0.34);
    housebrickR1(0.00,0.52);
    housebrickR1(0.00,0.70);
    housebrickR1(0.00,0.88);
    housebrickR1(0.00,1.06);
    housebrickR1(0.00,1.23);
    housebrickR2(0.00,-0.04);
    housebrickR2(0.00,-0.21);
    housebrickR2(0.00,0.135);
    housebrickR2(0.00,0.315);
    housebrickR2(0.00,0.315);
    housebrickR2(0.00,0.495);
    housebrickR2(0.00,0.675);
    housebrickR2(0.00,0.85);
    housebrickR2(0.00,1.025);

    ///Door
    glBegin(GL_POLYGON);
    glColor3ub(181,100,55);
    glVertex2f(-0.89,0.47f);
    glVertex2f(-0.63f,0.47f);
    glVertex2f(-0.63f,-0.54f);
    glVertex2f(-0.89f,-0.54f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    glVertex2f(-0.85,0.4f);
    glVertex2f(-0.66f,0.4f);
    glVertex2f(-0.66f,-0.53f);
    glVertex2f(-0.85f,-0.53f);
    glEnd();


    glBegin(GL_POLYGON);
    glColor3ub(47,30,23);
    glVertex2f(-0.66f,0.4f);
    glVertex2f(-0.47f,0.4f);
    glVertex2f(-0.47f,-0.53f);
    glVertex2f(-0.66f,-0.53f);
    glEnd();


    glBegin(GL_POLYGON);
    glColor3ub(122,67,61);
    glVertex2f(-0.65f,0.37f);
    glVertex2f(-0.48f,0.37f);
    glVertex2f(-0.48f,-0.51f);
    glVertex2f(-0.65f,-0.51f);
    glEnd();



    square1(0,0);
    square1(-0.07,0);
    square1(-0.07,0.34);
    square1(0,0.34);
    square1(0,0.67);
    square1(-0.07,0.67);
    square2(0,0);
    square2(-.07,0);
    square2(0,.34);
    square2(-.07,0.34);


    ///wall

    glBegin(GL_POLYGON);
    glColor3ub(159,149,150);
    glVertex2f(-1.0f,-0.54f);
    glVertex2f(1.0f,-0.54f);
    glVertex2f(1.0f,-0.67f);
    glVertex2f(-1.0f,-0.67f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(62,64,76);
    glVertex2f(-1.0f,-0.67f);
    glVertex2f(1.0f,-0.67f);
    glVertex2f(1.0f,-1.0f);
    glVertex2f(-1.0f,-1.0f);
    glEnd();


     /// Bricks
    ///1
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(-0.99f,-0.7f);
    glVertex2f(-0.89f,-0.7f);
    glVertex2f(-0.89f,-0.78f);
    glVertex2f(-0.99f,-0.78f);
    glEnd();
    ///2
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(-0.99f,-0.8f);
    glVertex2f(-0.89f,-0.8f);
    glVertex2f(-0.89f,-0.88f);
    glVertex2f(-0.99f,-0.88f);
    glEnd();

    ///3
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(-0.99f,-0.9f);
    glVertex2f(-0.87f,-0.9f);
    glVertex2f(-0.87f,-1.0f);
    glVertex2f(-0.99f,-1.0f);
    glEnd();

    ///4
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(-0.88f,-0.7f);
    glVertex2f(-0.82f,-0.7f);
    glVertex2f(-0.82f,-0.78f);
    glVertex2f(-0.88f,-0.78f);
    glEnd();

    ///5
    glBegin(GL_POLYGON);
     glColor3ub(117,51,16);
    glVertex2f(-0.81f,-0.7f);
    glVertex2f(-0.77f,-0.7f);
    glVertex2f(-0.77f,-0.78f);
    glVertex2f(-0.81f,-0.78f);
    glEnd();

  ///6
    glBegin(GL_POLYGON);
    glColor3ub(163,110,60);
    glVertex2f(-0.76f,-0.7f);
    glVertex2f(-0.67f,-0.7f);
    glVertex2f(-0.67f,-0.78f);
    glVertex2f(-0.76f,-0.78f);
    glEnd();

    ///7
    glBegin(GL_POLYGON);
    glColor3ub(163,110,60);
    glVertex2f(-0.66f,-0.7f);
    glVertex2f(-0.53f,-0.7f);
    glVertex2f(-0.53f,-0.78f);
    glVertex2f(-0.66f,-0.78f);
    glEnd();
    ///8
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(-0.52f,-0.7f);
    glVertex2f(-0.45f,-0.7f);
    glVertex2f(-0.45f,-0.78f);
    glVertex2f(-0.52f,-0.78f);
    glEnd();

       ///9
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(-0.44f,-0.7f);
    glVertex2f(-0.37f,-0.7f);
    glVertex2f(-0.37f,-0.78f);
    glVertex2f(-0.44f,-0.78f);
    glEnd();


       ///10
    glBegin(GL_POLYGON);
    glColor3ub(124,87,60);
    glVertex2f(-0.36f,-0.7f);
    glVertex2f(-0.3f,-0.7f);
    glVertex2f(-0.3f,-0.78f);
    glVertex2f(-0.36f,-0.78f);
    glEnd();

        ///11
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(-0.29f,-0.7f);
    glVertex2f(-0.17f,-0.7f);
    glVertex2f(-0.17f,-0.78f);
    glVertex2f(-0.29f,-0.78f);
    glEnd();

     ///12
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(-0.16f,-0.7f);
    glVertex2f(-0.05f,-0.7f);
    glVertex2f(-0.05f,-0.78f);
    glVertex2f(-0.16f,-0.78f);
    glEnd();

         ///13
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(-0.04f,-0.7f);
    glVertex2f(0.03f,-0.7f);
    glVertex2f(0.03f,-0.78f);
    glVertex2f(-0.04f,-0.78f);
    glEnd();

     ///14
    glBegin(GL_POLYGON);
    glColor3ub(163,110,60);
    glVertex2f(0.04f,-0.7f);
    glVertex2f(0.19f,-0.7f);
    glVertex2f(0.19f,-0.78f);
    glVertex2f(0.04f,-0.78f);
    glEnd();


     ///15
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.20f,-0.7f);
    glVertex2f(0.23f,-0.7f);
    glVertex2f(0.23f,-0.78f);
    glVertex2f(0.20,-0.78f);
    glEnd();

    ///16
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0.24f,-0.7f);
    glVertex2f(0.39f,-0.7f);
    glVertex2f(0.39f,-0.78f);
    glVertex2f(0.24,-0.78f);
    glEnd();

      ///17
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0.4f,-0.7f);
    glVertex2f(0.51f,-0.7f);
    glVertex2f(0.51f,-0.78f);
    glVertex2f(0.4,-0.78f);
    glEnd();

          ///18
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.52f,-0.7f);
    glVertex2f(0.59f,-0.7f);
    glVertex2f(0.59f,-0.78f);
    glVertex2f(0.52,-0.78f);
    glEnd();

          ///19
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.6f,-0.7f);
    glVertex2f(0.64f,-0.7f);
    glVertex2f(0.64f,-0.78f);
    glVertex2f(0.6,-0.78f);
    glEnd();


          ///20
    glBegin(GL_POLYGON);
    glColor3ub(163,110,60);
    glVertex2f(0.65f,-0.7f);
    glVertex2f(0.74f,-0.7f);
    glVertex2f(0.74f,-0.78f);
    glVertex2f(0.65,-0.78f);
    glEnd();

             ///21
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.75f,-0.7f);
    glVertex2f(0.8f,-0.7f);
    glVertex2f(0.8f,-0.78f);
    glVertex2f(0.75,-0.78f);
    glEnd();

           ///22
    glBegin(GL_POLYGON);
    glColor3ub(124,87,60);
    glVertex2f(0.81f,-0.7f);
    glVertex2f(0.88f,-0.7f);
    glVertex2f(0.88f,-0.78f);
    glVertex2f(0.81,-0.78f);
    glEnd();

              ///23
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.89f,-0.7f);
    glVertex2f(1.0f,-0.7f);
    glVertex2f(1.0f,-0.78f);
    glVertex2f(0.89,-0.78f);
    glEnd();



///24
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(-0.88f,-0.8f);
    glVertex2f(-0.78f,-0.8f);
    glVertex2f(-0.78f,-0.88f);
    glVertex2f(-0.88f,-0.88f);
    glEnd();

    ///25
    glBegin(GL_POLYGON);
    glColor3ub(68,59,58);
    glVertex2f(-0.77f,-0.8f);
    glVertex2f(-0.66f,-0.8f);
    glVertex2f(-0.66f,-0.88f);
    glVertex2f(-0.77f,-0.88f);
    glEnd();

      ///26
    glBegin(GL_POLYGON);
    glColor3ub(123,81,57);
    glVertex2f(-0.65f,-0.8f);
    glVertex2f(-0.54f,-0.8f);
    glVertex2f(-0.54f,-0.88f);
    glVertex2f(-0.65f,-0.88f);
    glEnd();

      ///27
    glBegin(GL_POLYGON);
    glColor3ub(234,186,138);
    glVertex2f(-0.53f,-0.8f);
    glVertex2f(-0.44f,-0.8f);
    glVertex2f(-0.44f,-0.88f);
    glVertex2f(-0.53f,-0.88f);
    glEnd();

      ///28
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(-0.43f,-0.8f);
    glVertex2f(-0.3f,-0.8f);
    glVertex2f(-0.3f,-0.88f);
    glVertex2f(-0.43f,-0.88f);
    glEnd();
    ///29
    glBegin(GL_POLYGON);
    glColor3ub(123,81,57);
    glVertex2f(-0.29f,-0.8f);
    glVertex2f(-0.15f,-0.8f);
    glVertex2f(-0.15f,-0.88f);
    glVertex2f(-0.29f,-0.88f);
    glEnd();

 ///30
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(-0.14f,-0.8f);
    glVertex2f(-0.09f,-0.8f);
    glVertex2f(-0.09f,-0.88f);
    glVertex2f(-0.14f,-0.88f);
    glEnd();

     ///31
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(-0.08f,-0.8f);
    glVertex2f(0.0,-0.8f);
    glVertex2f(0,-0.88f);
    glVertex2f(-0.08f,-0.88f);
    glEnd();

       ///32
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0.01f,-0.8f);
    glVertex2f(0.15f,-0.8f);
    glVertex2f(0.15f,-0.88f);
    glVertex2f(0.01f,-0.88f);
    glEnd();

         ///33
    glBegin(GL_POLYGON);
    glColor3ub(68,59,58);
    glVertex2f(0.16f,-0.8f);
    glVertex2f(0.28f,-0.8f);
    glVertex2f(0.28f,-0.88f);
    glVertex2f(0.16f,-0.88f);
    glEnd();

         ///34
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0.29f,-0.8f);
    glVertex2f(0.38f,-0.8f);
    glVertex2f(0.38f,-0.88f);
    glVertex2f(0.29f,-0.88f);
    glEnd();

      ///34
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.39f,-0.8f);
    glVertex2f(0.46f,-0.8f);
    glVertex2f(0.46f,-0.88f);
    glVertex2f(0.39f,-0.88f);
    glEnd();
        ///35
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.47f,-0.8f);
    glVertex2f(0.51f,-0.8f);
    glVertex2f(0.51f,-0.88f);
    glVertex2f(0.47f,-0.88f);
    glEnd();
       ///36
    glBegin(GL_POLYGON);
    glColor3ub(163,110,60);
    glVertex2f(0.52f,-0.8f);
    glVertex2f(0.6f,-0.8f);
    glVertex2f(0.6f,-0.88f);
    glVertex2f(0.52f,-0.88f);
    glEnd();

        ///37
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0.61f,-0.8f);
    glVertex2f(0.75f,-0.8f);
    glVertex2f(0.75f,-0.88f);
    glVertex2f(0.61f,-0.88f);
    glEnd();
    ///38
    glBegin(GL_POLYGON);
    glColor3ub(124,87,60);
    glVertex2f(0.76f,-0.8f);
    glVertex2f(0.91f,-0.8f);
    glVertex2f(0.91f,-0.88f);
    glVertex2f(0.76f,-0.88f);
    glEnd();
 ///40
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.92f,-0.8f);
    glVertex2f(1.0f,-0.8f);
    glVertex2f(1.0f,-0.88f);
    glVertex2f(0.92f,-0.88f);
    glEnd();


    ///41
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(-0.86f,-0.9f);
    glVertex2f(-0.79f,-0.9f);
    glVertex2f(-0.79f,-1.0f);
    glVertex2f(-0.86f,-1.0f);
    glEnd();

     ///41
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(-0.78f,-0.9f);
    glVertex2f(-0.71f,-0.9f);
    glVertex2f(-0.71f,-1.0f);
    glVertex2f(-0.78f,-1.0f);
    glEnd();
       ///42
    glBegin(GL_POLYGON);
    glColor3ub(124,87,60);
    glVertex2f(-0.70f,-0.9f);
    glVertex2f(-0.63f,-0.9f);
    glVertex2f(-0.63f,-1.0f);
    glVertex2f(-0.70f,-1.0f);
    glEnd();

         ///43
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(-0.62f,-0.9f);
    glVertex2f(-0.52f,-0.9f);
    glVertex2f(-0.52f,-1.0f);
    glVertex2f(-0.62f,-1.0f);
    glEnd();

          ///43
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(-0.51f,-0.9f);
    glVertex2f(-0.41f,-0.9f);
    glVertex2f(-0.41f,-1.0f);
    glVertex2f(-0.51f,-1.0f);
    glEnd();
        ///44
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(-0.40f,-0.9f);
    glVertex2f(-0.31f,-0.9f);
    glVertex2f(-0.31f,-1.0f);
    glVertex2f(-0.40f,-1.0f);
    glEnd();
          ///45
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(-0.30f,-0.9f);
    glVertex2f(-0.27f,-0.9f);
    glVertex2f(-0.27f,-1.0f);
    glVertex2f(-0.30f,-1.0f);
    glEnd();

           ///46
    glBegin(GL_POLYGON);
    glColor3ub(163,110,60);
    glVertex2f(-0.26f,-0.9f);
    glVertex2f(-0.17f,-0.9f);
    glVertex2f(-0.17f,-1.0f);
    glVertex2f(-0.26f,-1.0f);
    glEnd();

       ///47
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(-0.16f,-0.9f);
    glVertex2f(-0.01f,-0.9f);
    glVertex2f(-0.01f,-1.0f);
    glVertex2f(-0.16f,-1.0f);
    glEnd();

      ///47
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0,-0.9f);
    glVertex2f(0.07f,-0.9f);
    glVertex2f(0.07f,-1.0f);
    glVertex2f(0,-1.0f);
    glEnd();

      ///47
    glBegin(GL_POLYGON);
    glColor3ub(123,81,57);
    glVertex2f(0.08,-0.9f);
    glVertex2f(0.18f,-0.9f);
    glVertex2f(0.18f,-1.0f);
    glVertex2f(0.08,-1.0f);
    glEnd();

     ///48
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.19,-0.9f);
    glVertex2f(0.34f,-0.9f);
    glVertex2f(0.34f,-1.0f);
    glVertex2f(0.19,-1.0f);
    glEnd();
     ///49
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.35,-0.9f);
    glVertex2f(0.41f,-0.9f);
    glVertex2f(0.41f,-1.0f);
    glVertex2f(0.35,-1.0f);
    glEnd();
    ///50
    glBegin(GL_POLYGON);
    glColor3ub(124,87,60);
    glVertex2f(0.42,-0.9f);
    glVertex2f(0.49f,-0.9f);
    glVertex2f(0.49f,-1.0f);
    glVertex2f(0.42,-1.0f);
    glEnd();

       ///51
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.5,-0.9f);
    glVertex2f(0.62f,-0.9f);
    glVertex2f(0.62f,-1.0f);
    glVertex2f(0.5f,-1.0f);
    glEnd();
           ///52
    glBegin(GL_POLYGON);
    glColor3ub(68,59,58);
    glVertex2f(0.63,-0.9f);
    glVertex2f(0.75f,-0.9f);
    glVertex2f(0.75f,-1.0f);
    glVertex2f(0.63,-1.0f);
    glEnd();
    ///53
    glBegin(GL_POLYGON);
    glColor3ub(68,59,58);
    glVertex2f(0.76,-0.9f);
    glVertex2f(0.87f,-0.9f);
    glVertex2f(0.87f,-1.0f);
    glVertex2f(0.76,-1.0f);
    glEnd();
    ///54
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.88,-0.9f);
    glVertex2f(1.0f,-0.9f);
    glVertex2f(1.0f,-1.0f);
    glVertex2f(0.88f,-1.0f);
    glEnd();


    display_Map2_Screen1(0.0,0.0);
    display_Map2_Screen2(0.0,0.0);
    display_Map2_Screen3(0.0,0.0);
    ///display_Map2_Screen4();
    display_Map1_Screen5();
    //character c1;
    //c1.Draw();

    c2.position1(-0.9,-0.78);
    glPopMatrix();

    point_table();
    glFlush();

}

void updateM2(int value) {
    if (jumping) {
        if (charTranslatey < 0.35 && jumped == false) {
            charTranslatey += 0.01;
            glutTimerFunc(15, updateM2, 0);
        } else {
            jumped = true;
                charTranslatey -= 0.01;
                glutTimerFunc(15, updateM2, 0);
                if (charTranslatey <= 0.0) {
                    jumping = false;
                    jumped = false;
                    charTranslatey = 0.0;
                }
            }

        }


    glutPostRedisplay();
}

void update2M2(int value)
 {
    if (jumping) {
        mapTranslateX -= 0.004;
        charTranslateX += 0.004;
        if (charTranslatey <1.0 && jumped == false) {
            charTranslatey += 0.01;
            glutTimerFunc(10, update2M2, 0); // Call update2 recursively with 10ms delay
        } else {
            jumped = true;
            charTranslatey -= 0.01;
            glutTimerFunc(10, update2M2, 0); // Call update2 recursively with 10ms delay
            if (charTranslatey <= 0.0) {
                jumping = false;
                jumped = false;
                charTranslatey = 0.0;
            }
        }
    }
    glutPostRedisplay();
}


void Movement_SpecialInputM2(int key, int x, int y)
{
    switch(key)
    {
        case GLUT_KEY_UP:
            if (!jumping) {
                jumping = true;
                updateM2(0);
            }
            break;

        case GLUT_KEY_DOWN:

            break;

        case GLUT_KEY_LEFT:

                mapTranslateX += 0.01;
                charTranslateX -= 0.01;
                glutPostRedisplay();

            break;


        case GLUT_KEY_RIGHT:

                    mapTranslateX -= 0.01;
                    charTranslateX += 0.01;
                    glutPostRedisplay();


            break;
        case GLUT_KEY_INSERT:
            if (!jumping) {
                jumping = true;
                update2M2(0);
            }
            break;

            ///Shift key method
        /*case GLUT_ACTIVE_SHIFT:
            if (key == GLUT_KEY_RIGHT) {
                shiftupdate(0);
            }
            break;*/

    }
    glutPostRedisplay();
}


void Movement_handleKeypressM2(unsigned char key, int x, int y)
{
	switch (key)
    {
    case ' ':
            if (!jumping) {
                jumping = true;
                update2M2(0);
            }
            break;

    glutPostRedisplay();

	}
}
