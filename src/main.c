#include <stdio.h>

int evaluate_temperature(float temperature);
int evaluate_humidity(float humidity);
int evaluate_voltage(float voltage);
void display_report(int temperature_report, int humidity_report, int voltage_report, float temperature, float humidity, float voltage);


enum SensorStatus {
    LOW,
    NORMAL,
    HIGH
};


int main(){
    float temperature;
    float humidity;
    float voltage;

    int temperature_report;
    int humidity_report;
    int voltage_report;

    int option=1;
    printf("Hello, Embedded Device Monitor!\n");

    while(option!=0){
        printf("Enter option:\n\n\t1. Enter temperature\n\t2.Exit\n\nEnter:");
        scanf("%d", &option);

        switch(option){
            case 1:
            
                printf("\n\n============================================================================\n");
                printf("\t\t\tDevice Monitor\n");
                printf("============================================================================\n\n");
                
                printf("Enter temperature in Celsius: ");
                scanf("%f", &temperature);
                printf("Enter humidity in percentage: ");
                scanf("%f", &humidity);
                printf("Enter Voltage in volts: ");
                scanf("%f", &voltage);
            
                temperature_report = evaluate_temperature(temperature);
                humidity_report = evaluate_humidity(humidity); 
                voltage_report = evaluate_voltage(voltage);

                display_report(temperature_report, humidity_report, voltage_report, temperature, humidity, voltage);
                break;
            case 2: 
                printf("\n\nExiting the program\n\n\n");
                printf("===================================================================================\n\n");
                option = 0;
                break;
            default:
                printf("Invalid option. Please try again.\n");
        }

    }

    return 0;
}


int evaluate_temperature(float temperature) {
    if (temperature >= 20 && temperature <= 40) {
        return NORMAL; //normal
    } else if (temperature < 20) {
        return LOW; //low
    } else {
        return HIGH; //high
    }
}

int evaluate_humidity(float humidity) {
    if (humidity >= 30 && humidity <= 70) {
        return NORMAL; //normal
    } else if (humidity < 30) {
        return LOW; //low
    } else {
        return HIGH; //high
    }
}

int evaluate_voltage(float voltage) {
    if (voltage >= 3.0 && voltage <= 4.2) {
        return NORMAL; //normal
    } else if (voltage < 3.0) {
        return LOW; //low
    } else {
        return HIGH; //high
    }
}

void display_report(int temperature_report, int humidity_report, int voltage_report, float temperature, float humidity, float voltage) {
    printf("\n\n------------------DEVICE REPORT-------------------\n\n");
    printf("Temperature: %.1f C - %s\n", temperature, (temperature_report == NORMAL) ? "[Normal]" : (temperature_report == LOW) ? "[LOW]" : "[HIGH]");
    printf("Humidity: %.1f %% - %s\n", humidity, (humidity_report == NORMAL) ? "[Normal]" : (humidity_report == LOW) ? "[LOW]" : "[HIGH]");
    printf("Voltage: %.1f V - %s\n", voltage, (voltage_report == NORMAL) ? "[Normal]" : (voltage_report == LOW) ? "[LOW]" : "[HIGH]");

    if (temperature_report == NORMAL && humidity_report == NORMAL && voltage_report == NORMAL) {
        printf("\nSYSTEM STATUS: All systems normal\n\n");
    } else {
        printf("\nSYSTEM STATUS: WARNING\n\n");
    }
    printf("===================================================================================\n\n");
}

