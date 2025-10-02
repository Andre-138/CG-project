#pragma once
#include "EXTRA.h"


#ifndef GEOMETRY_H
#define GEOMETRY_H


//2D STUFF


inline void rectNoFill2D(GLfloat x, GLfloat y, GLfloat w, GLfloat h) {
	glBegin(GL_LINE_LOOP);
	glVertex2d(x - w * 0.5, y - h * 0.5);//1
	glVertex2d(x - w * 0.5, y + h * 0.5);//2
	glVertex2d(x + w * 0.5, y + h * 0.5);//3
	glVertex2d(x + w * 0.5, y - h * 0.5);//4
	glEnd();
}

inline void point2D(GLfloat x, GLfloat y) {
	glBegin(GL_POINTS);
	glVertex2d(x, y);
	glEnd();
}

inline void reta2D(GLfloat x0, GLfloat y0, GLfloat x1, GLfloat y1) {
	glBegin(GL_LINES);
	glVertex2d(x0, y0);
	glVertex2d(x1, y1);
	glEnd();
}

inline void triangulo2D(GLfloat x0, GLfloat y0, GLfloat x1, GLfloat y1, GLfloat x2, GLfloat y2) {
	glBegin(GL_TRIANGLES);
	glVertex2d(x0, y0);
	glVertex2d(x1, y1);
	glVertex2d(x2, y2);
	glEnd();
}

inline void rect2D(GLfloat x, GLfloat y, GLfloat w, GLfloat h) {
	glBegin(GL_QUADS);
	glVertex2d(x - w * 0.5, y - h * 0.5);
	glVertex2d(x - w * 0.5, y + h * 0.5);
	glVertex2d(x + w * 0.5, y + h * 0.5);
	glVertex2d(x + w * 0.5, y - h * 0.5);
	glEnd();
}

inline void malha2D(GLfloat x, GLfloat y, GLfloat w, GLfloat h, GLint m, GLint n) {
	GLfloat x_start = x - w * 0.5;
	GLfloat y_start = y - h * 0.5;
	GLfloat x_step = w / GLfloat(m);
	GLfloat y_step = h / GLfloat(n);

	glBegin(GL_QUADS);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			glVertex2d(i * x_step + x_start, j * y_step + y_start);
			glVertex2d(i * x_step + x_start, (j + 1) * y_step + y_start);
			glVertex2d((i + 1) * x_step + x_start, (j + 1) * y_step + y_start);
			glVertex2d((i + 1) * x_step + x_start, j * y_step + y_start);
		}
	}
	glEnd();
}

inline void malha_unit(GLint m, GLint n) {
	GLfloat x_start = -0.5;
	GLfloat y_start = -0.5;
	GLfloat x_step = 1.0 / GLfloat(m);
	GLfloat y_step = 1.0 / GLfloat(n);

	glBegin(GL_QUADS);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			glVertex2d(i * x_step + x_start, j * y_step + y_start);
			glVertex2d(i * x_step + x_start, (j + 1) * y_step + y_start);
			glVertex2d((i + 1) * x_step + x_start, (j + 1) * y_step + y_start);
			glVertex2d((i + 1) * x_step + x_start, j * y_step + y_start);
		}
	}
	glEnd();
}

//3D STUFF


inline void axis3d() {
	glBegin(GL_LINES);
	glColor3f(1, 0, 0);
	glVertex3f(0, 0, 0);
	glVertex3f(1, 0, 0);
	glColor3f(0, 1, 0);
	glVertex3f(0, 0, 0);
	glVertex3f(0, 1, 0);
	glColor3f(0, 0, 1);
	glVertex3f(0, 0, 0);
	glVertex3f(0, 0, 1);
	glEnd();
}


inline void cube_malha_unit(GLint m, GLint n) {


	
	//glColor3f(0, 1, 0);
	glPushMatrix();
	glTranslated(0., 0., -0.5);
	glRotated(180, 0, 1, 0);
	malha_unit(m, n);
	glPopMatrix();

	
	//glColor3f(0, 1, 1);
	glPushMatrix();
	glTranslated(0., -0.5, 0.);
	glRotated(90, 1, 0, 0);
	malha_unit(m, n);
	glPopMatrix();


	//glColor3f(1, 0, 0);
	glPushMatrix();
	glTranslated(0., 0.5, 0.);
	glRotated(-90, 1, 0, 0);
	malha_unit(m, n);
	glPopMatrix();


	//glColor3f(1, 0, 1);
	glPushMatrix();
	glTranslated(-0.5, 0., 0.);
	glRotated(-90, 0, 1, 0);
	malha_unit(m, n);
	glPopMatrix();


	//glColor3f(1, 1, 0);
	glPushMatrix();
	glTranslated(0.5, 0., 0.);
	glRotated(90, 0, 1, 0);
	malha_unit(m, n);
	glPopMatrix();


	//glColor3f(0, 0, 1);
	glPushMatrix();
	glTranslated(0., 0., 0.5);
	malha_unit(m, n);
	glPopMatrix();


}

