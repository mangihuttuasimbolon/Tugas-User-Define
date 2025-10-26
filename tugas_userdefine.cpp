#include <iostream>
#include <cmath>

using namespace std;
const float PI = 3.1416; // membuuat variable konstan PI

double distance(double x1, double x2, double y1, double y2); // melakukan deklarasi terhadap fungsi distance 
                                                             //  dengan parameter x1 x2 y1 y2
double radius(double x1, double x2, double y1, double y2);// melakukan deklarasi terhadap fungsi distance 
                                                             //  dengan parameter x1 x2 y1 y2
double circumferences(double r);// melakukan deklarasi terhadap fungsi circumferences dengan parameter r atau radius
double area(double r); // melakukan deklarasi terhadap fungsi area dengan parameter r atau radius


int main(){
    double x1 = 9 , x2 = 11 , y1 = 20, y2 = 30; 
    double jari = radius(x1,x2,y1,y2);//membuat variable jari jari dan mencari menggunakan radius
    cout << "jarak antara titik tersebut adalah: "<< distance(x1,x2,y1,y2)<< endl;
    // melakukan output untuk jarak antara titik
    cout << "jari jari lingkaran yang di bentuk adalah: "<< jari << endl;
    // melakukan output untuk menunjukan nilai jari jari
    cout << "keliling dari lingkaran yang dibentuk adalah: "<< circumferences(jari)<< endl;
    // melakukan output untuk menunjukkan nilai dari keliling lingkaran
    cout << "luas dari lingkaran yang dibentuk adalah: "<< area(jari)<< endl;
    // melakukan output untuk menunjukkan nilai dari luas lingkaran

    return 0;
}

double distance(double x1, double x2, double y1, double y2){ // mendefinisikan fungsi distance
    double hasil = sqrt(pow((x1 - x2),2) + pow((y1 - y2),2) );
    // dengan fungsi cmath seperti sqrt dan pow, menghitung jarak antara dua titik

    return hasil ;
    // menggunakan return untuk mengembalikan nilai hasil dari jarak antara 2 titik

}

double radius(double x1, double x2, double y1, double y2){// mendefinisikan fungsi radius
    double radius = distance(x1,x2,y1,y2);
    // menggunakan fungsi distance untuk menghitung radius darii lingkaran dengan 4 parameter(2 titik)

    return radius;
    //menggunakan return untuk menggembalikan nilai radius
}

double circumferences(double r){// melakukan definisi fungsi circumferences
    return 2*r*PI;
    // mengembalikan nilai keliling lingkaran
}

double area(double r){//melakukan definisi fungsi area
    return PI*r*r;
    // mengembalikan nilai luas lingkaran

}
