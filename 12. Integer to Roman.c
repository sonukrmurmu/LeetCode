#include <stdio.h>
#include <stdlib.h>
int translate(char one,char five,char ten,int number,char answer[],int position){
    if(number >= 1 && number <=3){
        for(;1<=number;number--){
            answer[position]=one;
            position++;
        }
    }
    else if(number == 4){
        answer[position]=one;
        answer[position+1]=five;
        position += 2;
    }
    else if(number>=6 && number <=8){
        answer[position]=five;
        position++;
        for(;6<=number;number--){
            answer[position] = one;
            position++;
        }
    }
    else if(number == 9){
        answer[position]=one;
        answer[position+1]=ten;
        position += 2;
    }
    else if(number == 5 ){
        answer[position] = five;
        position++;
    }
    answer[position] = '\0';
    return position;
}

char *intToRoman(int num){
    char letters[9]= {'I','V','X','L','C','D','M','\0','\0'};
    char *answer = (char*)malloc(20*sizeof(char));
    int nums = num;
    int position = 0;
    int arr[4];
    int digits = 0;
    for(int i = 3;i>=0;i--){
        arr[i] = nums%10;
        nums /= 10;
        digits++;
    }
    int i = 6;
    int j = 0;
    while(digits>0){
        position = translate(letters[i],letters[i+1],letters[i+2],arr[j],answer,position);
        i -= 2;
        digits--;
        j++;

    }
    return answer;
}

int main(){
    int num;
    scanf("%d",&num);
    printf("Not done\n");
    fflush(stdout);
    intToRoman(num);
    return 0;
}