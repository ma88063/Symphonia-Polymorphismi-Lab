// Symphonia Polymorphismi Lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <vector>
#include <iostream>
using namespace std;


class instrument {

public:

    string name;
    string sound;
    instrument(string n,string s) : name(n), sound(s) {
    }
    
    
 

 virtual void play() {
      cout << name << ": ";
  }

 

};



class flute : public instrument {
public:
    flute() : instrument("flute", "ooo")
    {}
    
    void play() {
        instrument::play();
        for (int i = 0; i < 3; i++){
            cout << sound << " ";
    }
        cout << endl;
    }
    
};

class violin : public instrument {
public:
    violin() : instrument("violin", "eeee")
    {
    }

    void play() {
        instrument::play();
        for (int i = 0; i < 5; i++) {
            cout << sound << " ";
        }
        cout << endl;
    }
};

class trumpet : public instrument {
public:
    trumpet() : instrument("trumpet", "dooot")
    {
    }

    void play() {
        instrument::play();
        for (int i = 0; i < 4; i++) {
            cout << sound << " ";
        }
        cout << endl;

    }
};

class bass : public instrument {
public:
    bass() : instrument("bass", "dunnn")
    { }

    void play() {
        instrument::play();
        for (int i = 0; i < 6; i++) {
            cout << sound << " ";
        }
        cout << endl;
    } 
};

class cello : public instrument {
public:
    cello() : instrument("cello", "bummm")
    {
    }

    void play() {
        instrument::play();
        for (int i = 0; i < 7; i++) {
            cout << sound << " ";
        }
        cout << endl;
    }
};

class orchestra {

public:
    vector<instrument*> instruments;

    void addInst(instrument* j) {
        instruments.push_back(j);
}
    void play() {
        for (instrument* f : instruments) {
            f->play();
        }     
    }
    
};



int main()
{
    orchestra b;

    b.addInst(new trumpet());
    b.addInst(new violin());
    b.addInst(new flute());
    b.addInst(new bass());
    b.addInst(new cello());



    b.play();

}

