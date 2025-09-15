/*             UNIONS    

--> Unions are similar to structures but they provide better memory allocation than structures
--> All members in the union share the same memory allocation (allocates enough memory to hold the largest memeber only)
       
--> SYNTEX
union union_name
{
   //union_elements
} union_variable;  */


#include <iostream>
using namespace std;

union SensorData {
   int temperature;
   float pressure;
   double humidity;
};

int main() {
   union SensorData data;
   
   // Storing temperature data
   data.temperature = 25;
   cout << "Temperature: " << data.temperature << " degrees Celsius" << endl;
   
   // Storing pressure data
   data.pressure = 1013.25;
   cout << "Pressure: " << data.pressure << " hPa" << endl;
   
   // Storing humidity data
   data.humidity = 0.6;
   cout << "Humidity: " << data.humidity * 100 << "%" << endl;

   return 0;
}

/* 
#include <iostream>
using namespace std;
 
union money
{
    int rice;  4
    char car;  1       --> compiler choosw the data type which have maximum memory , for the allocation
    float pounds; 4
};
 
int main()
{
   union money m1;
   m1.rice = 34;  
   m1.car = 'c';  (we cannont use 2 union variable at the same time --> if we use --> then we get a "Garbage value" of m1.rice )
   cout << m1.rice<<endl;
   cout<< m1.car;

   return 0;
}  
*/
