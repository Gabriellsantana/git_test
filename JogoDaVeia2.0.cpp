#include<stdlib.h>
#include<stdio.h>
#include<locale.h>
#include <string.h>
// desafio do jogo da veia
main(){
	   setlocale(LC_ALL, "Portuguese");
	   
	char tabuleiro[3][3] = {" "};
	char jogador;
	int l,c,rodadas,op;
	   
	   while(op!= 2){
	   	
	   	printf("[1] jogar");
	   	printf("\n[2] sair\n");
	   	scanf("%d",&op);
	   	 
	   	  switch(op){
	   	  	case 1:
	   	  		
	   	  		while(rodadas <9){	
	   	  		     system("cls");
	   	  		//mostra tabuleiro  geral
					printf("   c0 c1 c2\n");   
	   	  		    for(int x=0 ; x<3;x++){
	   	  		    	printf("l%d ",x);
	   	  		      for(int y=0; y<3; y++){
	   	  		      	  printf(" %c ",tabuleiro[x][y]);
						   };
						   printf("\n");
						 };
	   	  		//mostra tabuleiro      geral   
	   	  		       printf("\n");
	   	  		    
	   	  		    
	   	  		    printf("\nQuem esta Jogando Agora na Rodada %d: ",rodadas);
	   	  	     	scanf("%c",&jogador);
	   	  	     	
	   	  	    //jogador x 	
	   	  		    if(jogador == 'x'){
	   	  		    	system("cls");
	   	  		    //mostra tabuleiro projoga x
	   	  		    printf("   c0 c1 c2\n");   
	   	  		      for(int x=0 ; x<3;x++){
	   	  		        printf("l%d ",x);
	   	  		          for(int y=0; y<3; y++){
	   	  		            printf(" %c ",tabuleiro[x][y]);
				              	};
				                	printf("\n");
				                	};
	   	  		    //mostra tabuleiro 	pro jogadro x	  		    	
	   	  		    	
	   	  		         printf("\n\nlinha: ");
	   	  		           scanf("%d",&l);
	   	  		              printf("coluna: ");
	   	  		                 scanf("%d",&c);
	   	  	   //cria código aqui para verificar se a posição ja esta oculpada
	   	  		        if(l >= 0 && l <3 && c>=0 && c<3){
	   	  		        	   tabuleiro[l][c] = 'x';
	   	  		        	   rodadas++;
							 };
						 };
						 
				//jogador 0		 
					if(jogador == '0'){
	   	  		    	system("cls");
	   	  		       printf("linha: ");
	   	  		         scanf("%d",&l);
	   	  		           printf("coluna: ");
	   	  		             scanf("%d",&c);
	   	  	  //cria código aqui para verificar se a posição ja esta oculpada	    
	   	  		        if(l >= 0 && l <3 && c>=0 && c<3){
	   	  		        	   tabuleiro[l][c] = '0';
	   	  		        	   rodadas++;
							 };
					
						 };
						     system("cls");
							  printf("Fim de jogo :) \n\n");
					 };//fim while
	   	  		break;
	   	  	case 2:
	   	  		 system("cls");
	   	  		  printf("saindo .  . .");
	   	  		break;
	   	  	default:
	   	  		 printf("opção do menu invalida\n\n");
	   	  		break;
			 }
	   };
	    
	   

	   
  return 0;
};

