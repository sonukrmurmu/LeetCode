#include <stdio.h>
int valuesss(char *s,int position){
    char letters[8]={'I','V','X','L','C','D','M','\0'};
    int values[8]={1,5,10,50,100,500,1000};
    for(int i = 0;letters[i] != '\0';i++){
        if(s[position] == letters[i]){
            return values[i];
        }
    }
    return 0;
}
int romanToInt(char* s) {
    int ans = 0;
 for(int i = 0;s[i]!='\0';i++){
        int curr = valuesss(s, i);
        int next = valuesss(s, i + 1);
    if(curr<next){
        
        int temp = next-curr;
        ans += temp;
        i++;
    }
    else{
        ans+=curr;
    }
 }  
 return ans;
}

int main(){
    char letters[] = "MCMXCIV";
    printf("\n%d",romanToInt(letters));
    return 0;
}