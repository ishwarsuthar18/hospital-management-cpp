#ifndef APPOINTMENT
#define APPOINTMENT
using namespace std;

#include "./patient.h"
#include "./doctors.h"
class appontment
{
private:
     int  id;
    Doctor D;
    Patient P;
    int t;// time(enter in 24 hour format)
public:
    appontment(/* args */);
    ~appontment();
    
};
 



#endif