#include <windows.h>
#include <GL/glut.h>

#include"Map1.h"
#include "Map2.h"
#include "Map3.h"
#include "Map4.h"
#include "Obstacles.h"
#include "Start.h"


void verticalKath(float x ,float y)
{
    glBegin(GL_POLYGON);
    glColor3ub(66,44,27);
    glVertex2f(x+(-0.96f),y+(-0.76f));
    glVertex2f(x+(-0.86f),y+(-0.76f));
    glVertex2f(x+(-0.86f),y+(-1.00f));
    glVertex2f(x+(-0.96f),y+(-1.00f));
    glEnd();

    glLineWidth(9);
    glBegin(GL_LINES);
    glColor3ub(47,32,25);
    glVertex2f(x+(-0.953f),y+(-0.76f));
    glVertex2f(x+(-0.953f),y+(-1.00f));
    glVertex2f(x+(-0.86f),y+(-0.76f));
    glVertex2f(x+(-0.86f),y+(-1.00f));

    glEnd();

    glLineWidth(0.1);
    glBegin(GL_LINES);
    glColor3ub(0,0,0);
    glVertex2f(x+(-0.94f),y+(-0.77f));
    glVertex2f(x+(-0.94f),y+(-0.98f));

    glVertex2f(x+(-0.93f),y+(-0.8f));
    glVertex2f(x+(-0.93f),y+(-0.94f));

    glVertex2f(x+(-0.91f),y+(-0.97f));
    glVertex2f(x+(-0.91f),y+(-0.8f));

    glVertex2f(x+(-0.891f),y+(-0.78f));
    glVertex2f(x+(-0.891f),y+(-0.912f));

    glVertex2f(x+(-0.87f),y+(-0.94f));
    glVertex2f(x+(-0.87f),y+(-0.79f));

    glVertex2f(x+(-0.88f),y+(-0.95f));
    glVertex2f(x+(-0.88f),y+(-0.77f));
    glEnd();
}



void board(float x, float y)
{
    glBegin(GL_POLYGON);
    glColor3ub(108,80,63);
    glVertex2f(x+(-0.94f),y+(-0.565f));
    glVertex2f(x+(-0.24f),y+(-0.565f));
    glVertex2f(x+(-0.24f),y+(-0.74f));
    glVertex2f(x+(-0.94f),y+(-0.74f));
    glEnd();

    glLineWidth(14);
    glBegin(GL_LINES);
    glColor3ub(59,40,23);
    glVertex2f(x+(-0.94f),y+(-0.57f));
    glVertex2f(x+(-0.24f),y+(-0.57f));
    glEnd();


    glLineWidth(14);
    glBegin(GL_LINES);
    glColor3ub(59,40,23);
    glVertex2f(x+(-0.94f),y+(-0.71f));
    glVertex2f(x+(-0.24f),y+(-0.71f));
    glEnd();




}



void house(float x, float y)
{

    /// top chad

    glBegin(GL_POLYGON);
    glColor3ub(70,70,70);
    glVertex2f(-1.0f,1.0f);
    glVertex2f(-0.45f,1.0f);
    glVertex2f(-0.45f,0.89f);
    glVertex2f(-1.0f,0.89f);
    glEnd();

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

}


