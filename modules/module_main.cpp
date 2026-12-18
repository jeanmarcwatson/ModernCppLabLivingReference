#include <iostream>
import telemetry;
int main(){
    Sample sample{7,normalize(120)};
    // F11 into normalize; the unexported clamp_percent cannot be named here.
    std::cout<<"Module sample "<<sample.id<<": "<<sample.percent<<'\n';
    return sample.percent==100?0:1;
}
