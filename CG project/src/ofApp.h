#pragma once

#include "ofMain.h"
#include "EXTRA.h"

class ofApp : public ofBaseApp{

	public:
		void setup();
		void update();
		void draw();

		void keyPressed(int key);
		void keyReleased(int key);
		void mouseMoved(int x, int y );
		void mouseDragged(int x, int y, int button);
		void mousePressed(int x, int y, int button);
		void mouseReleased(int x, int y, int button);
		void mouseEntered(int x, int y);
		void mouseExited(int x, int y);
		void windowResized(int w, int h);
		void dragEvent(ofDragInfo dragInfo);
		void gotMessage(ofMessage msg);

		//movimento
		int e1, e3; 

		//animacao 
		int rx;

		//contadores 
		int k, j, c1, c2;

		//coisas da camera 
		int p, alt;

		GLfloat modelviewMatrix[4][4];
		int view;



};
