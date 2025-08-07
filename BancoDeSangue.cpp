#include <cstdio>
#include <iostream>
#include <stdlib.h>
#include <string.h>

using namespace std;

int k=1, l=1;

class Hospital{
    public:
        int HPID; //número de identificação do hospital
        char numeroCtt[10]; //número para contato com o hospital
        char rh; //fator rh
        char tipo; //tipo sanguineo

    void H_registro(){ //cadastratamento de um hospital novo.
        HPID = k;

        printf("\nInsira um número de contato:");
        scanf("%s", &numeroCtt);
        printf("\nSua HPID é: %d", HPID);
    }

    void checarPagamento(){
        char ct;
        printf("O pagamento já foi realizado?(S/N)");
        scanf("%c", &ct);
        if(ct=='S' or ct=='s'){
            printf("Pagamento completo.");
        }else{
            printf("Pagamento incompleto.");
        }
    }
};

class doador{
    public:
        int aptidaoFisica;
        char nome[10];
        char telefone[10];
        int DNR;
        char r; //fator RH
        char t; //tipo sanguíneo

    void D_registro(){
        char str[2]; //essa variável vai armazenar somente a entrada do tipo sanguíneo.
        printf("Insira o nome:");
        scanf("%s", &nome);
        printf("Insira o número de telefone:");
        scanf("%s", &telefone);
        printf("Selecione a aptidão física do doador:\n[1].Boa\n[0].Ruim");
        scanf("%d", &aptidaoFisica);

        while(1){
            printf("Insira o tipo sanguíneo:");
            scanf("%s", &str);

            if(strcmp(str, "AB")==0 or strcmp(str, "ab")==0){ //conferindo os valores salvos para o tipo sanguíneo.
                t='x';
                break;
            }else
            if(strcmp(str, "A")==0 or strcmp(str, "B")==0 or strcmp(str, "O")==0 or strcmp(str, "a")==0 or strcmp(str, "b")==0 or strcmp(str, "o")==0){
                t=str[0];
                break;
            }else{
                printf("Tipo sanguineo inválido.");
            }
        }
        while(1){
            printf("Insira o fator RH(+/-):");
            scanf("%d", &r);

            if(r=='+' or r=='-'){
                break;
            }else{
                printf("Valor inválido.");
            }
        }
        DNR=1;
        printf("O número do doador é: %d", DNR);
    }

    void D_atualiza(){
        int escolha;
        printf("\nEscolha uma opção:\n[1].atualizar número de telefone \n[2].atualizar aptidão física");
        scanf("%d", &escolha);
        switch(escolha){
            case 1:
                printf("Insira o novo número de telefone:");
                scanf("%s", telefone);
                break;
            case 2:
                printf("Insira a nova situação da aptidão física:\n[1].boa \n[0].ruim");
                scanf("%d", &aptidaoFisica);
                break;
            default: printf("\nOpção inválida.");
        }
    }
};

class pacoteDeSangue{
    public:
        char t1; //tipo sanguineo
        char r1; //fator rh
        int val; //validade
};

class bancoDeSangue{ //classe mais importante, incorpora todas as funcionalidade criadas anteriormente.
    public:
        int z=0, x=0, c=0, v=0, w=0, n=0, m=0, q=0;
    int usuario;
    int senha;
    class doador d[5]; //crianddo vetores com tipos de dados referentes a nossas classe criadas.
    class Hospital h[5];
    class pacoteDeSangue p[24];
        bancoDeSangue(int a, int b){
            usuario=a;
            senha=b;
        }

        int autnetica(){
            int y, z;
            printf("Insira o nome do usuário:");
            scanf("%d", &y);
            printf("Insira a senha:");
            scanf("%d", &z);
            int x;
            if(y==usuario and z==senha){
                x=2;
                return x;
            }
            else{
                return 0;
            }
        }

        void d_registro(){ //registro de novos doadores dentro do banco de sangue.
            d[l].D_registro();
            l++;
        }

        void atualiza(){
            int r;
            printf("Entre com o número de identificação do doados:");
            scanf("%d", &r);
            if(r>=1){
                printf("DNR inexistente.");
                return;
            }
            else{
                d[r].D_atualiza();
            }
        }

        void h_registro(){ //registro de novos hospitais dentro do banco de sangue.
            h[k].H_registro();
            k++;
        }

