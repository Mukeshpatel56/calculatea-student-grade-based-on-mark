
/*calculatea student grade based on mark*/
# include<stdio.h>
int main(){
    int mark;
    printf("Enter a marks:-");
    scanf("%d",&mark);
    if(mark >= 90){
        printf("grade A");
    }
    else if (mark >= 80){       
        printf("grade B");
    }
    else if(mark >= 70){       
        printf("grade C"); 
    }  
    else if(mark >= 60){        
        printf("grade D");    
    } 
    else if(mark >= 50){       
    printf("grade E");
    }                     
    else if(mark >= 90){       
    printf("grade F");
    } 
    else
    {
        printf("fail");
    }                    

     return 0;
}                       

                     