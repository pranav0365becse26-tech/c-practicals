#include <stdio.h>

int sharedValue = 50;

void counterDemo() {
    int normal = 0;
    static int remembered = 0;
    normal++;
    remembered++;
    printf("auto variable = %d, static variable = %d\n", normal, remembered);
}

void externDemo() {
    extern int sharedValue;
    sharedValue += 10;
    printf("extern variable inside function = %d\n", sharedValue);
}

int main() {
    auto int a = 10;
    register int r = 20;
    int i;

    printf("auto variable a = %d\n", a);
    printf("register variable r = %d\n", r);

    printf("\nCalling the function three times:\n");
    for (i = 0; i < 3; i++) {
        counterDemo();
    }

    printf("\n");
    externDemo();
    externDemo();
    printf("extern variable in main = %d\n", sharedValue);

    printf("Pranav Sekhri \n");
    printf("2610990365\n");
    return 0;
}
