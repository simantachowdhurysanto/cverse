#include<stdio.h>

int main() {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
if (age < 12) {
    printf("You are a child");
}
else if(age < 18) {
    printf("You are a teenager");
}

else {
    printf("you are an adult");
}

return 0;

}