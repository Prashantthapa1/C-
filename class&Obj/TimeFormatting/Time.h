#ifndef TIME_H
#define TIME_H 

class Time{
	private: 
		int hours, min, sec;
	
	public: 
		Time();
		Time(int, int, int);
	    void display();
	    Time operator+(Time);
};

#endif