inline void cube_unit() {
	float p = 0.5;

	glBegin(GL_QUADS);
	
	glVertex3f(-p, -p, p);
	glVertex3f(-p, p, p);
	glVertex3f(p, p, p);
	glVertex3f(p, -p, p);

	
	glVertex3f(-p, -p, -p);
	glVertex3f(p, -p, -p);
	glVertex3f(p, p, -p);
	glVertex3f(-p, p, -p);

	
	glVertex3f(-p, -p, -p);
	glVertex3f(-p, -p, p);
	glVertex3f(p, -p, p);
	glVertex3f(p, -p, -p);

	
	glVertex3f(-p, p, -p);
	glVertex3f(p, p, -p);
	glVertex3f(p, p, p);
	glVertex3f(-p, p, p);


	glVertex3f(-p, -p, -p);
	glVertex3f(-p, p, -p);
	glVertex3f(-p, p, p);
	glVertex3f(-p, -p, p);

	
	glVertex3f(p, -p, p);
	glVertex3f(p, p, p);
	glVertex3f(p, p, -p);
	glVertex3f(p, -p, -p);

	glEnd();
}




inline void PREDIO(GLint h, GLint r, GLint x, GLint y) {

	glPushMatrix();
	glTranslatef(x*gw() / (r) - (gw() / (r*2)), y*gh() / (r) - (gh() / (r * 2)), h/2);
	glScalef(gw() / (r), gh() / (r), h);
	cube_malha_unit(5, 20);
	glPopMatrix();


}

inline void CUSTOM(GLint x, GLint y, GLint h1, GLint h2, GLint h3, GLint h4, GLint r) {

	glPushMatrix();



	glBegin(GL_QUADS);

	glVertex3f(x * gw() / (r), y * gh() / (r), 0);
	glVertex3f((x + 1) * gw() / (r), y * gh() / (r), 0);
	glVertex3f((x + 1) * gw() / (r), (y+1) * gh() / (r), 0);
	glVertex3f(x * gw() / (r), (y + 1) * gh() / (r), 0);


	glVertex3f((x + 1) * gw() / (r), y * gh() / (r), 0);
	glVertex3f(x * gw() / (r), y * gh() / (r), 0);
	glVertex3f(x * gw() / (r), y * gh() / (r), h1);
	glVertex3f((x + 1) * gw() / (r), y * gh() / (r), h2);
	

	glVertex3f((x + 1) * gw() / (r), (y + 1) * gh() / (r), 0);
	glVertex3f((x + 1) * gw() / (r), y * gh() / (r), 0);
	glVertex3f((x + 1) * gw() / (r), y * gh() / (r), h2);
	glVertex3f((x + 1) * gw() / (r), (y + 1) * gh() / (r), h3);


	glVertex3f(x * gw() / (r), (y + 1) * gh() / (r), 0);
	glVertex3f((x + 1) * gw() / (r), (y + 1) * gh() / (r), 0);
	glVertex3f((x + 1) * gw() / (r), (y + 1) * gh() / (r), h3);
	glVertex3f(x * gw() / (r), (y + 1) * gh() / (r), h4);


	glVertex3f(x * gw() / (r), y * gh() / (r), 0);
	glVertex3f(x * gw() / (r), (y + 1) * gh() / (r), 0);
	glVertex3f(x * gw() / (r), (y + 1) * gh() / (r), h4);
	glVertex3f(x * gw() / (r), y * gh() / (r), h1);


	glVertex3f((x + 1) * gw() / (r), y * gh() / (r), h2);
	glVertex3f(x * gw() / (r), y * gh() / (r), h1);
	glVertex3f(x * gw() / (r), (y + 1) * gh() / (r), h4);
	glVertex3f((x + 1) * gw() / (r), (y + 1) * gh() / (r), h3);

	glEnd();

	glPopMatrix();

}



inline void PREDIOCUBO(GLint x, GLint y, GLint h, GLint r) {

	glPushMatrix();

	glTranslatef(x * gw() / (r)-(gw() / (r * 2)), y * gh() / (r)-(gh() / (r * 2)), h / 2);

	glScalef(gw() / (r), gh() / (r), h);

	cube_unit();

	glPopMatrix(); 

}


inline void ELEVADOR(GLint h, GLint r) {

	glPushMatrix();
	glColor3f(1, 0, 0);

	glTranslatef(1 * gw() / (r)-(gw() / (r * 2)), 1 * gh() / (r)-(gh() / (r * 2)), 400 / 2 + (200-15)*sin(h * 0.01));

	glScalef(gw() / (r), gh() / (r), 15);

	cube_unit();

	glPopMatrix();

}


inline void RODA(GLfloat r, GLint n, GLint l) {

	glPushMatrix();


	glTranslatef(-2 * gw() / (20) - (gw() / (20 * 2)), 6 * gh() / (20) - (gh() / (20 * 2)), r + 10);
	ofRotateXDeg(90);
	ofRotateZDeg(l);


	glBegin(GL_TRIANGLE_FAN);

	int x = 0, y = 0;


	glVertex2d(x, y);
	for (int i = 0; i <= n; i++) {
		GLfloat theta = i * 2.0 * PI / GLfloat(n);
		glVertex2d(r * cos(theta) + x, r * sin(theta) + y);
	}
	glEnd();


	glPopMatrix();

	glColor3f(0, 1, 0);

	glPushMatrix();

	glTranslatef(-2 * gw() / (20)-(gw() / (20 * 2)), 6 * gh() / (20)-(gh() / (20 * 2)), r/2 + 10);

	glScalef(gw() / (5*20), gh() / (5*20), r);

	cube_unit(); 

	glPopMatrix();


	PREDIOCUBO(-2, 6, 10, 20);



}





#endif