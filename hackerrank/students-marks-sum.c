

//Complete the following function.

int marks_summation(int* marks, int number_of_students, char gender) {
    int a,sum=0;
    for(a=0;a<number_of_students;a++){
        if(gender=='b' && a%2==0) sum+=*(marks+a);
        if(gender=='g' && a%2) sum+=*(marks+a);
    }
    return sum;
}
