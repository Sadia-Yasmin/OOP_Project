#include<iostream>
using namespace std;
class Ticket
{
protected:
    string ticketID, source, destination;
    float distance, fare;
    public:

    void setTicketinfo()
    {
        cout<<"Enter Ticket ID: ";
        cin>>ticketID;
        cout<<"Enter Source: ";
        cin>>source;
        cout<<"Enter Destination: ";
        cin>>destination;
        cout<<"Enter Distance (in km): ";
        cin>>distance;
    }

     float calculateFare()
    {
        fare= distance* 1.0;
        return fare;
    }
    void displayTicketinfo()
    {
        cout<<"Ticket ID: "<<ticketID<<endl;
        cout<<"Source: "<<source<<endl;
        cout<<"Destination: "<<destination<<endl;
        cout<<"Distance: "<<distance<<" km"<<endl;
    }
};
class TrainTicket : private Ticket
{
public:
    string coachType;

    void input1()
    {

        setTicketinfo();
        cout<<"Enter Coach Type (AC/Sleeper/General): ";
        cin>>coachType;
    }
    float calculateFare()
    {
       float fare=distance*1.0;
        if(coachType=="AC"|| coachType=="ac")
        {
           return fare=fare+200;
        }
        else if(coachType=="Sleeper" || coachType=="sleeper")
        {
           return fare=fare+100;
        }
        else if(coachType=="General" || coachType=="general")
            {
                return fare;
            cout<<"No Extra Charge"<<endl;
        }

    }
    void displayTrainTicket()
    {

        displayTicketinfo();
        cout<<"Total Fare: "<<calculateFare()<<" Tk"<<endl;
    }
};
class FlightTicket : protected Ticket
{
public:
    string seatClass;
    float luggageWeight;

    void input2()
    {
        setTicketinfo();
        cout<<"Enter Seat Class:  1.Business   2.Economy: ";
        cin>>seatClass;
        cout<<"Enter Luggage weight: ";
        cin>>luggageWeight;
    }

        float calculateFare()
        {
            float fare=distance*25.0;
            if(seatClass=="Business")
            {
                return fare=fare+20000;
            }
            else if(luggageWeight>20)
            {
                return fare=fare+((luggageWeight-20)*5000);
            }

        }

    void displayFlightTicket()
    {
        displayTicketinfo();
        cout<<"Total Fare: "<<calculateFare()<<" Tk"<<endl;

    }

};
int main()
{
    TrainTicket t;
    FlightTicket f;

    t.input1();
    t.calculateFare();
    t.displayTrainTicket();

    f.input2();
    f.calculateFare();
    f.displayFlightTicket();



}