        void accept(){
            int hid, flag=0, i;
            char req_t, req_rh;
            printf("Insira o número de identificação do hospital:");
            scanf("%d", &hid);
            if(hid>=k){
                printf("Número inválido.");
                return;
            }
            printf("Insira o tipo sanguíneo requisitado:");
            scanf("%d", &req_t);
            printf("Insira o fator RH requisitado:");
            scanf("%d", &req_rh);
            switch(req_t){
                case 'A':if(req_rh=='+'){
                    for(i=0; i<3; i++){
                        if(p[i].val>2021){
                            flag=300;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                else{
                    for(i=3; i<6; i++){
                        if(p[i].val>2021){
                            flag=1000;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                break;
                case 'B':if(req_rh=='+'){
                    for(i=6; i<9; i++){
                        if(p[i].val>2021){
                            flag=400;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                else{
                    for(i=9; i<12; i++){
                        if(p[i].val>2021){
                            flag=800;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                break;
                case 'O':if(req_rh=='+'){
                    for(i=12; i<15; i++){
                        if(p[i].val>2021){
                            flag=300;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                else{
                    for(i=15; i<18; i++){
                        if(p[i].val>2021){
                            flag=2000;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                break;
                case 'X':if(req_rh=='+'){
                    for(i=18; i<21; i++){
                        if(p[i].val>2021){
                            flag=500;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                else{
                    for(i=21; i<24; i++){
                        if(p[i].val>2021){
                            flag=2000;
                            p[i].t1 = '0';
                            p[i].r1 = '0';
                            p[i].val = 0;
                            break;
                        }
                    }
                }
                break;
                default: break;
            }
            if(flag!=0){
                printf("Preço do pacote de sangue requisitado:%d", flag);
                h[hid].checarPagamento();
            }
            else{
                printf("Pacote de sangue requisitado não disponível.");
            }
        }

        void doar(){
            int a, i;
            printf("Insira número de identificação do doador:");
            scanf("%d", &a);
            if(a>=1){
                printf("Número inválido.");
                return;
            }

            if(d[a].aptidaoFisica==0){
                printf("O doador não está em condições adeaquadas\n.");
                return;
            }
            char t, r;
            t=d[a].t;
            r=d[a].r;
            switch(t){
                case 'A': if(r=='+'){
                    for(i=0;i<3;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            z++;
                            break;
                        }
                    }
                }
                else{
                    for(i=3;i<6;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            x++;
                            break;
                        }
                    }
                }
                case 'B': if(r=='+'){
                    for(i=6;i<9;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            z++;
                            break;
                        }
                    }
                }
                else{
                    for(i=9;i<12;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            c++;
                            break;
                        }
                    }
                }
                case 'O': if(r=='+'){
                    for(i=12;i<15;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            v++;
                            break;
                        }
                    }
                }
                else{
                    for(i=15;i<18;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            n++;
                            break;
                        }
                    }
                }
                case 'X': if(r=='+'){
                    for(i=18;i<21;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            m++;
                            break;
                        }
                    }
                }
                else{
                    for(i=21;i<24;i++){
                        if(p[i].val<2021){
                            p[i].t1 = d[a].t;
                            p[i].r1 = d[a].r;
                            printf("Insira a data de validade:");
                            scanf("%d", &p[i].val);
                            q++;
                            break;
                        }
                    }
                }
                default: break;
            }
            printf("%d", p[i].val);
        }

        void mostra(){
            printf("Detalhes do banco de sangue  \n");
            printf("Pacotes de sangue disponíveis:  \n");
            printf("total: %d", z+x+c+v+w+n+m+q, "\n");
            printf("\nA+  :%d", z);
            printf("\nA-  :%d", x);
            printf("\nB+  :%d", c);
            printf("\nB-  :%d", v);
            printf("\nO+  :%d", w);
            printf("\nO-  :%d", n);
            printf("\nAB+  :%d",m);
            printf("\nAB-  :%d", q);
        }
};

int main(){
    int ch, count=0;
    class bancoDeSangue b(123,123);
    while(count < 3){
        if(b.autnetica()==0){
            printf("Acesso inválido.");
            count++;
        }else{
            break;
        }
    }

    if(count==3){
        printf("Limite de tentativas atingido, encerrando o sistema.");
        return 1;
    }

    {
        while(1){
            printf("\nEscolha uma opção:");
            printf("\n[1].adicionar doador\n[2].atualizar doador\n[3].adicionar hospital\n[4].doar\n[5].requisitar sangue\n[6].visualizar pacotes de sangue disponiveis\n[7].sair");
            scanf("%d", &ch);
            switch(ch){
                case 1:
                    b.d_registro();
                    break;
                case 2:
                    b.atualiza();
                    break;
                case 3:
                    b.h_registro();
                    break;
                case 4:
                    b.doar();
                    break;
                case 5:
                    b.accept();
                    break;
                case 6:
                    b.mostra();
                    break;
                case 7:
                    return 0;
                default:printf("\nopção inválida.");
            }
        }
    }
    return 0;
}