void display_Map1_Screen4()
{
    glPushMatrix();
    glTranslated(8.0,0.0,0.0);
    board(0,-0.01);
    ///pani

    glBegin(GL_POLYGON);
    glColor3ub(16,81,137);
    glVertex2f(-0.91f,-0.81f);
    glVertex2f(-0.28f,-0.81f);
    glVertex2f(-0.28f,-1.0f);
    glVertex2f(-0.91f,-1.0f);
    glEnd();




    glPushMatrix();//glPushMatrix copies the tp matrix and pushes it onto the stack, while glPopMatrix pops the top matrix off the stack
    glRotatef(-180.0,0.0,1.0,0.0);
    house(0,0);
    glPopMatrix();
    glEnd();



    ///wall




    glBegin(GL_POLYGON);
    glColor3f(0.447f,0.306f,0.290f);
    glVertex2f(-1.0f,-0.54f);
    glVertex2f(-0.93f,-0.54f);
    glVertex2f(-0.93f,-0.67f);
    glVertex2f(-1.0f,-0.67f);
    glEnd();

    glLineWidth(6);
    glBegin(GL_LINES);
    glColor3ub(142,113,110);
    glVertex2f(-1.0f,-0.56f);
    glVertex2f(-0.93f,-0.56f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.447f,0.306f,0.290f);
    glVertex2f(-0.26f,-0.54f);
    glVertex2f(1.0f,-0.54f);
    glVertex2f(1.0f,-0.67f);
    glVertex2f(-0.26f,-0.67f);
    glEnd();

    glLineWidth(6);
    glBegin(GL_LINES);
    glColor3ub(142,113,110);
    glVertex2f(-0.26f,-0.56f);
    glVertex2f(1.0f,-0.56f);
    glEnd();



    glBegin(GL_POLYGON);
    glColor3ub(161,150,146);
    glVertex2f(-1.0f,-0.67f);
    glVertex2f(-0.93f,-0.67f);
    glVertex2f(-0.93f,-1.0f);
    glVertex2f(-1.0f,-1.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(161,150,146);
    glVertex2f(-0.26f,-0.67f);
    glVertex2f(1.0f,-0.67f);
    glVertex2f(1.0f,-1.0f);
    glVertex2f(-0.26f,-1.0f);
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
    glVertex2f(0.20f,-0.78f);
    glEnd();

    ///16
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0.24f,-0.7f);
    glVertex2f(0.39f,-0.7f);
    glVertex2f(0.39f,-0.78f);
    glVertex2f(0.24f,-0.78f);
    glEnd();

      ///17
    glBegin(GL_POLYGON);
    glColor3ub(178,101,33);
    glVertex2f(0.4f,-0.7f);
    glVertex2f(0.51f,-0.7f);
    glVertex2f(0.51f,-0.78f);
    glVertex2f(0.4f,-0.78f);
    glEnd();

          ///18
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.52f,-0.7f);
    glVertex2f(0.59f,-0.7f);
    glVertex2f(0.59f,-0.78f);
    glVertex2f(0.52f,-0.78f);
    glEnd();

          ///19
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.6f,-0.7f);
    glVertex2f(0.64f,-0.7f);
    glVertex2f(0.64f,-0.78f);
    glVertex2f(0.6f,-0.78f);
    glEnd();


          ///20
    glBegin(GL_POLYGON);
    glColor3ub(163,110,60);
    glVertex2f(0.65f,-0.7f);
    glVertex2f(0.74f,-0.7f);
    glVertex2f(0.74f,-0.78f);
    glVertex2f(0.65f,-0.78f);
    glEnd();

             ///21
    glBegin(GL_POLYGON);
    glColor3ub(178,155,121);
    glVertex2f(0.75f,-0.7f);
    glVertex2f(0.8f,-0.7f);
    glVertex2f(0.8f,-0.78f);
    glVertex2f(0.75f,-0.78f);
    glEnd();

           ///22
    glBegin(GL_POLYGON);
    glColor3ub(124,87,60);
    glVertex2f(0.81f,-0.7f);
    glVertex2f(0.88f,-0.7f);
    glVertex2f(0.88f,-0.78f);
    glVertex2f(0.81f,-0.78f);
    glEnd();

              ///23
    glBegin(GL_POLYGON);
    glColor3ub(117,51,16);
    glVertex2f(0.89f,-0.7f);
    glVertex2f(1.0f,-0.7f);
    glVertex2f(1.0f,-0.78f);
    glVertex2f(0.89f,-0.78f);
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


    verticalKath(0,0);
    kath(0,0);
    verticalKath(0.3,0);
    kath(0.18,0);
    verticalKath(0.6,0);
    kath(0.36,0);
    kath(0.54,0);
    rassta(-0.72,-0.04);
    bar(-0.7,-0.04);
    bar(-0.5,-0.04);
    bar(-0.3,-0.04);
    pathor(-0.2,0.9);
    pathor(0.552,0.9);

    obs1(0.26,0.1321);
    grass(-0.11,-0.34);
    grass(0.03,-0.34);
    grass(0.27,-0.34);

    glLineWidth(1);
    woodenBox(-0.63,-0.2);
    woodenBox(-0.399,-0.2);


    glPopMatrix();

}
