#include <iostream>
#include <math.h>

using namespace std;

float calcular_distancia(float x1, float y1, float x2, float y2){
    float d;
    d = sqrt(pow((y2 - y1 ),2) + pow((x2 - x1),2));
    return d;
}

int main(){
    float x1, x2, x3, x4, y1, y2, y3, y4, d1, d2, d3, d4; 
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

    //DX1X2 = sqrt(pow((y2 - y1 ),2) + pow((x2 - x1),2));
    //DX2X3 = sqrt(pow((y3 - y2 ),2) + pow((x3 - x2),2));
    //DX3X4 = sqrt(pow((y4 - y3 ),2) + pow((x4 - x3),2));
    //DX4X1 = sqrt(pow((y4 - y1 ),2) + pow((x4 - x1),2));

    /* if(DX1X2 > DX2X3 && DX1X2 > DX3X4 && DX1X2 > DX4X1){
        cout << DX1X2;
    }
    else if(DX2X3 > DX1X2 && DX2X3 > DX3X4 && DX2X3 > DX4X1){
        cout << DX2X3;
    }
    else if(DX3X4 > DX1X2 && DX3X4 > DX2X3 && DX3X4 > DX4X1){
        cout << DX3X4;
    }
    else if(DX4X1 > DX1X2 && DX4X1 > DX2X3 && DX4X1 > DX3X4){
        cout << DX4X1;
    } */

    d1 = calcular_distancia(x1,y1, x2,y2); 
    d2 = calcular_distancia(x2,y2, x3,y3); 
    d3 = calcular_distancia(x3,y3, x4,y4); 
    d4 = calcular_distancia(x4,y4, x1,y1);

    if((d1 < d2) && (d1 < d3) && (d1 < d4)) { cout << d1;} 
    else if((d2 < d1) && (d2 < d3) && (d2 < d4)) { cout << d2;} 
    else if((d3 < d1) && (d3 < d2) && (d3 < d4)) { cout << d3;} 
    else if((d4 < d1) && (d4 < d2) && (d4 < d3)) { cout << d4;}

    return 0;
}