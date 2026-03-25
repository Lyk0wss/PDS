#include <stdio.h>
#include <stdlib.h>

#define MIN 18.5
#define MAX 25
#define NUM 2

float calculo_imc(float peso, float altura);
float diferença(float imc, float faixa, float altura);

int main(){
    float peso;
    float altura;
    float imc;
    float mudar;
    float atributos[NUM + 1][NUM] = { 1.84, 122, 1.76,  45};
    int i;

    

    for(i = 0; i < NUM; i++){

        altura = atributos[i][0];
        peso = atributos[i][1];

        imc = calculo_imc(peso, altura);
        
        
        if(imc < MIN){
            mudar = diferença(imc, MIN, altura);
        } else{
            if (imc > MAX)
            {
                mudar = diferença(imc, MAX, altura);
            } else{
                printf("O indivíduo está no seu IMC ideal\n");
                break;
            }
        }
        printf("%.1f ", mudar);
    }
}

float calculo_imc(float peso, float altura){
    float imc;
    imc = peso / (altura * altura);
    return imc;
}

float diferença(float imc, float faixa, float altura){
    float peso;
    float peso_ideal;
    float dist;

    peso = imc * altura * altura;
    peso_ideal = faixa * altura * altura;

    dist = peso_ideal - peso;

    return (dist) < 0 ? -(dist) : (dist); 
}