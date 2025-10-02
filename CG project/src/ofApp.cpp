#include "ofApp.h"
#include "EXTRA.h"
#include "GEOMETRY.h"
#include "CAM.h"

//--------------------------------------------------------------
void ofApp::setup(){
	glEnable(GL_DEPTH_TEST);
	glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);


}

//--------------------------------------------------------------
void ofApp::update(){

	//rotacao da roda gigante e elevacao do elevador 
	rx++;
}

//--------------------------------------------------------------
void ofApp::draw() {
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

	//tipo de projecao
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();

	if (k == 0) {
		perspective(60, 60, 60);
	}

	if (k == 1) {
		glOrtho(-gw() , gw() , gh() , -gh() , -10000, 10000);
	}



	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
 
	//perspectiva 
	if (j == 0) {
		lookat(0, -200 - (alt*10), -gw(), 0, 0, 0, 0, 1, 0);
	}
	else;
	if (j == 1) {
		lookat(0, 0, -gw(), 0, 0, 0, 0, 1, 0);
	}
	else;
	if (j == 2) {
		lookat(0, -gw()-(alt*10), 0, 0, 0, 0, 0, 0, -1);
	}
	else;
	if (j == 3) {
		lookat(gw() * cos(-p * 0.1), -gw()-(alt*10), gw() * sin(-p * 0.1), 0, 0, 0, 0, 1, 0);
	}


	//movimento 
	glTranslatef(-10*e1,0,-10*e3);
	axis3d();
	

	
	glPushMatrix();
	ofRotateXDeg(90);

	
	//predios
	PREDIOCUBO(-3, 1, 90, 20);
	PREDIO(400, 20, 1, 1);
	PREDIO(50, 20, 3, 4);
	PREDIO(200, 20, 8, 9);
	PREDIO(50, 20, 3, 1);
	CUSTOM(-2, -6, 60, 120, 120, 60, 20);

	glColor3f(1, 1, 1);

	//plano
	malha2D(0, 0, gw(),gh(),20,20);


	//elevador e roda gigante 
	ELEVADOR(rx, 20);

	RODA(50, 20,rx);
	glPopMatrix();

}    

//--------------------------------------------------------------
void ofApp::keyPressed(int key){
	/*
	COMANDOS 



	W,A,S,D - controles para se mover (podem ser invertidos quando rotacionados no terceiro f) 
	
	O - trocar de perspective para ortogonal e vice-versa 

	F - trocar de perspectiva (a primeira e a 'normal', a segunda e a de frente, a terceira e a de cima e a ultima e customizada) 

	SETAS - a 'up arrow' aumenta a altura da camera e a 'down arrow' diminui a altura da camera, as side arrows mudam o angulo em relacao XOY

	1 - mostra todas as faces 

	2 - mostra as faces viradas para 'frente' (que voce 'consegue' ver) 

	3 - mostra as faces viradas para 'tras' (que voce nao consegue ver) 

	4 - desabilita todas as faces

	5 - deixa as faces nao preenchidas 

	6 - deixa as faces preenchidas 
	*/
	if (key == 'w') {
		e3++; 
	}
	if (key == 's') {
		e3--;
	}
	if (key == 'a') {
		e1++;
	}
	if (key == 'd') {
		e1--;
	}


	switch (key) {
	case '1':
		glDisable(GL_CULL_FACE);
		break;
	case '2':
		glEnable(GL_CULL_FACE);
		glCullFace(GL_BACK);
		break;
	case '3':
		glEnable(GL_CULL_FACE);
		glCullFace(GL_FRONT);
		break;
	case '4':
		glEnable(GL_CULL_FACE);
		glCullFace(GL_FRONT_AND_BACK);
		break;
	case '5':
		glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);
		break;
	case '6':
		glPolygonMode(GL_FRONT_AND_BACK, GL_FILL);
		break;
	}


	if (key == 'o') {

		k = 1;
		c1++;
	}
	if (c1 >= 2) {
		k = 0; 
		c1 = 0;
	}
	if (key == 'f') {
		j++;
		c2++;
	}
	if (c2 >= 4) {
		j = 0;
		c2 = 0; 
	}

	if (key == OF_KEY_RIGHT) {
		p++;
	}
	else;
	if (key == OF_KEY_LEFT) {
		p--;
	}

	if (key == OF_KEY_UP) {
		alt++;
	}
	else;
	if (key == OF_KEY_DOWN) {
		alt--;
	}



}

//--------------------------------------------------------------
void ofApp::keyReleased(int key){

}

//--------------------------------------------------------------
void ofApp::mouseMoved(int x, int y ){

}

//--------------------------------------------------------------
void ofApp::mouseDragged(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mousePressed(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseReleased(int x, int y, int button){

}

//--------------------------------------------------------------
void ofApp::mouseEntered(int x, int y){

}

//--------------------------------------------------------------
void ofApp::mouseExited(int x, int y){

}

//--------------------------------------------------------------
void ofApp::windowResized(int w, int h){

}

//--------------------------------------------------------------
void ofApp::gotMessage(ofMessage msg){

}

//--------------------------------------------------------------
void ofApp::dragEvent(ofDragInfo dragInfo){ 

}
