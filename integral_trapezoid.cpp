#include <iostream> 
using namespace std ;


void diff(double a , double b);
void eval(double x ,double a, double b) ;
double integral(double a ,double b);


int main() 
{
    int k ;

do 
{
    double x ,a ,b;

    cout << "1.Differentiate f(x) = ax^2 + bx + c \n" ;
    cout << "2.Evaluate derivative at x \n" ;
    cout << "3.Compute rectangle-rule approximation of an integral \n" ;
    cout << "4.Exit \n" ;
    cout << "Choose :" ;
    cin >> k ;
/*    
    while ( k <= 0 || k > 4 ){
    cout << "Please choose from the list :";
    cin >> k ; 
    }
    */
    if(k==1)
    {
        cout<<"Enter a : " ;
        cin >> a ;
        cout<<"Enter b : " ;
        cin >> b ;

       cout << "f'(x) = " ; diff(a,b) ;
       return 0 ;
    }
        if(k==2)
        {
            cout << "Enter x : " ;
            cin >> x ; 
            cout << "Enter a : " ;
            cin >> a ;
            cout << "Enter b : " ;
            cin >> b ;
            cout << "f'(x) = " ; eval(x,a,b) ;
            return 0 ;
        }
            if(k==3)
            {    
            cout<<"Enter start :" ;
            cin>> a;
            cout<<"Enter end : " ;
            cin>> b;
    
            double area = integral(a,b) ;
            cout << area ;
            return 0;
        }
    
}while(k>0 && k < 4);

    return 0 ;

}

//printing the derivative of a function
void diff(double a , double b)
{
   cout << 2*a << "x + " << b ;
}
//Evaluation of a ferivative of a functioin with inputs 
void eval(double x ,double a, double b)
{
    cout << 2*a*x + b ;
}
//integral
double integral(double a,double b)
{
while(a>=b ){
        cout<<"b is the end of range a is start of range";
        cout<<"Enter start :" ;
        cin>> a;
        cout<<"Enter end : " ;
        cin>> b;
    }

    cout << "how close ? \n" << "1.A little \n" << "2.Acurate \n" << "3.Very \n" ;
    int z ;
    cout << "Choose :" ;
    cin >> z ;

    if(z==1)
    {

        int n = 1000 ;
//start of the are for integral 
        double y ;
        double y0 ;
        double f = 0 ;
        double deltax = (b-a)/n ;
        do{
            y0 = a*a ;
            a = a + deltax;
            y = a*a ;
            f = f + (y0 + y)*deltax/2 ; 
        }while(a<b);
        return f ;
    } 
        if(z==2)
        {
            
        int n = 10000 ;
//start of the are for integral 
        double y ;
        double y0 ;
        double f = 0 ;
        double deltax = (b-a)/n ;
        do{
            y0 = a*a ;
            a = a + deltax;
            y = a*a ;
            f = f + (y0 + y)*deltax/2 ; 
        }while(a<b);
        return f ;
        }
            if(z==3)
            {
                
        int n = 100000 ;
//start of the are for integral 
        double y ;
        double y0 ;
        double f = 0 ;
        double deltax = (b-a)/n ;
        do{
            y0 = a*a ;
            a = a + deltax;
            y = a*a ;
            f = f + (y0 + y)*deltax/2 ; 

        }while(a<b);
        return f ;
            }
return 0 ;
}