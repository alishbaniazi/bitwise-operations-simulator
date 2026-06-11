#include <iostream>
using namespace std;
int main(){

    unsigned short int num,riddle,mod_num=0;
    cout<<"Enter the Number:::  ";
    cin>>num;
    cout<<"Enter verse number[1-4]::: ";
    cin>>riddle;

                                                                                               //Validation check
    switch (riddle){
        case 1:{

            int first = num&1;
            mod_num |=(first<<15);
            int sec = num&(1<<1);  
            mod_num |=(sec<<13);
            int third = num&(1<<2);
            mod_num |=(third<<11);
            int fourth=num&(1<<3);
            mod_num |=(fourth<<9);
            int fifth=num&(1<<4);
            mod_num |=(fifth<<7);
            int sixth=num&(1<<5);
            mod_num |=(sixth<<5);
            int seven=num&(1<<6);
            mod_num |=(seven<<3);
            int eight=num&(1<<7);
            mod_num |=(eight<<1);
            int nine=num&(1<<8);
            mod_num |=(nine>>1);
            int tenth=num&(1<<9);
            mod_num |=(tenth>>3);
            int eleven=num&(1<<10);
            mod_num |=(eleven>>5);
            int twelve=num&(1<<11);
            mod_num |=(twelve>>7);
            int thirteen=num&(1<<12);
            mod_num |=(thirteen>>9);
            int forteen=num&(1<<13);
            mod_num |=(forteen>>11);
            int fifteen=num&(1<<14);
            mod_num |= num&(fifteen>>13);
            int sixteen=num&(1<<15);
            mod_num |=(sixteen>>15);
            


            cout<<"New num:: "<<mod_num;
            break;

        }
                
        case 2:
            {
            int msb = num&(1<<15);
            mod_num = (num<<1)|(msb>>15);
            cout<<"New num:: "<<(unsigned short int)(mod_num);
            break;

            }


        case 3:
            {
            int ones=0;
            ones += bool(num&1);
            ones += bool(num&(1<<1));
            ones += bool(num&(1<<2));
            ones += bool(num&(1<<3));
            ones += bool(num&(1<<4));
            ones += bool(num&(1<<5));
            ones += bool(num&(1<<6));
            ones += bool(num&(1<<7));
            ones += bool(num&(1<<8));
            ones += bool(num&(1<<9));
            ones += bool(num&(1<<10));
            ones += bool(num&(1<<11));
            ones += bool(num&(1<<12));
            ones += bool(num&(1<<13));
            ones += bool(num&(1<<14));
            ones += bool(num&(1<<15));
            cout<<"Number of lights: "<<ones;
            break;
            }


        case 4:
            {
            int x= bool(num&(1<<15));
            switch(x){
                case 1:
                    cout<<"Seal is intact!";
                    break;
                case 0:
                    cout<<"Seal broken!";
                    break;
            
            }
            break;
        }
            


        default:
            cout<<"Invalid Input";
            break;



    
    }


}