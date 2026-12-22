 #include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>


#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif


int main()
{

	system("color F0");
    int inicio, acao, acao2, acao3, acao4, acao5, nivel,opcao,planta=3;
    int vidaElion = 100, danoElion;
	int danoTotalElion = 0, danoFinal;
    float reduzirDano;
    int danoFenix,danoGrifo,danoDragao,danoEspirito,danoDesconhecida;
    int vidaFenix = 10, vidaEspirito = 25, vidaDesconhecida = 35, vidaGrifo = 40, vidaDragao = 50;
    char nomeJogador[50];
    int criaturasDerrotadas[5] = {0} , conquistasNivelFacil[5] = {0};

    srand(time(NULL)); // Inicializa gerador de números aleatórios

    printf("\n==========================================\n");
    printf(" A Jornada do Heroi: Monstros e Decisoes\n");
    printf("============================================\n\n");
    printf("Voce e Elion, um jovem heroi aprendiz, cuja jornada o conduz por terras esquecidas repletas de perigos ancestrais.\n");
    printf("Ao longo do caminho, criaturas misticas testarao sua coragem e sabedoria.\n");
    printf("Tome decisoes com sabedoria: cada escolha molda seu destino.\n\n");
    printf("Deseja comecar a aventura? (1 = Sim, 2 = Nao): ");
    scanf("%d", &inicio);
    
    system("cls");

    
    if (inicio == 1) {
        printf("\n==========================================\n");
        printf("Digite seu nome jogador: ");
        scanf("%s", nomeJogador);
        printf("\n==========================================\n");
        printf("    Escolha o Nivel de Dificuldade  \n");
        printf("==========================================\n\n");
        printf("         Facil   -> 1\n");
        printf("         Medio   -> 2\n");
        printf("         Dificil -> 3\n\n");
        printf("Digite o nivel de dificuldade (1, 2 ou 3): ");
        scanf("%d", &nivel);
    } else {
        printf("Obrigado por participar!\n");
        return 0;
    }
    
    system("cls");
    
     // Tela de carregamento com setas para deixa o jogo mais intuitivo com ajuda do gpt.
    printf(" Seja bem vindo %s. O Jogo ira comecar\n", nomeJogador);
    printf("\n Loading");
    for (int i = 0; i <= 12; i++) {
        printf(" |");
        fflush(stdout);
        #ifdef _WIN32
            Sleep(150);
        #else
            usleep(150000);
        #endif
    }
    
     system("cls");
    
    // Exibe nível escolhido
    if (nivel == 1) {
        printf("  Bravo aventureiro, voce escolheu o NIVEL FACIL!\n");
        
        int continuar = 1;
        while(vidaElion > 0 && continuar){
        int asas, brilha, som, garras;
		int tipo;
		
		// PERGUNTAS SOBRE A CRIATURA
		printf("\nAgora, prepare-se para descrever a criatura que se aproxima...\n\n");
    	printf("\n--Descricao da criatura--\n");
    	printf("A criatura tem asas? (1 = sim , 0 = nao): ");
    	scanf("%d", &asas);
    	printf("Ela brilha? (1 = sim , 0 = nao): ");
    	scanf("%d", &brilha);
    	printf("Ela emite som? (1 = sim , 0 = nao): ");
    	scanf("%d", &som);
    	printf("Tem garras afiadas? (1 = sim , 0 = nao): ");
    	scanf("%d", &garras);	
    	
    	if (asas == 1 && brilha == 1 && som == 0 && garras == 0 && criaturasDerrotadas[0] == 1 ||
        asas == 1 && brilha == 0 && som == 0 && garras == 1 && criaturasDerrotadas[1] == 1 ||
        asas == 1 && brilha == 0 && som == 1 && garras == 1 && criaturasDerrotadas[2] == 1 ||
        asas == 0 && brilha == 0 && som == 1 && garras == 0 && criaturasDerrotadas[3] == 1 ||
        asas == 0 && brilha == 0 && som == 0 && garras == 0 && criaturasDerrotadas[4] == 1) {
        system("cls");
        printf("Voce ja derrotou essa criatura anteriormente. Escolha outra.\n"); 
		continue; // Pula o loop e começa novamente
    }else{
    	
    	
    	if (asas && brilha && !som &&!garras) tipo = 1; // Fênix
    	    else if (asas && garras && !som && !brilha) tipo = 2; // Grifo
            else if (garras && !som && !brilha && !asas) tipo = 3; // Dragão Sombrio
            else if (!asas && !brilha && som && !garras) tipo = 4; // Espírito da Floresta
            else tipo = 5; // Criatura Desconhecida
            
            system("cls");
            
            printf("\nVoce encontrou: ");
        switch (tipo) {
        case 1: 
			printf("\n>> A criatura e uma FENIX!\n");
        	printf("A Fenix surgiu das cinzas com %d de vida!\n", vidaFenix);
        	printf("Suas asas brilham com fogo celestial, e seu olhar atravessa a alma de Elion.\n");
        	printf("Ela plana sobre o heroi, nao como inimiga, mas como guardia de algo antigo e poderoso.\n");
        	printf("\nO coracao de Elion bate forte... diante de uma criatura tao magnifica, ele precisa decidir.\n");
        	printf("Sera que ele levanta sua espada contra o fogo sagrado?\n");
        	printf("Ou talvez se prepare para se proteger, temendo o que esta por vir?\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); // limpa o buffer após scanf
        	getchar(); // espera o ENTER real
        	system("cls");
        	printf("Fenix\n");
            printf("--- Ficha da Fenix ---\n");
            printf("Vida: 10\n");
            printf("Poder especial: Renascimento em chamas\n");
            printf("Fraqueza: Escuridao\n");	
		break;
        case 2: 
			printf("\n>> Uma criatura feroz se aproxima... e um GRIFO!\n");
        	printf("O Grifo rasga os ceus e pousa diante de Elion com %d de vida!\n", vidaGrifo);  // Grifo com 40 de vida
        	printf("Suas asas batem com forca, levantando poeira e folhas ao redor.\n");
        	printf("As garras afiadas brilham, prontas para dilacerar, e seus olhos selvagens fixam-se no heroi.\n");
        	printf("Com um rugido estrondoso, ele demonstra que nao vai recuar.\n");
        	printf("\nElion sente a ameaca iminente... essa criatura nao veio negociar.\n");
        	printf("Ele precisa agir com rapidez, ou podera se tornar presa.\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); // limpa o buffer após scanf
        	getchar(); // espera o ENTER real
        	system("cls");
        	printf("Grifo\n");
        	printf("--- Ficha do Grifo ---\n");
        	printf("Vida: 40\n");
        	printf("Poder especial: Voo Agil\n");
        	printf("Fraqueza: Magia\n");
		break;
        case 3: 
			printf("\n>> Algo monstruoso surge das sombras... e um DRAGAO SOMBRIO!\n");
        	printf("O Dragao Sombrio caminha silenciosamente ate Elion com %d de vida!\n", vidaDragao);
        	printf("Suas garras afiadas arranham o solo a cada passo, e sua presenca pesa como a propria noite.\n");
        	printf("Ele nao ruge... nao fala... apenas observa, como um predador a espreita.\n");
        	printf("Um silencio mortal envolve o campo... ate o vento parece ter fugido.\n");
        	printf("\nO ar gela, e Elion sente o medo rastejar por sua espinha.\n");
        	printf("Essa criatura nao ataca por impulso... mas quando o faz, nada sobrevive.\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); 
        	getchar(); 
        	system("cls");
        	printf("Dragao Sombrio\n");
        	printf("--- Ficha do Dragao Sombrio ---\n");
        	printf("Vida: 50\n");
        	printf("Poder especial: Fogo Sombrio\n");
        	printf("Fraqueza: Luz\n");
		break;
        case 4: 
			printf("\n>> A nevoa se espalha... algo se move entre as arvores.\n");
        	printf("Um ESPIRITO DA FLORESTA surge lentamente com %d de vida!\n", vidaEspirito);
        	printf("Sem asas, sem brilho... mas sua presenca ecoa em sussurros pelas folhas e galhos.\n");
        	printf("Um som estranho e profundo preenche o ar, como se a propria floresta falasse.\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); 
        	getchar();
        	system("cls");
        	printf("Espirito da Floresta\n");
        	printf("--- Ficha do Espirito da Floresta ---\n");
        	printf("Vida: 25\n");
        	printf("Poder especial: Ilusao\n");
        	printf("Fraqueza: Fogo\n");
		break;
        case 5: 
			printf("\n>> Algo estranho se aproxima... uma CRIATURA DESCONHECIDA surge do desconhecido!\n");
        	printf("A criatura avanca lentamente, envolta por uma nevoa espessa, com %d de vida...\n", vidaDesconhecida);
        	printf("Nao e possivel saber se ela tem asas... ou se flutua.\n");
        	printf("Sua forma muda... olhos aparecem e somem... garras se formam, depois se desfazem.\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); 
        	getchar();
        	system("cls");
        	printf("Criatura Desconhecida\n");
        	printf("--- Ficha da Criatura Desconhecida ---\n");
        	printf("Vida: 35\n");
        	printf("Poder especial: Desconhecido\n");
        	printf("Fraqueza: Incerta\n");
		break;
        }
		
		while( vidaElion > 0 && vidaFenix > 0 || vidaElion > 0 && vidaGrifo > 0 || vidaElion > 0 && vidaDragao > 0 || vidaElion > 0 && vidaEspirito > 0 || vidaElion > 0 && vidaDesconhecida > 0){
		
		printf("\nVida atual: %d", vidaElion);
		printf("\n==========================================\n");
        printf(" O que Elion deseja fazer?\n");
        printf("==========================================\n");
        printf(" 1 - Atacar\n");
        printf(" 2 - Defender\n");
        printf(" 3 - Fugir\n");
        printf("Escolha sua decisao: ");
        scanf("%d", &acao);
        
        system("cls");
        
         if (acao == 1) {
                if(tipo == 1){  // Fênix                  
                        danoElion = rand() % 11 + 5;
                        vidaFenix -= danoElion;  // Aplica o dano diretamente
                        
                         if (vidaFenix < 0) {
                            vidaFenix = 0;  // Impede que a vida da Fênix fique negativa
                        }

                        printf("Voce atacou a Fenix e causou %d de dano!\n", danoElion);

                        danoFenix = rand() % 6 + 5;  // Dano entre 5 e 10
                        vidaElion -= danoFenix;  // Aplica o dano ao Elion
                        printf("A Fenix contra-atacou e causou %d de dano a Elion!\n\n", danoFenix);
                        if (vidaElion < 0) {
                            vidaElion = 0;  
                        }
                        if (vidaElion <= 0) {
                		printf("Elion foi derrotado...\n");
                		break; // Se Elion morrer, a batalha termina
            		}
                        printf("Vida da Fenix: %d|10 \n", vidaFenix);
                        printf("Vida de Elion: %d|100 \n\n", vidaElion);
                        
                        if(vidaFenix == 0){
                        	printf("A Fenix foi derrotada!\n\n");
						}
            
        if (vidaElion < 60 && planta == 3 ){
        	char usarPo[2];
        	printf("\n\nEnquanto caminha pela floresta, Elion encontrou 3 plantas luminosas\n");
        	printf("escondida entre as raizes de uma arvore antiga.\n");
        	printf("Ela emana uma energia quente e reconfortante. Parece ser capaz de restaurar parte de sua vitalidade.\n");
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
                break;
            }
        }else if (vidaElion < 60 && planta == 2 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }else if (vidaElion < 60 && planta == 1 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }


						if (vidaFenix == 0) {
                        	criaturasDerrotadas[0] = 1;
                        	conquistasNivelFacil[0] = 1;
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
                    
        	}else if(tipo == 2){
                        danoElion = rand() % 26 + 20;
                        vidaGrifo -= danoElion;  
                        
                         if (vidaGrifo < 0) {
                            vidaGrifo = 0;  
                        }

                        printf("Voce atacou ao Grifo e causou %d de dano!\n", danoElion);

                        danoGrifo = rand() % 6 + 5;  // Dano entre 5 e 10
                        vidaElion -= danoGrifo;  // Aplica o dano ao Elion
                        printf("O Grifo super rapido contra-atacou e causou %d de dano a Elion!\n\n", danoGrifo);
                        if (vidaElion < 0) {
                            vidaElion = 0;  
                        }
                        if (vidaElion <= 0) {
                			printf("Elion foi derrotado...\n");
                			break; // Se Elion morrer, a batalha termina
           				 }
            			printf("Vida do Grifo: %d|40 \n", vidaGrifo);
                        printf("Vida de Elion: %d|100 \n\n", vidaElion);
                        
                        if(vidaGrifo == 0){
                        	printf("O Grifo foi derrotado e caiu do ceu com um estrondo!\n\n");
						}

        if (vidaElion < 60 && planta == 3 ){
        	char usarPo[2];
        	printf("\n\nEnquanto caminha pela floresta, Elion encontrou 3 plantas luminosas\n");
        	printf("escondida entre as raizes de uma arvore antiga.\n");
        	printf("Ela emana uma energia quente e reconfortante. Parece ser capaz de restaurar parte de sua vitalidade.\n");
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }else if (vidaElion < 60 && planta == 2 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }else if (vidaElion < 60 && planta == 1 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }

            if (vidaGrifo == 0) {
                        	criaturasDerrotadas[1] = 1;
                        	conquistasNivelFacil[1] = 1;
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
    	}else if(tipo == 3){
                        danoElion = rand() % 21 + 25;
                        vidaDragao -= danoElion;  
                        
                         if (vidaDragao < 0) {
                            vidaDragao = 0;  
                        }

                        printf("Voce atacou ao o Dragao Sombrio e causou %d de dano!\n", danoElion);

                        danoDragao = rand() % 31 + 15;  
                        vidaElion -= danoDragao;  // Aplica o dano ao Elion
                        printf("O Dragao Sombrio contra-atacou e causou %d de dano a Elion!\n\n", danoDragao);
                        if (vidaElion < 0) {
                            vidaElion = 0;  
                        }
                        if (vidaElion <= 0) {
                		printf("Elion foi derrotado...\n");
                		break; // Se Elion morrer, a batalha termina
            			}
                        printf("Vida do Dragao Sombrio: %d|50 \n", vidaDragao);
                        printf("Vida de Elion: %d|100 \n\n", vidaElion);
                        
                        if(vidaDragao == 0){
                        	printf("O Dragao Sombrio morreu e sumiu no meio das sombras\n\n");
						}
						
						if (vidaDragao == 0) {
                        	criaturasDerrotadas[2] = 1;
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
            
        if (vidaElion < 60 && planta == 3 ){
        	char usarPo[2];
        	printf("\n\nEnquanto Lutava, Elion encontrou 3 plantas luminosas\n");
        	printf("escondida entre as raizes de uma arvore antiga.\n");
        	printf("Ela emana uma energia quente e reconfortante. Parece ser capaz de restaurar parte de sua vitalidade.\n");
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
               
            }
        }else if (vidaElion < 60 && planta == 2 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
                break;
            }
        }else if (vidaElion < 60 && planta == 1 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
                break;
            }
        }
            
    	}else if(tipo == 4){
                        danoElion = rand() % 21 + 10;
                        vidaEspirito -= danoElion;  
                        
                         if (vidaEspirito < 0) {
                            vidaEspirito = 0;  
                        }

                        printf("Voce atacou ao o Espirito da Floresta e causou %d de dano!\n", danoElion);

                        danoEspirito = rand() % 31 + 15;  
                        vidaElion -= danoEspirito;  // Aplica o dano ao Elion
                        printf("O Espirito da Floresta contra-atacou e causou %d de dano a Elion!\n\n", danoEspirito);
                        if (vidaElion < 0) {
                            vidaElion = 0;  
                        }
                        if (vidaElion <= 0) {
                		printf("Elion foi derrotado...\n");
                		break; // Se Elion morrer, a batalha termina
            			}
            
                        printf("Vida do Espirito da Floresta: %d|25 \n", vidaEspirito);
                        printf("Vida de Elion: %d|100 \n\n", vidaElion);
                        
                        if(vidaEspirito){
                        	printf("O Espirito da Floresta sumiu no das arvores\n\n");
						}
                        
        if (vidaElion < 60 && planta == 3 ){
        	char usarPo[2];
        	printf("\n\nEnquanto caminha pela floresta, Elion encontrou 3 plantas luminosas\n");
        	printf("escondida entre as raizes de uma arvore antiga.\n");
        	printf("Ela emana uma energia quente e reconfortante. Parece ser capaz de restaurar parte de sua vitalidade.\n");
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }else if (vidaElion < 60 && planta == 2 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }else if (vidaElion < 60 && planta == 1 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }

            if (vidaEspirito == 0) {
                        	criaturasDerrotadas[3] = 1;
                        	conquistasNivelFacil[3] = 1;
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
            
    	}else if(tipo == 5){
                        danoElion = rand() % 21 + 10;
                        vidaDesconhecida -= danoElion;  
                        
                         if (vidaDesconhecida < 0) {
                            vidaDesconhecida = 0;  
                        }

                        printf("Voce atacou a Criatura Desconhecida e causou %d de dano!\n", danoElion);

                        danoDesconhecida = rand() % 31 + 15;  
                        vidaElion -= danoDesconhecida;  // Aplica o dano ao Elion
                        printf("A Criatura Desconhecida contra-atacou e causou %d de dano a Elion!\n\n", danoDesconhecida);
                        if (vidaElion < 0) {
                            vidaElion = 0;  
                        }
                        if (vidaElion <= 0) {
                			printf("Elion foi derrotado...\n");
                			break; // Se Elion morrer, a batalha termina
            			}
                        printf("Vida da Criatura Desconhecida: %d|35\n", vidaDesconhecida);
                        printf("Vida de Elion: %d|100 \n\n", vidaElion);
                    
                    }
                    if(vidaDesconhecida == 0){
                    	printf("A Criatura Desconhecida sumiu no meio das arvores\n\n");
					}
            
        if (vidaElion < 60 && planta == 3 ){
        	char usarPo[2];
        	printf("\n\nEnquanto caminha pela floresta, Elion encontrou 3 plantas luminosas\n");
        	printf("escondida entre as raizes de uma arvore antiga.\n");
        	printf("Ela emana uma energia quente e reconfortante. Parece ser capaz de restaurar parte de sua vitalidade.\n");
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }else if (vidaElion < 60 && planta == 2 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }else if (vidaElion < 60 && planta == 1 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }

            if (vidaDesconhecida == 0) {
                        	criaturasDerrotadas[4] = 1;
                        	conquistasNivelFacil[4] = 1;
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
    }
            
    if(acao == 2){
    	if(tipo == 1){
    		printf("\n Elion se defende, esperando a acao da Fenix...\n\n");
            danoFenix = rand() % 5 + 1;
            int danoFinal = danoFenix / 2;
        if (danoFinal < 1) {
		danoFinal = 1; // Garante que pelo menos 1 de dano seja causado
	}
        vidaElion -= danoFinal;
        printf("Voce se defendeu, dano reduzido.\n");
        printf("A Fenix soltou um jato de fogo ardente do ceu, mas seu escudo suportou parte das chamas!\n");
        printf("\n Vida restante de Elion: %d/100\n", vidaElion);
        
        if ( vidaElion > 0){
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar = 0;
                			break;
                		}
                		break;
                    }
    }else if(tipo == 2){
    		printf("\n Elion se defende, esperando a acao do Grifo...\n\n");
            danoGrifo = rand() % 21 + 10;
            int danoFinal = danoGrifo / 2;
        	if (danoFinal < 1) {
				danoFinal = 1; // Garante que pelo menos 1 de dano seja causado
	}
        vidaElion -= danoFinal;
        printf("Voce se protegeu no ultimo instante.\n");
        printf("O Grifo mergulhou dos ceus em alta velocidade\n");
        printf("com suas garras afiadas, mas voce se defendeu a tempo, reduzindo os danos!\n");
        printf("\n Vida restante de Elion: %d/100\n", vidaElion);
        
        if ( vidaElion > 0){
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
    }else if(tipo == 3){
    		printf("\n Elion se defende, esperando a acao do Dragao Sombrio...\n\n");
            danoDragao = rand() % 31 + 15;
            int danoFinal = danoDragao / 2;
        if (danoFinal < 1) {
		danoFinal = 1; // Garante que pelo menos 1 de dano seja causado
	}
        vidaElion -= danoFinal;
        printf("O Dragao Sombrio rugiu e lançou uma torrente de chamas negras\n");
        printf("que pareciam consumir ate a luz ao redor.\n");
        printf("Mesmo com a protecao, as sombras queimavam\n");
        printf("e voce sentiu o peso da escuridao pressionando seus ossos.\n");
        printf("\n Vida restante de Elion: %d/100\n", vidaElion);
        
        if ( vidaElion > 0) {
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
    }else if(tipo == 4){
    		printf("\n Elion se defende, esperando a acao do Espirito da Floresta...\n\n");
            danoEspirito = rand() % 31 + 15;
            int danoFinal = danoEspirito / 2;
        if (danoFinal < 1) {
		danoFinal = 1; // Garante que pelo menos 1 de dano seja causado
	}
        vidaElion -= danoFinal;
        printf("Voce se manteve firme, focando sua mente contra os enganos da floresta.\n");
        printf("O Espirito da Floresta sussurrou com mil vozes ao mesmo tempo\n");
		printf("tentando confundir sua percepcao com ilusoes e sombras.\n");
        printf("Mas sua defesa mental resistiu — as arvores se acalmaram, e o ar ao redor clareou por um instante.\n");
        printf("\n Vida restante de Elion: %d/100\n", vidaElion);
        
        if ( vidaElion > 0){
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
        }else if(tipo == 5){
    		printf("\n Elion se defende, esperando a acao da Criatura Desconhecida...\n\n");
            danoDesconhecida = rand() % 31 + 15;
            int danoFinal = danoDesconhecida / 2;
        if (danoFinal < 1) {
		danoFinal = 1; // Garante que pelo menos 1 de dano seja causado
	}
        vidaElion -= danoFinal;
        printf("Voce se posiciona com cautela, sem saber o que esperar.\n");
        printf("A Criatura Desconhecida se move em formas que sua mente mal consegue compreender\n");
		printf("como se dobrasse o proprio espaco ao seu redor.\n");
        printf("Um ataque invisivel o atinge, mas sua defesa instintiva reduz parte do impacto.\n");
        printf("\nVida restante de Elion: %d/100\n", vidaElion);
        
        if ( vidaElion > 0) {
                            int escolha;
                			
							printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                			scanf("%d", &escolha);
        					system("cls");
							if(escolha != 1) {
            				continuar =0;
                			break;
                		}
                		break;
                    }
		}
	}

	
	if(acao == 3){
		if(tipo == 1){
			system("cls");
			printf("Elion decidiu fugir da batalha!\n");
			if ( vidaElion > 0) {
                int escolha;
                printf("\nDeseja enfrentar outra criatura? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	continuar =0;
                break;
                }
                break;
            }
		}else if(tipo == 2){
			system("cls");
			printf("\nElion percebe o perigo e decide recuar.\n");
            printf("Com um ultimo olhar para a criatura, ele vira e corre pela floresta.\n");
			if ( vidaElion > 0) {
                int escolha;
                printf("\nDeseja enfrentar outra criatura? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	continuar =0;
                    break;
                }
                break;
            }
		}else if(tipo == 3){
			system("cls");
			printf("\nElion percebe o perigo e nao consegue recuar.\n");

                        // Mostra a vida atual antes do ataque
                        danoElion = rand() % 21 + 25;
                        vidaDragao -= danoElion;  
                        
                         if (vidaDragao < 0) {
                            vidaDragao = 0;  
                        }

                        printf("Voce atacou ao o Dragao Sombrio e causou %d de dano!\n", danoElion);

                        danoDragao = rand() % 31 + 15;  
                        vidaElion -= danoDragao;  // Aplica o dano ao Elion
                        printf("O Dragao Sombrio contra-atacou e causou %d de dano a Elion!\n\n", danoDragao);
                        if (vidaElion < 0) {
                            vidaElion = 0;  
                        }
                        if (vidaElion <= 0) {
                			printf("Elion foi derrotado...\n");
                			break; // Se Elion morrer, a batalha termina
            			}
                        printf("Vida do Dragao Sombrio: %d|50 \n", vidaDragao);
                        printf("Vida de Elion: %d|100 \n\n", vidaElion);
                        
                        if (vidaDragao == 0) {
                        	criaturasDerrotadas[2] = 1;
                            printf("O Dragao Sombrio e sumiu no meio das sombras\n");
                            break;  // Fim da batalha quando a Fênix morrer
                        }
            
            if (vidaElion < 60 && planta == 3 ){
        	char usarPo[2];
        	printf("\n\nEnquanto caminha pela floresta, Elion encontrou 3 plantas luminosas\n");
        	printf("escondida entre as raizes de uma arvore antiga.\n");
        	printf("Ela emana uma energia quente e reconfortante. Parece ser capaz de restaurar parte de sua vitalidade.\n");
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }
        if (vidaElion < 60 && planta == 2 ){
        	char usarPo[2];
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }
        if (vidaElion < 60 && planta == 1 ){
        	char usarPo[2];
        	printf("\n\nEnquanto caminha pela floresta, Elion encontrou 3 plantas luminosas\n");
        	printf("\n\nVoce possui %d plantas luminosas\n", planta);
        	printf("\nDeseja usa-la para recuperar 30 pontos de vida? (S = sim, N = nao):  ");
            scanf("%s", usarPo);
             if (usarPo[0] == 'S' || usarPo[0] == 's') {
                vidaElion += 30;
                if (vidaElion > 100) vidaElion = 100;
                planta--;
                system("cls");
                printf("Voce usou comeu uma planta luminosa. Vida restaurada para %d. Plantas restantes: %d\n", vidaElion, planta);
            }
        }

            if (vidaDragao == 0) {
                int escolha;
                printf("\nDeseja enfrentar outra criatura? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

                if (escolha != 1) {
                    continuar =0; 
                    break;
                }
                break;
            }
		}else if(tipo == 4){
			system("cls");
			printf("Elion decidiu fugir da batalha rapidamente!\n");
			if ( vidaElion > 0) {
                int escolha;
                printf("\nDeseja enfrentar outra criatura? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	continuar =0;
                    break;
                }
                break;
            }
		}else if(tipo == 5){
			system("cls");
            printf("Sem pensar duas vezes, voce gira nos calcanhares e corre, ouvindo ecos e sussurros que nao deveriam existir.\n");
            printf("Felizmente, a criatura nao o segue... ou talvez nunca tenha realmente estado ali.\n");
			if ( vidaElion > 0) {
                int escolha;
                printf("\nDeseja enfrentar outra criatura? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	continuar =0;
                    break;
                }
                break;
            }
		}
	}
		}
}
}
    int escolha;
    if (escolha != 1 || vidaElion <= 0){
		printf("\n====================================\n");
    	printf("         RESUMO DA JORNADA          \n");
    	printf("====================================\n");
    	printf("           NIVEL FACIL             \n");
    	printf("====================================\n");
    	printf(" Heroi: %s\n", nomeJogador);
    	printf(" Vida Final: %d/100\n", vidaElion);
    	printf("====================================\n");
    	printf(" Criaturas Derrotadas:\n");
    	printf(" ----------------------------------\n");
    	if (criaturasDerrotadas[0]) printf(" - Fenix\n");
    	if (criaturasDerrotadas[1]) printf(" - Grifo\n");
    	if (criaturasDerrotadas[2]) printf(" - Dragao Sombrio\n");
    	if (criaturasDerrotadas[3]) printf(" - Espirito da Floresta\n");
    	if (criaturasDerrotadas[4]) printf(" - Criatura Desconhecida\n");
    	printf("====================================\n");
    	printf("\n Conquistas Desbloqueadas:\n");
    	printf(" ----------------------------------\n");
    	if( conquistasNivelFacil[0]) printf(" - Chamas Silenciadas\n");
    	if( conquistasNivelFacil[1]) printf(" - Asas Cortadas\n");
    	if( conquistasNivelFacil[2]) printf(" - A Sombra Tombou\n");
    	if( conquistasNivelFacil[3]) printf(" - Silencio na Névoa\n");
    	if( conquistasNivelFacil[4]) printf(" - O Inominavel\n");
    	if (vidaElion > 0 && (criaturasDerrotadas[0] || criaturasDerrotadas[1] || criaturasDerrotadas[2] || criaturasDerrotadas[3] || criaturasDerrotadas[4])) {
        printf(" - Sobrevivente\n");
    }
        printf("====================================\n");
        printf(" Obrigado por jogar, %s!\n", nomeJogador);
        printf(" Sua lenda agora ecoa nas florestas eternas...\n");
        printf("====================================\n");
        printf(" Creditos: \n");
        printf(" Alunos: Rafael Rocha e Sayan\n");
        printf("====================================\n");
    	
	}
}





	if(nivel == 2){
		srand(time(NULL));
		int chance;
		printf("  Bravo aventureiro, voce escolheu o NIVEL MEDIO!\n");
		
		int vidaElion2 = 80;
		int continuar = 1, cidade;
		int monstro = rand() % 2;
		int vidaLobo = 50,vidaSombra = 35;
		int vidaSerpente = 30,vidaGuardiao = 50,vidaAracnita = 20, vidaLamuria = 30, vidaMutante = 45;
		int danoLobo,danoSombra,danoLamuria,danoMutante;
		int danoSerpente,danoGuardiao,danoAracnita;
		char criaturasDerrotadas2[7] = {0}, conquistasNivelMedio[7] ={0};
		int amuleto = 0, garrasDeSombra = 0;
		int duracaoAmuleto = 3, aumentoDano = 5 , aumentoDefesa = 2, garrasAtivas = 0, duracaoGarras = 3;
		int elion =1;
		
		printf("\n\nVoce esta de pe em um deserto vasto, com o calor abrasador do sol no seu rosto.\n");
    	printf("A sua frente, duas estradas se abrem. Cada uma leva a um destino muito diferente...\n");
    	printf("\nPara onde voce ira?\n");
    	printf("1 - Cidades das Dunas\n");
    	printf("2 - Vilarejo de Luar\n");
    	printf("\nDigite o numero da cidade que deseja visitar: ");
    	scanf("%d", &cidade);
    	
    	system("cls");
    	
    	if(cidade == 1){
    		printf("\nVoce escolheu a Cidades das Dunas!\n");
        	printf("As pedras quentes sob seus pes indicam que voce chegou ao coraçao do deserto.\n");
        	printf("O vento quente sopra, e voce ve a grande muralha de areia que protege a cidade.\n");
        	printf("La, antigos sabios dominam a magia elemental da areia, e as ruinas que se erguem sob o sol escondem segredos misticos.\n");
        	printf("A cidade e pequena, mas seu poder e sabedoria sao imensos.\n");
        	printf("Voce se aproxima da entrada, sentindo o calor forte. Esta preparado para enfrentar os misterios do deserto?\n\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); 
        	getchar();
        	system("cls");
		}else if(cidade == 2){
			system("cls");
			printf("\nVoce escolheu o Vilarejo de Luar!\n\n");
        	printf("A medida que voce adentra a floresta densa, o som das folhas ao vento traz uma sensacao de calma.\n");
        	printf("A luz da lua se infiltra atraves das arvores gigantescas, iluminando o caminho a sua frente.\n");
        	printf("O vilarejo, escondido entre as sombras, e sereno e magico. Seus habitantes vivem em harmonia com a natureza.\n");
        	printf("Entre os segredos da floresta, ha fontes curativas e plantas raras, e o ar parece estar impregnado de magia antiga.\n");
        	printf("Mas voce sabe que o vilarejo esconde misterios proprios… criaturas magicas e forcas da floresta estao sempre observando.\n\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); 
        	getchar();
        	system("cls");
        	printf("\nEnquanto voce avanca pela floresta, o ar parece ficar mais denso e pesado...\n");
    		printf("As sombras nas arvores se alongam, e um silencio inquietante toma conta do ambiente.\n\n");
    	if (monstro == 0) {
        	printf("De repente, um Lobisomem da Floresta surge das sombras!\n");
        	printf("Seus olhos brilham com uma intensidade feroz e suas garras afiadas refletem a luz da lua.\n");
        	printf("Ele ruge e se prepara para atacar, sua pele coberta de cicatrizes de batalhas passadas.\n");
        	printf("Voce sente o ar gelado e pesado ao seu redor.\n\n");
        	printf("\nPressione ENTER para continuar...");
        	while (getchar() != '\n'); 
        	getchar();
        	system("cls");
        	printf("Lobisomem da Floresta\n");
			printf("--- Ficha do Lobisomem ---\n");
			printf("Vida: 50\n");
			printf("Poder especial: Uivo Intimidador\n");
			printf("Fraqueza: Fogo\n");
    } else if (monstro == 1) {
        	printf("Uma Sombra Encantada se materializa nas sombras!\n");
			printf("Sua forma flui como uma nevoa escura e eterea, e seus olhos brilham com uma luz amaldiçoada.\n");
        	printf("Ela se move graciosamente, manipulando as energias da noite e da lua.\n");
			printf("Seu toque pode drenar a energia de qualquer ser vivo, deixando-o fraco e vulneravel.\n\n");
			printf("\nPressione ENTER para continuar...");
			while (getchar() != '\n'); 
        	getchar();
        	system("cls");
			printf("\nSombra Encantada\n");
			printf("--- Ficha da Sombra Encantada ---\n");
			printf("Vida: 35\n");
			printf("Poder especial: Toque Sombrio\n");
			printf("Fraqueza: Luz\n");
    }}
    
    while (cidade == 2 && (vidaElion2 > 0 && vidaLobo > 0 || vidaElion2 >0 && vidaSombra>0)) {
         	
    	printf("\nVida atual de Elion: %d", vidaElion2);
		printf("\n==========================================\n");
        printf(" O que Elion deseja fazer?\n");
        printf("==========================================\n");
        printf(" 1 - Atacar\n");
        printf(" 2 - Defender\n");
        printf(" 3 - Fugir\n");
        printf("Escolha sua decisao: ");
        scanf("%d", &acao2);
        
        system("cls");
        
        if( acao2 == 1){ //Lobisomen da Floresta
        	if(monstro == 0){
        		danoElion = rand() % 11 + 20; 
            	vidaLobo -= danoElion;
            	if (vidaLobo < 0) {
                            vidaLobo = 0;  
                        }
            	printf("Voce atacou o Lobisomem e causou %d de dano!\n", danoElion);
            	danoLobo = rand() % 21 + 15;  
                        vidaElion2 -= danoLobo;  // Aplica o dano ao Elion
                        printf("O Lobisomen atacou e causou %d de dano a Elion!\n\n", danoLobo);
                        if (vidaElion2 < 0) {
                            vidaElion2 = 0;  
                        }
                        if (vidaElion2 == 0) {
            				printf("\nElion cai ao chao, derrotado pelo Lobisomen da Floresta...\n");
            				printf("\nPressione ENTER para continuar...");
        					while (getchar() != '\n'); // limpa o buffer após scanf
        					getchar(); // espera o ENTER real
        					system("cls");
            				elion = 0;
            				continuar =0;
            				break;
        				}
                        printf("Vida do Lobisomen da Floresta: %d|50\n", vidaLobo);
                        printf("Vida de Elion: %d|80 \n\n", vidaElion2);
                        
                        if (vidaLobo == 0) {
                        	criaturasDerrotadas2[0] = 1;
                        	conquistasNivelMedio[0] = 1;
                        	int guardaAmuleto;
                            printf("\nCom um golpe final, o Lobisomem da Floresta cai ao chao.\n");
    						printf("Seu corpo retorna lentamente a forma humana, revelando um rosto marcado pelo sofrimento.\n");
    						printf("A noite parece mais calma agora... Voce venceu.\n\n");
    						printf("Ao examinar o local, voce encontra algo curioso entre os restos das roupas rasgadas...\n");
    						printf("Um pequeno amuleto de prata, manchado pelo tempo, mas ainda emanando um leve calor.\n");
    						printf("Deseja guarda o amuleto? (1 = Sim , 2 = Nao): ");
    						scanf("%d",&guardaAmuleto);
    						system("cls");
    						if(guardaAmuleto == 1){
    							amuleto = 1;
    							printf("Voce guarda o amuleto na sua mochila. Talvez ele tenha algum valor  ou utilidade no futuro.\n\n");
							}else{
								printf("Voce joga o amuleto fora.\n");
							}
    						printf("\nVoce respira fundo e observa ao redor...\n");
							printf("Com o perigo eliminado, decide seguir seu caminho pela floresta.\n");
							printf("As Arvores sussurram com o vento, mas agora sem ameacas aparentes.\n");
							printf("A jornada continua...\n\n");
							printf("\nPressione ENTER para continuar...");
							while (getchar() != '\n'); 
        					getchar();
        					system("cls");
							printf("As arvores se abrem pouco a pouco, revelando uma nova trilha iluminada pela luz da lua.\n");
							printf("Mas algo no ar muda... um pressentimento.\n");
							printf("Ao longe, sombras estranhas se movem entre as arvores.\n");
							printf("Novas criaturas o aguardam adiante...\n");
							printf("\nPressione ENTER para continuar...");
							while (getchar() != '\n'); 
        					getchar();
        					system("cls");
                            break;
                        }
			}else if(monstro == 1){ //Dragao Sombrio
				danoElion = rand() % 9 + 12; 
            	vidaSombra -= danoElion;
            	if (vidaSombra < 0) {
                            vidaSombra = 0;  
                        }
                printf("Voce atacou a Sombra Encantada e causou %d de dano!\n", danoElion);
            	danoSombra = rand() % 9 + 10;  
                        vidaElion2 -= danoSombra;  // Aplica o dano ao Elion
                        printf("A Sombra rapida atacou e causou %d de dano a Elion!\n\n", danoSombra);
                        if (vidaElion2 < 0) {
                            vidaElion2 = 0;  
                        }
                        
                        if (vidaElion2 == 0) {
            				printf("\nElion caiu ao chao, derrotado pela Sombra Encantada...\n");
            				printf("\nPressione ENTER para continuar...");
        					while (getchar() != '\n'); // limpa o buffer após scanf
        					getchar(); // espera o ENTER real
        					system("cls");
            				elion = 0;
            				continuar =0;
            				break;
        		}
                        
                        printf("Vida da Sombra Encantada: %d|35\n", vidaSombra);
                        printf("Vida de Elion: %d|80 \n\n", vidaElion2);
                    if(vidaSombra == 0){
                    	criaturasDerrotadas2[1] = 1;
                    	conquistasNivelMedio[1] = 1;
                    	int guardaGarras;
                    	printf("\nCom um golpe final, a Sombra Encantada cai ao chao.\n");
                    	printf("A Sombra Encantada desintegra-se diante de Elion\n");
						printf("sua energia desaparecendo como névoa dissolvendo-se no vento.\n");
						printf("O ar fica silencioso, pesado, e a escuridao ao redor começa a dissipar, dando lugar a uma luz fraca, mas reconfortante.\n\n");
						printf("De repente, no centro das cinzas da criatura, algo brilha suavemente. \n");
						printf("Um pequeno pote negro emerge das sombras, repousando sobre o chao.\n");
						printf("O brilho suave parece convidativo, e Elion se aproxima cautelosamente.\n");
						printf("Ele observa o pote e ve as inscricoes que começam a brilhar em um tom azulado.\n");
						printf("Pote de Garras de Sombra!\n");
						printf("Aumenta seu dano em 10 durante 3 turnos de luta.\n\n");
						printf("Deseja guarda o pote de Garras de Sombra? (1 = Sim , 2 = Nao): ");
						scanf("%d",&guardaGarras);
						system("cls");
						if(guardaGarras == 1){
    							garrasAtivas = 1;
    							printf("Voce guarda o pote de Garras de Sombra em sua mochila.\n\n");
							}else{
								printf("Voce joga o pote no chao e quebra fora.\n");
							}
						printf("\nVoce respira fundo e observa ao redor...\n");
						printf("Com o perigo eliminado, decide seguir seu caminho pela floresta.\n");
						printf("As Arvores sussurram com o vento, mas agora sem ameacas aparentes.\n");
						printf("A jornada continua...\n\n");
						printf("\nPressione ENTER para continuar...");
						while (getchar() != '\n'); 
        				getchar();
        				system("cls");
						printf("As arvores se abrem pouco a pouco, revelando uma nova trilha iluminada pela luz da lua.\n");
						printf("Mas algo no ar muda... um pressentimento.\n");
						printf("Ao longe, sombras estranhas se movem entre as arvores.\n");
						printf("Novas criaturas o aguardam adiante...\n");
						printf("\nPressione ENTER para continuar...");
						while (getchar() != '\n'); 
        				getchar();
        				system("cls");
                        break;
						
				}
			}
			}else if(acao2 == 2){
				if(monstro == 0){
					int chance = rand() % 100;
					danoLobo =rand() % 11 + 10;
					printf("\033[1;31mA criatura avanca com garras a mostra!\033[0m\n");
    				printf("\033[1;34mElion se posiciona rapidamente em defesa!\033[0m\n");
    				if (chance < 20) {
        			danoLobo = 0;
        			printf("\033[1;32mDefesa perfeita! Elion bloqueia completamente o ataque.\033[0m\n");
    				} else {
        			danoLobo = danoLobo / 2;
        			printf("Voce se defende! O dano foi reduzido para %d.\n", danoLobo);
    }
    				vidaElion2 -=danoLobo;
				}else if(monstro == 1){
					int chance = rand() % 100;
					danoSombra = rand() % 11 + 12;
					printf("\033[1;35mA Sombra Encantada sussurra entre as arvores... Uma onda sombria envolve Elion!\033[0m\n");
    				printf("\033[1;34mElion fecha os olhos, concentra sua mente e ergue sua vontade contra a escuridao.\033[0m\n");
					if (chance < 25) {
        				danoSombra = 0;
        				printf("\033[1;32mA vontade de Elion rompe o encantamento! A Sombra recua, ferida pela própria energia.\033[0m\n");
    				} else {
        				danoSombra = danoSombra / 2;
        				printf("Elion resiste! O ataque mental e enfraquecido. Dano reduzido para %d.\n", danoSombra);
    }
    					vidaElion2 -=danoSombra;
    					
				}
			}else if(acao2 == 3){
				if(monstro == 0){	
				chance = rand() % 100;
				printf("\033[1;31mO lobisomem rosna alto, pronto para saltar!\033[0m\n");
    			printf("\033[1;33mElion vira os calcanhares e corre entre as arvores, com o som de patas pesadas logo atras.\033[0m\n");
    			printf("Voce tenta fugir!...\n");
    			if (chance < 60) {
        		printf("\033[1;32mVoce corre como o vento! O lobisomem fica para tras, uivando de frustracao.\033[0m\n");
        		printf("\nPressione ENTER para continuar...");
				while (getchar() != '\n'); 
        		getchar();
        		system("cls");
        		printf("\033[1;33mElion respira fundo, ainda sentindo a tensao. Ele corre pela floresta densa, mas o uivo do lobisomem ja esta distante.\033[0m\n");
				printf("\033[1;32mEnquanto respira aliviado, o som de folhas sendo esmagadas e uma sombra misteriosa cruzando sua visao fazem seu coracao disparar novamente.\033[0m\n");
				printf("\033[1;34mEle sabe que a floresta esconde mais do que o Lobisomem. Outras criaturas aguardam em silencio.\033[0m\n");
				printf("\033[1;36mElion avanca com cautela, o vento trazendo o cheiro de algo novo... algo perigoso.\033[0m\n");
				break;
    		} else {
        		danoLobo = rand() % 6 + 5; // Dano entre 5 e 10
        		printf("\033[1;31mO lobisomem alcança e arranha suas costas antes que voce escape! Voce sofre %d de dano.\033[0m\n", danoLobo);
        		vidaElion2 -=danoLobo;
    }
    			}else if(monstro == 1){
    				chance = rand() % 100;
    				printf("\033[1;35mElion sente o peso da presenca da Sombra Encantada, seus olhos brilhando com malicia.\033[0m\n");
    				printf("\033[1;34mEle sabe que nao pode enfrentar aquela criatura agora, entao decide tentar escapar rapidamente.\033[0m\n");
    				printf("Voce tenta fugir!...\n");
    				
    				if (chance < 60) { // 50% de chance de sucesso
        			printf("\033[1;32mCom um movimento agil, Elion corre entre as arvores e escapa da sombra que se aproxima.\033[0m\n");
        			printf("\nPressione ENTER para continuar...");
					while (getchar() != '\n'); 
        			getchar();
        			system("cls");
        			printf("Elion respira aliviado, mas sabe que não esta sozinho na floresta.\n");
					printf("A cada passo, sente olhos observando-o, mais criaturas a espreita.\n");
					printf("Ele avanca com cautela, pronto para o que vira a seguir.\n");
					continuar =1;
					break;
    			} else {
        			danoSombra=rand() % 6 + 8; // Dano entre 8 e 13
        			printf("\033[1;31mA Sombra Encantada estende sua mao, e uma rajada de energia sombria atinge Elion enquanto ele tenta fugir!\n");
					printf("Você sofre %d de dano.\033[0m\n", danoSombra);
       				vidaElion2 -= danoSombra;
    }
				}
			}
		}
		int caverna = 0,cont = 0;
  	    while(vidaElion2 > 0 && continuar){
        int venenosa, magia, hipnotiza, sombria,areia,decisao;
		int tipo,escolha;
		
		if(vidaElion2 >0){
		if(caverna == 2 && cont == 0){
			caverna--;
			cont = 1;
			printf("\nDurante a jornada, Elion encontra uma caverna misteriosa. Deseja entrar?\n");
			printf("1 - Sim\n");
			printf("2 - Nao (ir embora como um covarde)\n");
			printf("Escolha: ");
			scanf("%d", &decisao);
			
			system("cls");
			
		if (decisao == 2) {
        	printf("\nElion decide ir embora. A coragem faltou mas ele decide ir atras de outras criaturas.\n");
        	printf("\nPressione ENTER para continuar...");
			while (getchar() != '\n'); 
        	getchar();
        	system("cls");
    	}
    	
    	if(decisao == 1){
    	printf("\nA caverna e escura, mas Elion sente que ha algo valioso la dentro.\n");
    	printf("Ele avanca e encontra dois caminhos:\n");
    	printf("1 - Caminho da direita\n");
    	printf("2 - Caminho da esquerda\n");
    	printf("Escolha: ");
    	scanf("%d", &escolha);
    
    if (escolha == 2) {
        printf("\nVoce achou mesmo que era seguro?\n");
        printf("Setas disparam do teto. Elion nao tem chance. Fim da jornada.\n");
        printf("\nPressione ENTER para continuar...");
		while (getchar() != '\n'); 
        getchar();
        system("cls");
        continuar = 0;
    	elion = 0;
        break;
    } else if (escolha == 3) {
        printf("\nElion decide que talvez viver seja melhor do que ser curioso.\n");
        printf("\nPressione ENTER para continuar...");
		while (getchar() != '\n'); 
        getchar();
        system("cls");
        break;
    } else if (escolha != 1) {
        printf("\nEscolha invalida. Enquanto Elion hesita, uma armadilha e ativada...\n");
        printf("Explosao! Fim da jornada.\n");
        continuar = 0;
    	elion = 0;
        break;
    }
    
    if(escolha == 1){
    system("cls");
    printf("\nA laje emite uma luz suave, e Elion sente que esta no caminho certo.\n");
    printf("Uma sala se abre a frente. No centro, ha um pedestal com uma pocao magica!\n");
    printf("Elion pega a pocao: sua vida e totalmente restaurada!\n");
    printf("Parabens! Voce superou as pegadinhas obvias e sobreviveu a caverna!\n");
    
    int vidaElion2 = 80; // Vida máxima restaurada
    printf("Vida de Elion: %d|80\n", vidaElion2);
    printf("\nPressione ENTER para continuar...");
	while (getchar() != '\n'); 
    getchar();
    system("cls");
    	}
}
	}
}
		
		// PERGUNTAS SOBRE A CRIATURA
		printf("\nPrepare-se.... Descreva a criatura que esta prestes a surgir!\n\n");
    	printf("\n--Descricao da criatura--\n");
    	printf("A criatura e venenosa? (1 = sim , 0 = nao): ");
    	scanf("%d", &venenosa);
    	printf("A criatura usa magia? (1 = sim , 0 = nao): ");
    	scanf("%d", &magia);
    	printf("A criatura pode hipnotizar com os olhos? (1 = sim , 0 = nao): ");
    	scanf("%d", &hipnotiza);	
    	printf("A Criatura e sombria? (1 = sim, 0 = nao): ");
    	scanf("%d", &sombria);
    	printf("Ela e feita de areia? (1 = sim, 0 = nao): ");
    	scanf("%d", &areia);
    	
    	if (venenosa && hipnotiza && !magia && !sombria && !areia) tipo = 1; // Serpente de Névoa
    	    else if (!venenosa && magia && !hipnotiza && !sombria && areia) tipo = 2; // Guardiao de areia
            else if (!venenosa && magia && !hipnotiza && sombria && !areia) tipo = 3; // Aracnita Espectral
            else if (venenosa && magia && hipnotiza && !sombria && !areia) tipo = 4; // Lamuria das Profundezas
            else tipo = 5; // Mutante Raiz-Negra
            
        system("cls");
    	
    	printf("\nVoce encontrou: \n\n"); //coloque printf("\n>> Uma criatura feroz se aproxima... e um GRIFO!\n");
    	switch(tipo){
    		case 1:
    			printf("\n>> Uma criatura feroz se aproxima... e uma SERPENTE DE NEVOA!\n\n");
    			printf("A nevoa espessa toma o ar, e Elion sente uma presenca ameacadora.\n");
				printf("Do nevoeiro, uma serpente surge, seus olhos hipnotizantes brilhando com uma luz violeta.\n");
				printf("Seu veneno se espalha no ar, e Elion sente uma estranha sonolencia se aproximando.\n");
				printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
        		printf("Serpente de Nevoa\n");
				printf("--- Ficha da Serpente de Nevoa ---\n");
				printf("Vida: 30\n");
				printf("Poder especial: Nevoa Hipnotica\n");
				printf("Fraqueza: Fogo\n");
				printf("Descricao: Uma serpente gigante que surge das nevoas venenosas.\n");
				printf("Seus olhos hipnotizam suas vitimas, tornando-as vulneraveis.\n");
			break;
			case 2:
				printf("\n>> Uma criatura feroz se aproxima... e o Guardiao de Areia!\n\n");
				printf("O vento sopra forte, levantando finas particulas de areia ao redor de Elion.\n");
				printf("Diante dele, uma figura colossal se forma, feita completamente de areia.\n");
				printf("Os olhos brilhantes do Guardiao de Areia se fixam em Elion, e sua presenca emana uma sensacao de poder primordial.\n");
				printf("Com um gesto, ele agita as maos, e uma tempestade de areia começa a se formar ao seu redor.\n");
				printf("Elion percebe que precisa agir rapidamente antes que a areia o envolva por completo.\n");
				printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
        		printf("Guardiao de Areia\n");
				printf("--- Ficha do Guardiao de Areia ---\n");
				printf("Vida: 50\n");
				printf("Poder especial: Tempestade de Areia\n");
				printf("Fraqueza: Agua\n");
				printf("Descricao: Uma figura imponente formada por areia viva. Suas maos e bracos se desfazem em po\n");
				printf("e ele controla a areia com habilidade letal.\n");
				caverna = 2;
			break;
			case 3:
				printf("\n>> Uma criatura feroz se aproxima... e uma Aracnita Espectral!\n\n");
				printf("A escuridao se intensifica ao redor de Elion, como se a luz fosse engolida.\n");
				printf("Do abismo das sombras, uma aranha gigantesca emerge, seus olhos brilhando de forma espectral.\n");
				printf("Ela se move silenciosamente, teias invisiveis comecando a se formar ao seu redor.\n");
				printf("A Aracnita Espectral se prepara para lançar seu Redemoinho Sombrio.\n");
				printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
        		printf("Aracnita Espectral\n");
				printf("--- Ficha da Aracnita Espectral ---\n");
				printf("Vida: 35\n");
				printf("Poder especial: Redemoinho Sombrio\n");
				printf("Fraqueza: Luz intensa\n");
				printf("Descricao: Uma aranha gigantesca, formada das proprias sombras. Suas teias sao invisiveis e suas garras cortam a realidade\n");
				caverna = 2;
			break;
			case 4:
				printf("\n>> Uma criatura feroz se aproxima... e a Lamuria das Profundezas!\n\n");
				printf("Elion ouve um lamento distante, como se uma voz triste e distante chamasse seu nome.\n");
				printf("Do fundo das aguas, uma figura eterea surge. Seus olhos profundos, vazios de emocao, brilham sob a luz da lua.\n");
				printf("A Lamuria das Profundezas se move com graça sobrenatural, e seu canto suave começa a envolver Elion.\n");
				printf("Ele sente sua mente sendo puxada para o fundo, a vontade de resistir diminuindo a cada nota.\n");
				printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
        		printf("Lamuria das Profundezas\n");
				printf("--- Ficha da Lamuria das Profundezas ---\n");
				printf("Vida: 40\n");
				printf("Poder especial: Canto Hipnotico\n");
				printf("Fraqueza: Som alto (como musica ou gritos)\n");
				printf("Descricao: Uma sereia das profundezas, com olhos vazios e uma voz que entorpece as mentes. Seu canto arrasta almas para as aguas escuras.\n");
				caverna = 2;
			break;
			case 5:
				printf("\n>> Uma criatura feroz se aproxima... e um Mutante Raiz Negra!\n\n");
				printf("O chao treme sob os pes de Elion, e o ar se enche de uma energia densa e corrupta.\n");
				printf("Dentre as arvores retorcidas, uma figura grotesca emerge, seu corpo constantemente se transformando.\n");
				printf("Raizes e tentaculos se estendem, e o Mutante Raiz Negra emite um grito distorcido, que ecoa pela floresta.\n");
				printf("Elion percebe que essa criatura nao e mais natural e sim um reflexo da propria corrupcao da terra.\n");
				printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
        		printf("Mutante Raiz Negra\n");
				printf("--- Ficha do Mutante Raiz Negra ---\n");
				printf("Vida: 45\n");
				printf("Poder especial: Mutacao Caotica\n");
				printf("Fraqueza: Fogo e luz intensa\n");
				printf("Descricao: Um ser deformado pela energia antiga da floresta. Seu corpo se transforma constantemente. \n");
				caverna = 2;
			break;
		}
		
		
	while (elion == 1||vidaElion2 > 0 && vidaSerpente > 0 || vidaElion2 > 0 && vidaGuardiao > 0 || vidaElion2 > 0 && vidaAracnita > 0  || vidaElion2 > 0 && vidaLamuria > 0 ||vidaElion2 > 0 && vidaMutante > 0 ){

		printf("\nVida atual: %d", vidaElion2);
		printf("\n==========================================\n");
        printf(" O que Elion deseja fazer?\n");
        printf("==========================================\n");
        printf(" 1 - Atacar\n");
        printf(" 2 - Defender\n");
        printf(" 3 - Fugir\n");
        if(amuleto == 1){
        	printf(" 4 - Usar Amuleto de Prata\n");
		}else if(garrasDeSombra == 1){
			printf(" 4 - Usar pote de Garras de Sombra\n");
		}
        printf("Escolha sua decisao: ");
        scanf("%d", &acao);
        
        system("cls");
    
		if(acao == 1){
			if(tipo == 1){
			danoElion = rand() % 11 + 20;
			if (amuleto == 2) {
				if(duracaoAmuleto>0){
					danoElion += aumentoDano;
            printf("O poder do amuleto intensifica seu ataque!\n");
            duracaoAmuleto--;
				}
        }
         if (garrasAtivas == 2){
         	if(duracaoGarras>0){
         		danoElion += aumentoDano;
        		printf("As Garras de Sombra brilham com energia sombria, ampliando seu golpe!\n\n");
        		duracaoGarras--;
			 }else{
			 	printf("As Garras de Sombra desaparecem, e Elion sente seu poder se normalizar.\n\n");
			 	garrasAtivas = 0;
			 }
    }
			vidaSerpente -= danoElion;
			if (vidaSerpente < 0) {
            vidaSerpente = 0; 
        }
        printf("Voce atacou a Serpente de Nevoa e causou %d de dano!\n\n", danoElion);
        
        danoSerpente = rand() % 11 + 15; // Dano da Serpente vai de 15 a 25
        vidaElion2 -= danoSerpente;
        printf("A Serpente de Nevoa atacou e causou %d de dano a Elion!\n\n", danoSerpente);
        if (vidaElion2 < 0) {
            vidaElion2 = 0; 
        }
        if (vidaElion2 == 0) {
            printf("\nElion caiu ao chao, derrotado pela Serpente de Nevoa...\n");
            printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
            elion = 0;
            continuar =0;
            break;
        		}
        printf("Vida da Serpente de Nevoa: %d|30\n", vidaSerpente);
        printf("Vida de Elion: %d|80\n", vidaElion2);
        
        if (vidaSerpente == 0) {
        	caverna = 2;
        	criaturasDerrotadas2[2] = 1;
        	conquistasNivelMedio[2] = 1;
            printf("\nCom um golpe final, a Serpente de Nevoa cai ao chao.\n");
            printf("Sua forma nebulosa desaparece lentamente, dissipando-se na escuridao.\n");
            int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	continuar = 0;
               	elion = 0;
                break;
                }
            break;
        }
       	}else if(tipo == 2){
       		danoElion = rand() % 11 + 15;
			vidaGuardiao -= danoElion;
			if (amuleto == 2) {
				if(duracaoAmuleto>0){
					danoElion += aumentoDano;
            printf("O poder do amuleto intensifica seu ataque!\n");
            duracaoAmuleto--;
				}
        }
         if (garrasAtivas == 2){
         	if(duracaoGarras>0){
         		danoElion += aumentoDano;
        		printf("As Garras de Sombra brilham com energia sombria, ampliando seu golpe!\n");
        		duracaoGarras--;
			 }else{
			 	printf("As Garras de Sombra desaparecem, e Elion sente seu poder se normalizar.\n");
			 	garrasAtivas = 0;
			 }
    }
			if (vidaGuardiao < 0) {
            	vidaGuardiao = 0; 
        }
        printf("Voce atacou o Guardiao de Areia e causou %d de dano!\n", danoElion);
        danoGuardiao = rand() % 11 + 10; 
        vidaElion2 -= danoGuardiao;
        printf("O Guardiao de Areia atacou e causou %d de dano a Elion!\n\n", danoGuardiao);
        if (vidaElion2 < 0) {
            vidaElion2 = 0; 
        }
        if (vidaElion2 == 0) {
            printf("\nElion caiu ao chao, derrotado pelo Guardiao de Areia...\n");
            printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
            elion = 0;
            continuar =0;
            break;
        		}
        printf("Vida do Guardiao de Areia: %d|50\n", vidaGuardiao);
        printf("Vida de Elion: %d|80\n", vidaElion2);
        
        if (vidaGuardiao == 0) {
        	caverna = 2;
        	criaturasDerrotadas2[3] = 1;
        	conquistasNivelMedio[3] = 1;
            printf("\nCom um golpe final, o Guardiao de Areia cai ao chao.\n");
            printf("A areia que ele controla se dissipa, revelando sua forma derrotada.\n");
            int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	elion = 0;
            	continuar =0;
                break;
                }
            break;
        }
        if (vidaElion2 == 0) {
            printf("\nElion foi derrotado! O Guardião de Areia prevaleceu.\n");
            break;
        		}
        		
			}else if(tipo == 3){
			   	danoElion = rand() % 11 + 15;
			    vidaAracnita -= danoElion;
			if (amuleto == 2) {
				if(duracaoAmuleto>0){
					danoElion += aumentoDano;
            printf("O poder do amuleto intensifica seu ataque!\n");
            duracaoAmuleto--;
				}
        }
         if (garrasAtivas == 2){
         	if(duracaoGarras>0){
         		danoElion += aumentoDano;
        		printf("As Garras de Sombra brilham com energia sombria, ampliando seu golpe!\n");
        		duracaoGarras--;
			 }else{
			 	printf("As Garras de Sombra desaparecem, e Elion sente seu poder se normalizar.\n");
			 	garrasAtivas = 0;
			 }
    }if (amuleto == 2) {
				if(duracaoAmuleto>0){
					danoElion += aumentoDano;
            printf("O poder do amuleto intensifica seu ataque!\n");
            duracaoAmuleto--;
				}
        }
         if (garrasAtivas == 2){
         	if(duracaoGarras>0){
         		danoElion += aumentoDano;
        		printf("As Garras de Sombra brilham com energia sombria, ampliando seu golpe!\n");
        		duracaoGarras--;
			 }else{
			 	printf("As Garras de Sombra desaparecem, e Elion sente seu poder se normalizar.\n");
			 	garrasAtivas = 0;
			 }
    }
			if (vidaAracnita < 0) {
            	vidaAracnita = 0; 
        }
        printf("Voce atacou a Aracnita Espectral e causou %d de dano!\n", danoElion);
        danoAracnita = rand() % 11 + 5; 
        vidaElion2 -= danoAracnita;
        printf("A Aracnita Espectral atacou e causou %d de dano a Elion!\n\n", danoAracnita);
        if (vidaElion2 < 0) {
            vidaElion2 = 0; 
        }
        if (vidaElion2 == 0) {
            printf("\nElion caiu ao chao, derrotado pela Aracnidea Espectral...\n");
            printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
            elion = 0;
            continuar =0;
            break;
        		}
        printf("Vida da Aracnita Espectral: %d|20\n", vidaAracnita);
        printf("Vida de Elion: %d|80\n", vidaElion2);
        
        if (vidaAracnita == 0) {
        	caverna = 2;
        	criaturasDerrotadas2[4] = 1;
        	conquistasNivelMedio[4] = 1;
            printf("\nCom um golpe final, a Aracnita Espectral se desintegra em uma nuvem de nevoa.\n");
            int escolha;
                printf("\n\nDeseja enfrentar outra criatura? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
                    break;
                }
            break;
        }
        if (vidaElion2 == 0) {
            printf("\nElion foi derrotado pela Aracnita Espectral...\n");
            break;
        		}
		}else if(tipo == 4){
			danoElion = rand() % 11 + 15;
			    vidaLamuria -= danoElion;
			    if (amuleto == 2) {
				if(duracaoAmuleto>0){
					danoElion += aumentoDano;
            printf("O poder do amuleto intensifica seu ataque!\n");
            duracaoAmuleto--;
				}
        }
         if (garrasAtivas == 2){
         	if(duracaoGarras>0){
         		danoElion += aumentoDano;
        		printf("As Garras de Sombra brilham com energia sombria, ampliando seu golpe!\n");
        		duracaoGarras--;
			 }else{
			 	printf("As Garras de Sombra desaparecem, e Elion sente seu poder se normalizar.\n");
			 	garrasAtivas = 0;
			 }
    }
			if (vidaLamuria < 0) {
            	vidaLamuria = 0; 
        }
        printf("Voce atacou a Lamuria das Profundezas e causou %d de dano!\n", danoElion);
        danoLamuria = rand() % 11 + 5; 
        vidaElion2 -= danoLamuria;
        printf("A Lamuria das Profundezas atacou e causou %d de dano a Elion!\n\n", danoLamuria);
        if (vidaElion2 < 0) {
            vidaElion2 = 0; 
        }
        if (vidaElion2 == 0) {
            printf("\nElion caiu ao chao, derrotado pela Lamuria das Profundezas...\n");
            printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
            elion = 0;
            continuar =0;
            break;
        		}
        printf("Vida da Lamuria das Profundezas: %d|30\n", vidaLamuria);
        printf("Vida de Elion: %d|80\n", vidaElion2);
        
        if (vidaLamuria == 0) {
        	caverna = 2;
        	criaturasDerrotadas2[5] = 1;
        	conquistasNivelMedio[5] = 1;
            printf("\nCom um golpe final, a Lamuria das Profundezas se desintegra em uma nuvem de nevoa.\n");
            int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
                    break;
                }
            break;
        }
        if (vidaElion2 == 0) {
            printf("\nElion foi derrotado pela Lamuria das Profundezas...\n");
            break;
        		}
		}else if(tipo == 5){
			danoElion = rand() % 11 + 15;
			    vidaMutante -= danoElion;
			    if (amuleto == 2) {
				if(duracaoAmuleto>0){
					danoElion += aumentoDano;
            printf("O poder do amuleto intensifica seu ataque!\n");
            duracaoAmuleto--;
				}
        }
         if (garrasAtivas == 2){
         	if(duracaoGarras>0){
         		danoElion += aumentoDano;
        		printf("As Garras de Sombra brilham com energia sombria, ampliando seu golpe!\n");
        		duracaoGarras--;
			 }else{
			 	printf("As Garras de Sombra desaparecem, e Elion sente seu poder se normalizar.\n");
			 	garrasAtivas = 0;
			 }
    }
			if (vidaMutante < 0) {
            	vidaMutante = 0; 
        }
        printf("Voce atacou o Mutante Raiz Negra e causou %d de dano!\n", danoElion);
        danoMutante = rand() % 11 + 8; 
        vidaElion2 -= danoMutante;
        printf("O Mutante Raiz Negra atacou e causou %d de dano a Elion!\n\n", danoMutante);
        if (vidaElion2 < 0) {
            vidaElion2 = 0; 
        }
        if (vidaElion2 == 0) {
            printf("\nElion caiu ao chao, derrotado pelo Mutante Raiz Negra...\n");
            printf("\nPressione ENTER para continuar...");
        		while (getchar() != '\n'); // limpa o buffer após scanf
        		getchar(); // espera o ENTER real
        		system("cls");
            elion = 0;
            continuar =0;
            break;
        		}
        printf("Vida do Mutante Raiz Negra: %d|45\n", vidaMutante);
        printf("Vida de Elion: %d|80\n", vidaElion2);
        
        if (vidaMutante == 0) {
        	caverna = 2;
        	criaturasDerrotadas2[6] = 1;
        	conquistasNivelMedio[6] = 1;
            printf("\nCom um golpe final, o Mutante Raiz Negra se desintegra.\n");
            int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	 elion = 0;
            	continuar =0;
                    break;
                }
            break;
        }
        if (vidaElion2 == 0) {
            printf("\nElion foi derrotado pelo Mutante Raiz Negra...\n");
             elion = 0;
            continuar =0;
            break;
        		}
		}
		}else if(acao == 2){
			if(tipo == 1){
				int chance = rand() % 100;
					danoSerpente = rand() % 11 + 15;
					
					printf("A Serpente da Nevoa desliza silenciosamente pela nevoa espessa\n");
					printf("revelando olhos cintilantes como estrelas distantes...\n");
					printf("Elion sente o frio da nevoa ao redor e adota uma postura firme, atento a cada movimento sinuoso.\n");
					
					system("cls");
    				
    				if (chance < 30) {
        			danoSerpente = 0;
        			printf("A Serpente investe com furia silenciosa, mas Elion ergue seu braço em guarda\n");
					printf("dissipando a nevoa com um gesto firme.\n");
    				} else {
        			danoSerpente = danoSerpente / 2;
        			if (amuleto == 1) {
        			duracaoAmuleto--;
                    danoSerpente -= aumentoDefesa;
             		printf("O poder do amuleto fortalece sua defesa!\n");
        }
        			printf("Elion se move com agilidade entre a nevoa, evitando o golpe direto da Serpente.\n");
					printf("Dano reduzido para %d.\n", danoSerpente);
					vidaElion2 -=danoSerpente; 
    }
			}else if(tipo == 2){
				int chance = rand() % 100;
					danoGuardiao = rand() % 11 + 15;
					
					printf("O Guardiao de Areia emerge entre dunas silenciosas,\n");
					printf("seu corpo moldado pelo vento e pelo tempo, sem cor, quase invisivel...\n");
					printf("Elion sente os graos finos cortarem o ar e ergue os bracos\n");
					printf("assumindo uma postura defensiva contra o ataque iminente.\n");
					
					system("cls");
    				
    				if (chance < 30) {
        			danoGuardiao = 0;
        			printf("O Guardiao de Areia avanca como uma tempestade sutil,\n");
					printf("mas Elion se mantem firme, ergue o braco e bloqueia o ataque com precisao,\n");
					printf("fazendo a areia se dispersar ao seu redor sem causar ferimentos.\n");
    				} else {
        			danoGuardiao = danoGuardiao / 2;
        			if (amuleto == 1) {
                    danoGuardiao -= aumentoDefesa;
             		printf("O poder do amuleto fortalece sua defesa!\n");
             		duracaoAmuleto--;
        }
        			printf("Elion se move com agilidade entre as dunas, evitando o golpe direto do Guardiao de Areia.\n");
					printf("A areia voa ao redor, mas Elion consegue desviar com destreza, reduzindo o impacto.\n");
					printf("Dano reduzido para %d.\n", danoGuardiao);
					vidaElion2 -=danoGuardiao;
    }
			}else if(tipo == 3){
				int chance = rand() % 100;
					danoAracnita = rand() % 11 + 5;
					
					printf("A Aracnita surge das sombras das dunas,\n");
					printf("seu corpo agil e repleto de patas finas, cintilando sob a luz tenue...\n");
					printf("Elion observa os movimentos rapidos e imprevisiveis da criatura,\n");
					printf("erguendo os bracos em uma postura defensiva contra o ataque iminente.\n");	
					
					system("cls");
    				
    				if (chance < 30) {
        			danoAracnita = 0;
        			printf("A Aracnita Espectral investe velozmente, quase se confundindo com a nevoa ao redor,\n");
					printf("mas Elion permanece inabalavel, ergue o braco no momento exato e bloqueia o ataque com precisao,\n");
					printf("fazendo as patas da criatura ricochetearem no ar sem causar qualquer ferimento.\n");		
    				} else {
        			danoAracnita = danoAracnita / 2;
        			if (amuleto == 1) {
                    danoAracnita -= aumentoDefesa;
             		printf("O poder do amuleto fortalece sua defesa!\n");
             		duracaoAmuleto--;
        }
        			printf("Elion tenta se mover entre as dunas, mas a Aracnita Espectral e rapida demais.\n");
					printf("A criatura atinge Elion de raspao, enquanto ele tenta desviar, diminuindo parte do impacto.\n");
					printf("Elion sofre dano reduzido: %d.\n", danoAracnita);
					vidaElion2 -=danoAracnita;
    }
			}else if(tipo == 4){
				int chance = rand() % 100;
					danoLamuria = rand() % 11 + 5;
					
					printf("A Lamuria das Profundezas emerge das sombras ondulantes,\n");
					printf("seu corpo etereo se contorce como um espectro nascido do abismo...\n");
					printf("Elion sente um calafrio percorrer sua espinha ao observar a criatura,\n");
					printf("erguendo os bracos em uma postura defensiva contra o ataque iminente.\n");
					
					system("cls");
    				
    				if (chance < 30) {
        			danoLamuria = 0;
        			printf("Das brumas frias surge a Lamuria das Profundezas, um sussurro de agonia tomado de escuridao,\n");
					printf("Elion sente o peso da presenca ancestral, mas sua determinacao e firme como rocha.\n");
					printf("Quando a criatura desfere seu golpe etereo, Elion ergue seu braco com precisao implacavel,\n");
					printf("e a energia sombria se desfaz no ar, incapaz de lhe causar qualquer dano.\n");		
    				} else {
        			danoLamuria = danoLamuria / 2;
        			if (amuleto == 1) {
                    danoLamuria -= aumentoDefesa;
             		printf("O poder do amuleto fortalece sua defesa!\n");
             		duracaoAmuleto--;
        }
        			printf("Elion tenta recuar diante da Lamuria das Profundezas, mas a criatura e veloz e imprevisivel.\n");
					printf("Um fragmento de energia sombria atinge Elion de raspao, enquanto ele tenta se esquivar, reduzindo parte do impacto.\n");
					printf("Elion sofre dano reduzido: %d.\n", danoLamuria);
					vidaElion2 -=danoLamuria;
    }
			}else if(tipo == 5){
				int chance = rand() % 100;
					danoMutante = rand() % 11 + 5;
					
					printf("O Mutante Raiz Negra surge das profundezas da floresta, suas raizes se contorcendo como serpentes malignas,\n");
					printf("seu corpo grotesco e coberto de musgo se arrasta, emanando uma aura de corrupcao...\n");
					printf("Elion sente a terra tremer sob seus pes ao perceber a criatura, um pressentimento gelado o percorre,\n");
					printf("erguendo os bracos em uma postura defensiva, pronto para enfrentar o ataque devastador do mutante.\n\n");
					
					system("cls");
    				
    				if (chance < 30) {
        			danoMutante = 0;
        			printf("O Mutante Raiz Negra avanca com furia, suas raizes se estendendo como serpentes do submundo,\n");
					printf("mas Elion, com reflexos rapidos, ergue os bracos e bloqueia totalmente o ataque com precisao,\n");
					printf("as raizes se quebram ao contato, sem causar qualquer ferimento ou dano.\n");	
    				} else {
        			danoMutante = danoMutante / 2;
        			if (amuleto == 1) {
                    danoMutante -= aumentoDefesa;
             		printf("O poder do amuleto fortalece sua defesa!\n");
             		duracaoAmuleto--;
        }
        			printf("O Mutante Raiz Negra emerge das sombras, suas raizes se entrelaçando como uma rede mortal,\n");
					printf("Elion tenta se esquivar, mas e atingido de raspao, e a dor percorre sua carne enquanto ele tenta reagir.\n");
					printf("Ele consegue diminuir parte do impacto, mas ainda sofre o peso da criatura.\n");
					printf("Elion sofre dano reduzido: %d.\n", danoMutante);
					vidaElion2 -=danoMutante;
    }
			}
		}else if(acao == 3){
			if(tipo == 1){
				chance = rand() % 100;
				printf("A Serpente da Nevoa sibila baixo, serpenteando pela nevoa espessa com olhos cintilantes.\n");
				printf("Elion sente o perigo se aproximando e decide que a melhor opcao e recuar rapidamente.\n");
				printf("Voce tenta fugir!...\n");
				if (chance < 60) { // 60% de chance de sucesso
    			printf("Com reflexos rapidos, Elion mergulha na nevoa, desaparecendo da vista da serpente.\n");
    			printf("\nPressione ENTER para continuar...");
    			while (getchar() != '\n');
    			getchar();
    			system("cls");
    			printf("Elion se afasta cautelosamente, sentindo a presenca da Serpente se dissipar na distancia.\n");
    			printf("Mesmo livre por agora, ele sabe que a floresta ainda guarda outros perigos.\n");
    			caverna = 2;
    			int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	elion = 0;
            	continuar =0;
                    break;
                }
            break;
			} else {
    			danoSerpente = rand() % 6 + 7; // Dano entre 7 e 12
    			printf("A Serpente da Nevoa avanca com rapidez, sua cauda cortando a nevoa e atingindo Elion enquanto ele tenta escapar!\n");
    			printf("Voce sofre %d de dano.\n", danoSerpente);
    			vidaElion2 -= danoSerpente;
}	
			}else if(tipo == 2){
				chance = rand() % 100;
				printf("O Guardiao de Areia surge entre as dunas, seu corpo moldado pelo vento e pelo tempo.\n");
				printf("Elion sente a presenca pesada da criatura e decide que a melhor opcao e recuar rapidamente.\n");
				printf("Voce tenta fugir!...\n");
				if (chance < 60) { // 60% de chance de sucesso
    			printf("Com movimentos rapidos, Elion corre entre as dunas, escapando da vista do Guardiao.\n");
    			printf("\nPressione ENTER para continuar...");
    			while (getchar() != '\n');
    			getchar();
    			system("cls");
    			printf("Elion respira aliviado ao ver que a figura do Guardiao desaparece nas areias ao longe.\n");
    			printf("Mesmo livre por agora, ele sabe que o deserto esconde outros perigos.\n");
    			caverna = 2;
    			int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	elion = 0;
            	continuar =0;
                    break;
                }
            break;
		} else {
    			danoGuardiao = rand() % 6 + 7; // Dano entre 7 e 12
    			printf("O Guardiao de Areia avanca com forca, e a areia cortante atinge Elion enquanto ele tenta escapar!\n");
    			printf("Voce sofre %d de dano.\n", danoGuardiao);
    			vidaElion2 -= danoGuardiao;
}	
			}else if(tipo == 3){
				chance = rand() % 100;
				printf("A Aracnita Espectral surge silenciosamente entre as sombras, seus olhos brilhando no escuro.\n");
				printf("Elion sente o frio da presenca da criatura e decide que a melhor opcao e recuar rapidamente.\n");
				printf("Voce tenta fugir!...\n");

			if (chance < 60) { // 60% de chance de sucesso
    				printf("Com passos rapidos e cuidadosos, Elion se esquiva pelas sombras, escapando da Aracnita.\n");
    				printf("\nPressione ENTER para continuar...");
    				while (getchar() != '\n');
    				getchar();
    				system("cls");
    				printf("Elion respira aliviado ao perceber que a Aracnita desapareceu nas trevas.\n");
    				printf("Mas a sensacao de estar sendo observado permanece.\n");
    				caverna = 2;
    				int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	elion = 0;
            	continuar =0;
                    break;
                }
            break;
			} else {
    				danoAracnita = rand() % 6 + 7; // Dano entre 7 e 12
    				printf("A Aracnita Espectral dispara uma teia sombria que envolve Elion enquanto ele tenta escapar!\n");
    				printf("Voce sofre %d de dano.\n", danoAracnita);
    				vidaElion2 -= danoAracnita;
}
			}else if(tipo == 4){
				chance = rand() % 100;
				printf("A Lamuria das Profundezas emerge lentamente, envolta em brumas escuras que parecem sussurrar.\n");
				printf("Elion sente a mente sendo invadida pelos murmureos e decide que a melhor opcao e recuar rapidamente.\n");
				printf("Voce tenta fugir!...\n");

			if (chance < 60) { // 60% de chance de sucesso
    			printf("Com a mente focada, Elion se esquiva pelas brumas, fugindo do alcance da Lamuria.\n");
    			printf("\nPressione ENTER para continuar...");
    			while (getchar() != '\n');
    			getchar();
    			system("cls");
    			printf("Elion se afasta com dificuldade, sentindo os ecos dos sussurros ainda ressoando em sua mente.\n");
    			printf("Ele segue em frente, sabendo que o perigo ainda espreita ao redor.\n");
    			caverna = 2;
    			int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	elion = 0;
            	continuar =0;
                    break;
                }
            break;
		} else {
    			danoLamuria = rand() % 6 + 8; // Dano entre 8 e 13
    			printf("A Lamuria das Profundezas libera um grito agonizante que atinge Elion enquanto ele tenta escapar!\n");
    			printf("Voce sofre %d de dano.\n", danoLamuria);
    			vidaElion2 -= danoLamuria;
}
			}else if(tipo == 5){
				chance = rand() % 100;
				printf("O Mutante Raiz Negra se ergue do solo, seus tentaculos de madeira retorcida se espalhando pelo caminho.\n");
				printf("Elion sente o terreno vibrar sob seus pes e decide que a melhor opcao e recuar rapidamente.\n");
				printf("Voce tenta fugir!...\n");

			if (chance < 60) { // 60% de chance de sucesso
    			printf("Com movimentos rapidos, Elion salta entre as raizes retorcidas e escapa do Mutante.\n");
    			printf("\nPressione ENTER para continuar...");
    			while (getchar() != '\n');
    			getchar();
    			system("cls");
    			printf("Elion respira aliviado ao ver que as raizes se fecham atras dele sem conseguir alcanca-lo.\n");
    			printf("Mesmo livre por agora, ele sabe que a floresta continua traiçoeira.\n");
    			caverna = 2;
    			int escolha;
                printf("\n\nDeseja seguir em frente? (1 = Sim, 2 = Nao): ");
                scanf("%d", &escolha);
                
                system("cls");

               if(escolha != 1) {
               	elion = 0;
            	continuar =0;
                    break;
                }
            break;
		} else {
    			danoMutante = rand() % 6 + 8; // Dano entre 8 e 13
    			printf("O Mutante Raiz Negra estende seus tentaculos e acerta Elion enquanto ele tenta escapar!\n");
    			printf("Voce sofre %d de dano.\n", danoMutante);
    			vidaElion2 -= danoMutante;
}
			}
			
		}else if(acao == 4){
			if(amuleto == 1){
				printf("Elion segura o amuleto de prata e sente uma energia poderosa fluindo por seu corpo.\n");
        		printf("O amuleto ativa uma transformacao temporaria!\n");
        		printf("Seu corpo se torna mais forte e rapido, seus sentidos mais agucados.\n\n");
        		amuleto = 2;
        		int duracaoAmuleto = 3;
        		printf("Aumento de dano: +%d, Aumento de defesa: +%d\n\n", aumentoDano, aumentoDefesa);
        		} else {
        		printf("O amuleto ainda esta em efeito. A transformacao continua por mais %d rodada(s).\n", duracaoAmuleto);
    	}  if( garrasDeSombra == 1){
    		printf("Elion invoca as Garras de Sombra, moldadas pela energia oculta em seu interior.\n");
        	printf("Laminas negras surgem de seus bracos, pulsando com poder sombrio.\n");
        	printf("Aumenta seu dano em 10 durante 3 turnos de luta.\n\n");
        	int duracaoGarras = 3; // As garras duram 3 turnos
        	aumentoDano = 10;
        	garrasDeSombra = 2;
	} else {
        printf("As Garras de Sombra ja estao ativas! Durarao por mais %d turno(s).\n\n", duracaoGarras);
    }
}
			}
		}
		int escolha;
    	printf("\n====================================\n");
		printf("         RESUMO DA JORNADA          \n");
		printf("====================================\n");
		printf("           NIVEL MEDIO              \n");
		printf("====================================\n");
		printf(" Heroi: %s\n", nomeJogador);
		printf(" Vida Final: %d/80\n", vidaElion2);
		printf("====================================\n");
		printf(" Criaturas Derrotadas:\n");
		printf(" ----------------------------------\n");
		if (criaturasDerrotadas2[2]) printf(" - Serpente de Nevoa\n");
		if (criaturasDerrotadas2[3]) printf(" - Guardiao de Areia\n");
		if (criaturasDerrotadas2[4]) printf(" - Aracnita Espectral\n");
		if (criaturasDerrotadas2[5]) printf(" - Lamuria das Profundezas\n");
		if (criaturasDerrotadas2[6]) printf(" - Mutante Raiz Negra\n");
		printf("====================================\n");
		printf("Criaturas Especiais Derrotadas:\n");
		if (criaturasDerrotadas2[0]) printf(" - Lobisomen da Floresta\n");
		if (criaturasDerrotadas2[1]) printf(" - Sombra Encantada\n");
		printf("====================================\n");
		printf("\n Conquistas Desbloqueadas:\n");
		printf(" ----------------------------------\n");
		if( conquistasNivelMedio[0]) printf(" - O Uivo Silenciado\n");
		if( conquistasNivelMedio[1]) printf(" - Cacador de Sombras\n");
		if( conquistasNivelMedio[2]) printf(" - Eco na Nevoa\n");
		if( conquistasNivelMedio[3]) printf(" - Areia Sob os Pes\n");
		if( conquistasNivelMedio[4]) printf(" - Teia Rasgada\n");
		if( conquistasNivelMedio[5]) printf(" - O Eco Silenciado\n");
		if( conquistasNivelMedio[6]) printf(" - Raiz da Coragem\n");
		if (vidaElion > 0 && (criaturasDerrotadas2[0] || criaturasDerrotadas2[1] || criaturasDerrotadas2[2] || criaturasDerrotadas2[3] || criaturasDerrotadas2[4]|| criaturasDerrotadas2[5]|| criaturasDerrotadas2[6])) {
    		printf(" - Sobrevivente\n");
}
		printf("====================================\n");
		printf(" Obrigado por jogar, %s!\n", nomeJogador);
		printf(" Sua lenda agora ecoa nas florestas eternas...\n");
		printf("====================================\n");
		printf(" Creditos: \n");
		printf(" Alunos: Rafael Rocha e Sayan\n");
		printf("====================================\n");

    			}
    			
    			
	if (nivel == 3) {
    srand(time(NULL));
    int vidaElion3 = 60;
    int vidaPocao = 40;
    int pocoes = 1;
    int continuar = 1;
    int criatura, ajuda, pacto, danoCriatura, danoAliado;
    int vidaCriatura;
    int criaturasDerrotadas = 0;
    int criaturasUsadas[5] = {0}; // controle interno
    int conquistasNivelDificil[5] = {0}; // conquistas por criatura
    int pocaoExtraDada = 0;

    char nomeCriaturas[5][30] = {
        "Arconte Corrompido",
        "Sucubo Ancestral",
        "Cavaleiro Espectral",
        "Golem de Ossos",
        "TeceSombras"
    };

    printf("=== MODO DIFICIL ===\n");
    printf("Elion inicia com apenas 60 de vida.\n");
    printf("As criaturas neste nivel sao inteligentes e perigosas.\n\n");

    while (vidaElion3 > 0 && continuar && criaturasDerrotadas < 5) {
        do {
            criatura = rand() % 5;
        } while (criaturasUsadas[criatura] == 1);

        criaturasUsadas[criatura] = 1;
        criaturasDerrotadas++;
        
          system("cls");

        vidaCriatura = 40 + rand() % 30;

        printf("\n>> %s surge das trevas!\n", nomeCriaturas[criatura]);

        switch (criatura) {
            case 0:
                printf("\"Entregue-me suas pocoes, Elion. E deixarei que continue vivo... por enquanto.\"\n");
                break;
            case 1:
                printf("\"Tao jovem, tao fragil... Voce prefere prazer ou dor? Posso dar os dois.\"\n");
                break;
            case 2:
                printf("\"Ja lutei por reis... agora mato por prazer. Prove-se ou caia.\"\n");
                break;
            case 3:
                printf("\"Nao tenho alma... mas ainda sinto odio.\"\n");
                break;
            case 4:
                printf("\"Sua sombra... e minha agora. Lute contra si mesmo, Elion.\"\n");
                break;
        }

        pacto = rand() % 2;
        if (pacto == 1 && pocoes > 0) {
            int escolhaPacto;
            printf("\nA criatura oferece um pacto: entregue sua unica pocao e sera poupado.\n");
            printf("1 - Aceitar (perde a pocao e foge)\n");
            printf("2 - Recusar e lutar\nEscolha: ");
            scanf("%d", &escolhaPacto);
            
              system("cls");

            if (escolhaPacto == 1) {
                pocoes = 0;
                printf("Voce entregou a pocao. A criatura se afasta, satisfeita. Voce sobrevive, por enquanto...\n");
                continue;
            } else {
                printf("Voce recusou! A batalha comeca!\n");
            }
        }

        while (vidaCriatura > 0 && vidaElion3 > 0) {
            if (vidaElion3 < 10) {
                danoAliado = 20 + rand() % 10;
                printf("\nUm velho guerreiro surge das sombras e ataca %s!\n", nomeCriaturas[criatura]);
                printf("Ele causa %d de dano!\n", danoAliado);
                vidaCriatura -= danoAliado;
            }

            int acao;
            printf("\nVida de Elion: %d | Pocoes: %d\n", vidaElion3, pocoes);
            printf("Vida de %s: %d\n", nomeCriaturas[criatura], vidaCriatura);
            printf("1 - Atacar\n2 - Defender\n3 - Usar Pocao\n4 - Fugir\nEscolha sua acao: ");
            scanf("%d", &acao);
            
              system("cls");

            if (acao == 1) {
                int danoElion = 10 + rand() % 21;
                printf("Voce atacou e causou %d de dano!\n", danoElion);
                vidaCriatura -= danoElion;
            } else if (acao == 2) {
                danoCriatura = (15 + rand() % 16) / 2;
                printf("Voce se defendeu! Dano reduzido para %d.\n", danoCriatura);
                vidaElion3 -= danoCriatura;
                continue;
            } else if (acao == 3 && pocoes > 0) {
                vidaElion3 += vidaPocao;
                if (vidaElion3 > 60) vidaElion3 = 60;
                pocoes--;
                printf("Voce usou a pocao. Vida restaurada para %d.\n", vidaElion3);
                continue;
            } else if (acao == 4) {
                printf("Voce tentou fugir, mas %s bloqueia sua saida!\n", nomeCriaturas[criatura]);
            }

            if (vidaCriatura > 0 && acao != 2) {
                danoCriatura = 15 + rand() % 16;
                printf("%s ataca e causa %d de dano!\n", nomeCriaturas[criatura], danoCriatura);
                vidaElion3 -= danoCriatura;
            }

            if (vidaCriatura <= 0) {
                printf("\nVoce derrotou %s!\n", nomeCriaturas[criatura]);
                conquistasNivelDificil[criatura] = 1;

                if (!pocaoExtraDada) {
                    printf("\nEm meio aos restos da criatura, Elion encontra uma antiga bolsa...\n");
                    printf("Dentro dela, uma pocao misteriosa intacta!\n");
                    pocoes++;
                    pocaoExtraDada = 1;
                }

                int continuarBatalha;
                if (criaturasDerrotadas < 5) {
                    printf("Deseja enfrentar outra criatura? (1 = Sim, 2 = Nao): ");
                    scanf("%d", &continuarBatalha);
                    if (continuarBatalha != 1) continuar = 0;
                }
            }
        }

        if (vidaElion3 <= 0) {
            printf("\nElion foi derrotado...\n");
        }
    }
    
    if(vidaElion3 < 0){
    	vidaElion3 = 0;
	}
    
      system("cls");

    // RESUMO FINAL
    printf("\n====================================\n");
    printf("         RESUMO DA JORNADA          \n");
    printf("====================================\n");
    printf("           NIVEL DIFICIL            \n");
    printf("====================================\n");
    printf(" Heroi: %s\n", nomeJogador);
    printf(" Vida Final: %d/60\n", vidaElion3);
    printf("====================================\n");
    printf(" Criaturas Derrotadas:\n");
    printf(" ----------------------------------\n");
    if (criaturasUsadas[0]) printf(" - Arconte Corrompido\n");
    if (criaturasUsadas[1]) printf(" - Sucubo Ancestral\n");
    if (criaturasUsadas[2]) printf(" - Cavaleiro Espectral\n");
    if (criaturasUsadas[3]) printf(" - Golem de Ossos\n");
    if (criaturasUsadas[4]) printf(" - TeceSombras\n");
    printf("====================================\n");
    printf(" Conquistas Desbloqueadas:\n");
    printf(" ----------------------------------\n");
    if (conquistasNivelDificil[0]) printf(" - O Orgulho Que Caiu (Arconte)\n");
    if (conquistasNivelDificil[1]) printf(" - Seducao Vencida (Sucubo)\n");
    if (conquistasNivelDificil[2]) printf(" - Honra Contra a Morte (Cavaleiro)\n");
    if (conquistasNivelDificil[3]) printf(" - Ossos Quebrados (Golem)\n");
    if (conquistasNivelDificil[4]) printf(" - Luz na Sombra (TeceSombras)\n");
    if (vidaElion3 > 0 && criaturasDerrotadas > 0) {
        printf(" - Sobrevivente do Abismo\n");
    }
    printf("====================================\n");
    printf(" Obrigado por jogar, %s!\n", nomeJogador);
    printf(" Sua lenda agora ecoa nas trevas vencidas...\n");
    printf("====================================\n");
    printf(" Creditos:\n");
    printf(" Alunos: Rafael Rocha e Sayan\n");
    printf("====================================\n");
}


			}
		
	
	





