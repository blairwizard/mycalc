#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
#include "converter.h"
int main(int argc, char *argv[]){
if(strcmp(argv[1], "convert") == 0){
    double val = atof(argv[2]);
    double out;
    const char *err = convert(val, argv[3], argv[4], &out);
    if(err) printf("Error: %s\n", err);
    else    printf("%g %s = %g %s\n", val, argv[3], out, argv[4]);
}else{
double result=atof(argv[1]);

double nums[100];
char ops[100];
int num_count = 0;
int op_count = 0;

for(int j=1;j<argc;j++){
if(isdigit(argv[j][0])){
nums[num_count] = atof(argv[j]); 
num_count+=1;}
else if(strchr("+-*x/",argv[j][0])){
ops[op_count]=argv[j][0];
op_count+=1;
}
else{
printf("Invalid syntax or operator");
return 0;
}}

for(int k=0;k<op_count;k++)
{
if(ops[k]=='/'){
if(nums[k+1]==0){printf("Math Error"); return 0;}
double temp = nums[k] / nums[k+1];
for(int l=k; l<num_count-1; l++) nums[l] = nums[l+1];
num_count -= 1;
nums[k] = temp;
for(int l=k; l<op_count-1; l++) ops[l] = ops[l+1];  
op_count -= 1;                                      
k--;                                                
}
else if(ops[k]=='x'){
double temp = nums[k] * nums[k+1];
for(int l=k; l<num_count-1; l++) nums[l] = nums[l+1];
num_count -= 1;
nums[k] = temp;
for(int l=k; l<op_count-1; l++) ops[l] = ops[l+1];  
op_count -= 1;                                         
k--;                                                   
}};
double res = nums[0];
for(int k=0; k<op_count; k++){
    if(ops[k] == '+') res = res + nums[k+1];
    else if(ops[k] == '-') res = res - nums[k+1];
}
printf("Result = %.3f\n",res);

}

return 0;
}

