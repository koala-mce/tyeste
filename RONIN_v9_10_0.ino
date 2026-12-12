/* 
╔═══════════════════════════════════════════════════════════════════════════╗
║                       ANTICHEAT RONIN v9.10.0                              ║
║                  Sistema de Cronômetro Tático Airsoft                     ║
║                    Autor: Arthur Stefanon "TECO"                          ║
║                         Data: 05/11/2025                                  ║
║                    + MODO STEALTH - 10/11/2025                            ║
║                + CORREÇÃO LEDS - 11/11/2025                               ║
╚═══════════════════════════════════════════════════════════════════════════╝

NOVIDADES v9.10.0 (10/12/2026):
  - KIT DEFUSE PELO RADAR: no radar, MINIGAMES > KIT DEFUSE. Colado na bomba
    (~1 m) e segurando, o radar desarma no CS como o kit (tempo do kit).
    Liga/desliga em CONFIG > "Kit radar" (ultimo item, vem DESLIGADO). A caixinha do diodo
    continua valendo.
  - FIO NOVO: C3 GPIO5 -> pino 19 (RX1) do Mega (direto, sem divisor).
  - O $RB ganhou o 7o campo: progresso do kit (0..100, 255 = ninguem).

NOVIDADES v9.9.9 (10/12/2026):
  - Bateria calibrada: com a fonte em 11,10 V a tela mostrava 11,2 V / 23%.
    Agora mostra 11,1 V / ~13% (o certo para LiPo 3S nessa tensao).

NOVIDADES v9.9.8 (10/12/2026):
  - Tela de abertura: linha da bateria centralizada.

NOVIDADES v9.9.7 (10/12/2026):
  - Modo 11 renomeado: BOMBA QUIMICA -> C3H5N3O9 (formula da nitroglicerina,
    o explosivo que detona com tranco). Menu "11-C3H5N3O9", titulo, tela do
    jogo ("C3H5N3O9 Tempo"), "CARGA C3H5N3O9" na coleta, resultado, logs,
    padroes e teste de sons. Regras e configuracao iguais; padroes salvos
    continuam valendo.

NOVIDADES v9.9.6 (10/12/2026):
  - Tela "PADRAO SALVO!" com o nome do modo centralizado.
  - Testes de todos os modos num simulador (86 cenarios). Corrigido:
    * Botoes pelo teclado: a tecla A apertada para ARMAR ficava "segurada"
      no comeco do jogo -> no DOMINIO/CAPTURA com captura na hora a ALPHA
      capturava sozinha. Agora a tecla e lida direto no teclado.
    * FIOS e COLETE: o "+Rapido"/acelerar multiplicava o tempo que ja tinha
      passado (cortar na metade explodia na hora). Agora acelera dai pra frente.
    * SENHA: acabar o tempo mostrava "SENHA ERRADA" -> agora "TEMPO ESGOTADO!".
    * CS: resultado por tempo (sem plantar) dizia "DESARME" -> "CT VENCEU";
      nome "COUNTER STRIKE" inteiro na tela de resultado.
    * Duracao no resultado/log nao soma mais o tempo de configuracao nem a
      sirene/rele do fim (Senha, CS, Fios, Colete, VIP, Demolicao...).
    * DOMINIO/CAPTURA/SENHA: tempo maluco na ultima atualizacao da tela.
    * CAPTURA: "Verif. PIR" menor que 10 s quebrava o aviso e o contador P:.
    * Tempo de jogo maximo 540 min (9 h): acima disso o numero estourava.
  - FIOS (sequencia) e COLETE, penalidade 1=Tempo: fio errado agora corta
    pela METADE o tempo que falta (antes so mostrava "Fio errado").

NOVIDADES v9.9.5 (10/12/2026):
  - BOMBA QUIMICA, duelos COM PRAZO: nova pergunta depois de "Se detonar":
    "Roubo zera prazo?" (A=Sim B=Nao). Sim = quem rouba ganha o prazo
    inteiro de novo. Não = o prazo continua de onde estava (como antes).
    O check-in (bomba já coletada) não zera.
  - O padrão salvo da BOMBA QUIMICA é apagado uma vez (tela nova).

NOVIDADES v9.9.4 (10/12/2026):
  - Revisão das telas: textos que passavam de 20 colunas foram encurtados
    (COLETE, CONTINUANDO, aviso de cartões, testes 8 e 9, novo recorde) e
    mensagens centralizadas (Bomba Química: avisos do jogo, motivo da
    explosão, "X PEGOU A BOMBA", roubo/check-in; CS: TERRORIST WINS).

NOVIDADES v9.9.3 (10/12/2026):
  - TELA: texto que passava da coluna 20 "dava a volta" e escrevia por cima
    de outra linha (ex.: TESTE 8 virava "rmSTE 8"). Agora o LCD corta tudo
    que passa da coluna 20, em todas as telas (LcdSeguro).
  - TESTE 8 (Colete): legenda encurtada para caber.

NOVIDADES v9.9.2 (10/12/2026):
  - Volta ao kit da v9.8.9 (caixinha: botão + diodo nos fios 1/2, com GND
    falso nos pinos 4 e 5). O kit de multímetro (v9.9.0/9.9.1) saiu: a onda
    do multímetro (~3 V) é fraca demais para o Arduino ler sem transistor.
  - O padrão salvo do COUNTER STRIKE é apagado uma vez (a v9.9.x tinha uma
    tela a mais no CS).

NOVIDADES v9.8.9 (10/12/2026):
  - FIOS 1 e 2 com "GND falso": a ponta negativa do FIO 1 vai no PINO 4 e a
    do FIO 2 no PINO 5 (o fio 3 continua no GND de verdade). Os pinos 4 e 5
    ficam em 0 V o tempo todo (fazem o papel do GND). No COUNTER STRIKE, só
    durante a checagem do kit (uns 0,2 ms), eles ficam soltos: a caixinha do
    kit (botão + diodo) funciona com os fios PLUGADOS. Não precisa mais soltar.

NOVIDADES v9.8.7 (09/12/2026):
  - COUNTER STRIKE, kit pelos FIOS 1 e 2: agora só vale com a CAIXINHA DO
    KIT (botão + diodo 1N4148/1N4007 em série; LISTRA do diodo no fio 2).
    Encostar um fio no outro não desarma mais (anti-trapaça): a bomba testa
    os dois sentidos e o diodo só conduz em um. Fiação e pinos iguais.

NOVIDADES v9.8.6 (09/12/2026):
  - COUNTER STRIKE: os FIOS 1 e 2 viram o KIT DE DESARME. Solte os dois do
    negativo (GND) e encoste a ponta de um na do outro: conta como o botão
    do kit enquanto estiverem encostados. Com os fios presos no GND, nada
    acontece (a bomba confere se o fio 1 segue o fio 2).

NOVIDADES v9.8.5 (09/12/2026):
  - BOMBA QUIMICA, duelo com "1=Ninguem vence": se detonar, o resultado
    (tela final e histórico) mostra "TODOS MORREM!" no lugar de
    "Result: DETONOU". Na explosão também aparece "TODOS MORREM!".
    Com "2=Vence o outro": "Result: ALPHA VENCEU" / "DELTA VENCEU".

NOVIDADES v9.8.4 (09/12/2026):
  - BOMBA QUIMICA, duelos: nova tela depois de "Bomba comeca" (e do alarme):
    "Se detonar: 1=Ninguem vence  2=Vence o outro" (o time que NÃO está
    com a bomba). Sem dono na hora da explosão = ninguém vence nas duas.
  - O padrão salvo da BOMBA QUIMICA é apagado uma vez (tela nova).

NOVIDADES v9.8.3 (09/12/2026):
  - BOMBA QUIMICA, duelos: DETONOU = NINGUÉM VENCE (todo mundo em volta
    morreu). Vale para tranco, não estabilizar e tempo/prazo esgotado.
    Só vence quem ENTREGAR. (Antes: explodiu na mão do dono = o outro vencia.)

NOVIDADES v9.8.2 (09/12/2026):
  - BOMBA QUIMICA, duelos com "2=Ja coletada": nova pergunta logo depois,
    "Alarme sem dono?" (A=Sim B=Nao). Sim = como antes (mexeu antes do
    check-in, toca o alarme). Não = fica quieta até o check-in.
  - O padrão salvo da BOMBA QUIMICA é apagado uma vez (ganhou tela nova).

NOVIDADES v9.8.1 (09/12/2026):
  - BOMBA QUIMICA, duelo "Já coletada": antes do check-in NÃO conta tranco.
    O tranco só vale depois que alguma equipe fez o check-in (dono).
    Antes do check-in o Geiger segue o som de "antes da coleta"
    (CONFIG > 7). O alarme de "mexendo sem dono" continua.

NOVIDADES v9.8.0 (09/12/2026):
  - BOMBA QUIMICA, entrega no último segundo: se a ENTREGA começou antes
    do tempo (ou do prazo) acabar, o jogo espera ela terminar. Completou =
    entregue. Soltou o cartão/botão = explode na hora. Vale só para
    entregar (coletar, roubar e check-in não ganham prorrogação).

NOVIDADES v9.7.9 (09/12/2026):
  - TESTE 14: a linha do cartão (ALPHA #1) limpa o resto; não sobra mais
    "artao" do "Aproxime um cartao".

NOVIDADES v9.7.8 (09/12/2026):
  - CORREÇÃO GRAVE: o histórico de jogos (EEPROM 0..159) invadia a lista
    de cartões (100..141). Cada jogo terminado empurrava o histórico e
    apagava/estragava os cartões cadastrados. Histórico mudou para
    2048..2207. O histórico antigo some uma vez; cadastre os cartões de
    novo depois de gravar esta versão.

NOVIDADES v9.7.7 (09/12/2026):
  - BOMBA QUIMICA: ROUBANDO... e CHECK-IN... agora mostram a barrinha
    de progresso (antes só o texto).

NOVIDADES v9.7.6 (09/12/2026):
  - DOMINIO e CAPTURA: nova tela na configuração do jogo (logo depois do
    tempo): "Capturar com: 1=Botao 2=Cartao 3=Botao ou cartao".
    Saiu o CONFIG > 9 (era geral; agora é por jogo).
  - CONFIG: 9 = Tempo abertura, 0 = Teste rapido.
  - Padrões salvos de DOMINIO e CAPTURA são apagados uma vez (ganharam uma
    tela nova; o padrão antigo sairia errado). Grave de novo se usava.

NOVIDADES v9.7.5 (09/12/2026):
  - CONFIG > 11-Tempo abertura: quantos segundos a tela de abertura fica
    (1 a 30, padrão 3). Fica salvo.

NOVIDADES v9.7.4 (09/12/2026):
  - Abertura: JUNBI KANRYO em katakana (ｼﾞｭﾝﾋﾞ ｶﾝﾘｮｳ), da fonte japonesa do LCD.

NOVIDADES v9.7.3 (09/12/2026):
  - Tela de abertura: JUNBI KANRYO / versão / SEMPER PARATUS / bateria.

NOVIDADES v9.7.2 (09/12/2026):
  - Tela de abertura, última linha: "JUNBI KANRYO" (japonês: preparação
    concluída) e depois "SEMPER PARATUS" (latim: sempre pronto).

NOVIDADES v9.7.1 (09/12/2026):
  - Tela de abertura: "PROTOTYPE" virou "FIELD READY".

NOVIDADES v9.7.0 (09/12/2026):
  - CONFIG > 0-Teste rapido: escolhe um teste e a bomba se configura e arma
    sozinha (3 min, coletar 3 s, sem relé, começa na hora). Bomba Química:
    Separados, Duelo, Duelo já coletada, Explosão (1 tranco), Duelo BASE,
    Botão B, Duelo A/D; e Domínio (usa a opção do CONFIG > 9).

NOVIDADES v9.6.9 (09/12/2026):
  - CONFIG > 9-Botao ou cartao. Nos modos DOMINIO e CAPTURA a equipe
    pode capturar com: 1=Botao (como antes), 2=Cartao (segurar o cartão
    ALPHA/DELTA no leitor) ou 3=Botao ou cartao. Fica salvo.
    (Demolição e Bomba Química já usam cartão do jeito deles.)

NOVIDADES v9.6.8 (09/12/2026):
  - CONFIG RFID unificado: só ALPHA e DELTA (até 5 cada). Não existe mais
    "Bases" x "Equipes": todo cartão ALPHA serve em todos os modos,
    inclusive como base (Demolição, Duelo BASE). Ao ligar, os cartões que
    estavam em BASES passam sozinhos para a lista da equipe (se couber).

NOVIDADES v9.6.7 (09/12/2026):
  - CARTÕES: EQUIPE e BASE agora valem igual nos jogos. Todo cartão ALPHA
    (cadastrado em EQUIPES ou BASES) é ALPHA; o mesmo para DELTA.
    Vale na Demolição, no Desarme VIP (0=todos) e na Bomba Química.
  - BOMBA QUIMICA, 4=Duelo entrega BASE: coleta com um cartão da equipe;
    entrega com OUTRO cartão da mesma equipe (o da coleta não entrega).
    Cada equipe precisa de 2 cartões ou mais. Roubo/check-in: o cartão
    usado passa a ser o "da coleta".

NOVIDADES v9.6.6 (08/12/2026):
  - BOMBA QUIMICA, duelo "Ja coletada": check-in e roubo aceitam qualquer
    cartão cadastrado da equipe (EQUIPE ou BASE). Antes só EQUIPE: cartão
    cadastrado como BASE dava "CARTAO ERRADO" e a bomba ficava sem dono.
  - Cartão certo com a bomba torta mostra "ENDIREITE A BOMBA!" (antes
    ficava em "SEM DONO" sem explicar).

NOVIDADES v9.6.5 (08/12/2026):
  - BOMBA QUIMICA, cartão 1 = "Separados (A ou D)": coleta com
    qualquer um dos cartões (ALPHA ou DELTA); depois só o OUTRO cartão
    entrega. Não tem time vencedor: ENTREGUE ou DETONOU.
    (Antes: sempre ALPHA coletava e DELTA entregava.)

NOVIDADES v9.6.3 (08/12/2026):
  - BOMBA QUIMICA, tela de resultado e histórico: duelo mostra
    "ALPHA VENCEU" / "DELTA VENCEU"; sem time mostra "ENTREGUE" ou "DETONOU".

NOVIDADES v9.6.2 (08/12/2026):
  - Ganho do leitor RFID ajustável no TESTE 14: A = mais, B = menos
    (18/23/33/38/43/48 dB). Fica salvo. Padrão 33 dB (o de fábrica).
    O máximo fixo da v9.6.1 saturava alguns módulos e piorava a leitura.

NOVIDADES v9.6.0 (08/12/2026):
  - CONFIG > 8-Padroes de jogo: salva a configuração de cada modo. Escolha o
    modo, A = gravar: configure como se fosse jogar; no "ARME A BOMBA" ele
    SALVA em vez de começar. B = apagar. "TODOS OS MODOS" passa por cada um
    (A = configurar, B = pular, C = parar)
  - Ao abrir um modo com padrão salvo: "1=Usar padrao 2=Configurar agora".
    Usar padrão responde todas as perguntas sozinho e vai direto para o
    ARME A BOMBA. Modo sem padrão salvo funciona igual a antes
  - CRONÔMETRO usa a mesma tela ARME A BOMBA dos outros modos, mostrando o
    "Inicia em" (o tempo para o pessoal se preparar antes de começar)
  - Como funciona: a bomba grava as TECLAS digitadas na configuração e repete
    (até 62 teclas por modo, EEPROM 1024..1727)
NOVIDADES v9.5.9 (08/12/2026):
  - BOMBA QUÍMICA: DUELO COM BOTÕES (Botão > 2=Duelo A/D). Igual ao duelo de
    cartão, mas com os botões ALPHA (A) e DELTA (D): segurar A ou D coleta
    (vira dono), a outra equipe segura o botão dela para ROUBAR (ou fazer o
    CHECK-IN se a bomba começou já coletada) e o dono segura o botão dele
    para ENTREGAR. "Bomba comeca: escondida/já coletada" vale para os 3
    duelos (cartão, cartão+base e botões)
NOVIDADES v9.5.8 (08/12/2026):
  - BOMBA QUÍMICA, duelos (3 e 4): ROUBO. Com a bomba de uma equipe, a outra
    encosta o próprio cartão de EQUIPE pelo tempo de coletar (bomba reta) e
    vira a dona ("DELTA ROUBOU A BOMBA"). O prazo de entrega NÃO recomeça.
    Explodiu = perde quem é dono na hora
  - Duelos: "Bomba comeca: 1=Escondida 2=Ja coletada". Já coletada = começa
    no transporte SEM DONO: quem pegar faz CHECK-IN com o cartão de equipe.
    Mexer na bomba sem dono dispara o alarme. Entrega só depois do check-in.
    Com prazo, ele conta desde o início do jogo
NOVIDADES v9.5.7 (08/12/2026):
  - BOMBA QUÍMICA: o prazo virou escolha clara. Depois do tempo total:
    "Tipo de entrega: 1=So tempo total  2=Com prazo". Só no 2 pergunta os
    minutos do prazo (padrão 10)
NOVIDADES v9.5.6 (08/12/2026):
  - BOMBA QUÍMICA: PRAZO DE ENTREGA (igual bomba plantada no CS). Depois do
    tempo total pergunta "Entregar(min)": a partir da COLETA a equipe tem
    esse tempo para entregar; o tempo total deixa de valer. Acabou = explode
    ("Prazo esgotado!"). 0 = sem prazo (vale só o tempo total, como antes)
  - Cartão: opção 4=DUELO c/ BASE. Coleta com cartão de EQUIPE (ALPHA ou
    DELTA); a entrega só vale com o cartão da BASE da equipe que coletou
    (o cartão que coletou não entrega). Vencedor igual ao duelo
NOVIDADES v9.5.5 (08/12/2026):
  - TESTE HARDWARE > TESTE 14: LEITOR RFID. Aproxime um cartão e aparece
    de quem é: EQUIPE ALPHA, EQUIPE DELTA, BASE ALPHA ou BASE DELTA, com o
    número dele na lista (#1..#5) e o UID. Desconhecido = NAO CADASTRADO
NOVIDADES v9.5.4 (08/12/2026):
  - BOMBA QUÍMICA com cartão: opção 3=DUELO. A bomba fica escondida e as
    duas equipes procuram. Quem coletar (cartão ALPHA ou DELTA) vira o dono:
    só o cartão da MESMA equipe entrega. Entregou = a equipe dona VENCE.
    Explodiu com dono (tempo, tranco fatal ou não estabilizou) = a OUTRA
    equipe vence. Explodiu sem ninguém ter coletado = sem vencedor.
    Vencedor aparece no resultado, nos logs, no som e no radar.
    As opções Separados e Qualquer continuam iguais
NOVIDADES v9.5.3 (08/12/2026):
  - CONFIG > SONS > Volume: A abre a tela de volume. # sobe, * desce
    (para no 5 e no TESTE, não dá mais a volta). Toca uma amostra a cada
    mudança. B testa, A ou C volta (salva sozinho)
NOVIDADES v9.5.2 (08/12/2026):
  - BOMBA QUÍMICA: coletar/entregar com o BOTÃO B ou com CARTÃO (RFID).
    Na configuração: 1=Botão B  2=Cartão. Com cartão:
      1=Separados: cartão da ALPHA coleta, cartão da DELTA entrega
      2=Qualquer: qualquer cartão cadastrado (equipe ou base) faz os dois
    O cartão fica encostado no leitor pelo "Coletar/Entregar" (igual
    segurar o B). Cartão errado: bipe grave e "CARTAO ERRADO!". No modo
    Qualquer, depois de coletar tem que tirar o cartão antes de entregar
NOVIDADES v9.5.1 (08/12/2026):
  - TESTE HARDWARE > TESTE 13: FITA DE LED (pino 24). A/B troca o padrão:
    1 cores fixas (vermelho, verde, azul, branco), 2 LED por LED (mostra o
    número no LCD, pra achar LED queimado), 3 arco-íris correndo,
    4 simulação da bomba química (parada, transporte, tranco, estabilizando).
    Funciona mesmo com o STEALTH ligado
  - Tela de abertura mostra a versão atual (v9.5.1)
NOVIDADES v9.5.0 (08/12/2026):
  - Bomba química com FITA DE LED (WS2812B, 10 LEDs) no PINO 24:
    antes da coleta pulsa VERDE devagar; no transporte pulsa VERDE rápido;
    no tranco pisca VERMELHO; ao começar a estabilizar fica AMARELA e vai
    voltando pro VERDE conforme estabiliza. Entregue = verde, explodiu =
    vermelho. Apaga ao sair do modo e respeita o STEALTH (LEDs desligados)
    Biblioteca: "Adafruit NeoPixel" (Gerenciador de Bibliotecas)
NOVIDADES v9.4.0 (08/12/2026):
  - RADAR: ESP32-C3 Mini na Serial1 (pino 18 TX1 -> divisor 1k/2k -> GPIO4
    do C3). A bomba manda pro radar, 2 vezes por segundo, se está no MENU,
    dentro de um modo, ARMADA (com o tempo que falta), DETONOU, DESARMADA
    ou FIM. O C3 repassa por Wi-Fi (ESP-NOW) e o radar mostra a bomba e a
    distância aproximada. Desliga em RADAR_ATIVO = false
NOVIDADES v9.3.7 (08/12/2026):
  - Bomba química: COLETAR e ENTREGAR só valem com a bomba reta (inclinação
    dentro da zona morta). Inclinada, não começa e mostra
    "ENDIREITE A BOMBA!"; se inclinar no meio por mais de 0,5 s, zera
NOVIDADES v9.3.6 (08/12/2026):
  - Geiger antes da coleta igual ao do transporte: apito só com a bomba
    inclinada além da zona morta; reta, só os estalos
NOVIDADES v9.3.5 (08/12/2026):
  - Geiger no transporte: o APITO só toca com a bomba inclinada além da
    zona morta configurada (Sensor BASE). Reta, ficam só os estalos, que
    continuam acelerando conforme mexe. Coleta e instabilidade iguais
NOVIDADES v9.3.4 (08/12/2026):
  - Geiger "no foco da radiação": bomba inclinada mais de 50° deixa o Geiger
    violento (apito rápido e agudo, quase contínuo perto de 90°)
NOVIDADES v9.3.3 (08/12/2026):
  - Geiger antes da coleta também acelera/apita conforme mexe na bomba
    (só som: antes da coleta continua sem contar tranco)
NOVIDADES v9.3.2 (08/12/2026):
  - CONFIG > 7-Beep quimico: Beep jogo (antes da coleta), Beep transporte
    (depois), Geiger jogo e Geiger transporte, cada um SIM/NAO. EEPROM 222
NOVIDADES v9.3.1 (08/12/2026):
  - Medidor de bateria: % pela curva real da LiPo (antes era linha reta e
    mostrava menos: 12,18 V dava 68%, agora ~83%) e compensação da tensão
    do 5V do Mega pela referência interna de 1,1 V
NOVIDADES v9.3.0 (07/12/2026):
  - Bomba química: o prazo "Tempo estabiliz" é só para CHEGAR à base. Com
    ela apoiada na base o prazo congela e a estabilização ("Ficar parada")
    conta inteira, mesmo pondo na base no último segundo. Levantou da base,
    o prazo volta a correr de onde parou
NOVIDADES v9.2.9 (07/12/2026):
  - Bomba química: bipe do tempo SEMPRE no buzzer e Geiger na sirene, sem
    depender da CONFIG (o "Beep tempo" dos outros modos não muda)
NOVIDADES v9.2.8 (07/12/2026):
  - Bomba química: Geiger de volta na SIRENE e bipe do tempo de volta o jogo
    todo (na saída do "Beep tempo"). Se o bipe estiver na sirene, o Geiger
    fica quieto nos últimos 45 s
NOVIDADES v9.2.7 (07/12/2026):
  - Bomba química: tela diz "ESTABILIZE!" (antes "Ponha parada na base")
NOVIDADES v9.2.6 (07/12/2026):
  - 14-TESTE SONS: modo 11-BOMBA QUIMICA (inicia em, início, coletar,
    Geiger simulado de 10 s, alarme do tranco, entregar, entregue,
    explosão nuclear, fim e localizador)
NOVIDADES v9.2.5 (07/12/2026):
  - Geiger bem mais sensível: reage a movimento suave (tremor acima da folga
    de parada e também ao GIRAR/inclinar), curva de raiz, apito entra antes
  - Geiger sempre no buzzer e sem misturar com a contagem: o bipe da bomba
    (CS:GO) só toca nos últimos 45 s, e aí o Geiger fica quieto
NOVIDADES v9.2.4 (07/12/2026):
  - Estabilizar não conta mais com ela na mão: folga de parada justa de novo
    (padrão 0,04 g; na mesa dá ~0,00, na mão ~0,05), precisa de 0,5 s quieta
    antes de contar e a inclinação não pode variar mais de 1,5° (na mão ela
    varia, na base não). Refaça a FOLGA PARADA (4-Sensor: BASE, tecla A)
NOVIDADES v9.2.3 (07/12/2026):
  - Sensor: mediana de 3 leituras (tira leitura errada isolada)
  - Bomba química: segurando B (mão no teclado) não conta tranco
  - Tela da estabilização não fica trocando de texto: mostra sempre
    "Estabilizando x/ys" (com * quando pausada por tremor)
NOVIDADES v9.2.2 (07/12/2026):
  - Estabilizar bem mais tolerante: conta com ela apoiada (inclinação na
    zona morta) e sem movimento forte (até 40% do limite de tranco ou a
    folga +50%, o que for maior). "Ping" da estabilização só no buzzer
NOVIDADES v9.2.1 (07/12/2026):
  - Estabilizar SOMA o tempo parada na base: tremendo um pouco o tempo só
    PAUSA (não zera); só zera se levantar da base. Folga 50% maior durante a
    estabilização. Folga parada automática mais larga (mín. 0,05 g)
NOVIDADES v9.2.0 (07/12/2026):
  - CORRIGIDO "parada": o tremor era medido contra 1 g fixo, e o sensor dá
    um pouco mais/menos que 1 g conforme a posição -> parada nunca contava.
    Agora compara com a média lenta da própria leitura (sem esse erro)
  - Estabilizar tolera falhas de até 0,4 s sem zerar
  - Recalibre 4-Sensor: BASE (folga parada) e 5-Sensor: CORRIDA
NOVIDADES v9.1.9 (07/12/2026):
  - FOLGA DE PARADA (zona morta do movimento) configurável: no 4-Sensor:
    BASE, depois da zona morta, tem o passo "FOLGA PARADA" (A = mede
    sozinho, 2/8 ajusta). EEPROM 221. Padrão 0,10 g (antes era 0,06 fixo)
  - Na bomba química, instável na base mostra "Tremendo x>folga"
NOVIDADES v9.1.8 (07/12/2026):
  - Bomba química: a vibração da sirene impedia estabilizar. Agora a sirene
    e o Geiger ficam quietos com ela apoiada na base (só o "ping"), o
    sensor filtra a vibração (MPU 21 Hz / ADXL 25 Hz) e o tranco é medido
    na força filtrada. Recalibre o CONFIG > 5-Sensor: CORRIDA
NOVIDADES v9.1.7 (07/12/2026):
  - Bomba química: entrega parava e voltava do início. Agora entregar exige
    só B segurado + bomba apoiada (inclinação na zona morta), sem exigir
    "parada" (a mão no teclado mexe a bomba), e falhas de até 0,5 s não
    zeram (vale também no coletar). Entregando, não conta tranco
NOVIDADES v9.1.6 (07/12/2026):
  - Bomba química: perguntas renomeadas ("Tempo estabiliz", "Ficar parada",
    "Coletar/Entregar"); tela diz COLETAR (local A) e ENTREGAR (local B)
  - Som de coletar/entregar: tom subindo na sirene com o volume crescendo
NOVIDADES v9.1.5 (07/12/2026):
  - Bomba química: explodia logo depois do tranco. Agora, instável, ela não
    conta tranco (é o momento de levar até a base), e há 2 s sem tranco ao
    pegar e ao voltar ao transporte
  - Tranco medido pela força total (não muda ao girar/inclinar a bomba).
    RECALIBRE o CONFIG > 5-Sensor: CORRIDA
NOVIDADES v9.1.4 (07/12/2026):
  - Geiger da bomba química com APITO: mexendo, entra um apito que fica mais
    rápido e mais agudo perto do limite de tranco (quase contínuo no limite)
NOVIDADES v9.1.3 (07/12/2026):
  - Bomba química com sons "nucleares": contador Geiger (estalos mais
    rápidos quanto maior o tranco), alarme de reator no tranco e enquanto
    instável fora da base, "ping" calmo estabilizando, e explosão nuclear
    (carga subindo + estrondo). Sons novos no Teste Hardware: Q Alarme, Q Nuclear
  - Tela da bomba química sem letras "apagando": só reescreve o que mudou
NOVIDADES v9.1.2 (07/12/2026):
  - Sensor de movimento num I2C só dele (por software): SDA = A9, SCL = A10
    (A0 e A1 são do colete). Usa o pull-up da plaquinha do sensor (3,3 V)
NOVIDADES v9.1.1 (07/12/2026):
  - CONFIG do sensor em opções separadas: 4-Sensor: BASE (base reta +
    zona morta), 5-Sensor: CORRIDA (limite de tranco), 6-Sensor: TESTAR.
    Calibração sempre salva na EEPROM (vale desligando, até no modo teste)
NOVIDADES v9.1.0 (07/12/2026):
  - Modo 11-BOMBA QUIMICA (sensor de movimento): levar do local A ao B sem
    tranco. Trancos aceitos, prazo p/ pôr na base e tempo de estabilizar
    configuráveis. Segurar B pega (local A) e entrega (local B, na base)
  - CONFIG do sensor: calibrar base, zona morta (inclinação),
    limite de tranco (andando, salva o pico) e teste. EEPROM 211..220
  - Sensor: MPU6050, ADXL345 ou MMA8452 (pinos: ver v9.1.2)
  - Menu: Logs 12, Teste HW 13, Teste Sons 14, Minigames 15, Config 16
NOVIDADES v9.0.0 (07/12/2026):
  - Menu 14-MINIGAMES (Config virou 15): GENIUS, CORRIDA, TOUPEIRA, REACAO,
    RITMO, SNAKE, CLIQUES, SIMON DUELO e PLACARES. Cores = teclas A B C D,
    * sai do jogo. Placar top 3 com nick (EEPROM 399..489) nos 6 primeiros
NOVIDADES v8.9.3 (07/12/2026):
  - Modo teste: * + 0 juntos muta/desmuta a sirene (além de bomba + ALPHA)
NOVIDADES v8.9.2 (07/12/2026):
  - CS: kit de desarme também segurando as teclas 1 + D juntas
NOVIDADES v8.9.1 (07/12/2026):
  - Tecla B agora = BOTÃO DA BOMBA (plantar/desarmar no CS). O kit volta a
    ser só o botão físico
NOVIDADES v8.9.0 (07/12/2026):
  - Botões pelo teclado nos modos de jogo (enquanto os físicos estão fora):
    B = botão externo (kit), A = chave ALPHA, D = chave DELTA (segurar).
    Os físicos continuam valendo. Desliga em BOTOES_NO_TECLADO = false
NOVIDADES v8.8.0 (05/12/2026):
  - LOCALIZADOR TAMBÉM NO MENU PRINCIPAL: parada no menu -> toca até
    alguém apertar uma tecla, botão ou chave (o 1º toque só silencia)
  - CONFIG > SONS: LOC MENU e LOC JOGO (1 a 10 min, junto do Localiz.)
    Padrão: menu 5 min, jogo 2 min. Som e volume do localizador são os
    mesmos pros dois. EEPROM 209 e 210
NOVIDADES v8.7.1 (02/12/2026):
  - Tema NORMAL: som de bomba desarmada (2 bipes + "uip" subindo)
NOVIDADES v8.7.0 (01/12/2026):
  - Tema RONIN: chamadas de equipe novas (Domínio, Captura, Demolição):
    ALPHA = sino + koto subindo, DELTA = sino + koto descendo,
    base neutra = sino + shakuhachi. Tema NORMAL continua com o "uip"
NOVIDADES v8.6.2 (01/12/2026):
  - Correção de compilação no TESTE SONS ('EtapaSom' does not name a type)
NOVIDADES v8.6.1 (01/12/2026):
  - 13-TESTE SONS: B troca o tema NORMAL/RONIN pra comparar (não muda a CONFIG)
NOVIDADES v8.6.0 (01/12/2026):
  - CONFIG > SONS > 5-Tema: NORMAL ou RONIN (EEPROM 208, padrão RONIN)
    Os dois: abertura, sirene de ataque aéreo e explosão
    RONIN : vitória/empate/desarmada com os sons novos
    NORMAL: sons antigos (vitória = chamada longa da equipe, empate = neutro,
            desarmada = bipes + "uip" subindo - v8.7.1)
NOVIDADES v8.5.0 (01/12/2026):
  - CONFIG > SONS > 4-Teclas: bipe das teclas e avisos no BUZZER ou na
    SIRENE (salvo na EEPROM, endereço 207). Padrão: BUZZER
NOVIDADES v8.4.0 (01/12/2026):
  - Abertura: no lugar do "tok" de tambor, sinos de templo no mesmo ritmo
    do taiko do mp3 (também nas vitórias e no empate)
  - Novo menu 13-TESTE SONS (Config virou 14): escolhe o modo de jogo e
    ouve cada etapa (início, bipes, plantar, desarmar, resultado...).
    A = toca/para em loop, * # = etapas, C = volta pros modos
NOVIDADES v8.3.2 (01/12/2026):
  - CS: som de EXPLOSÃO na hora em que a bomba explode, emendando na buzina
NOVIDADES v8.3.1 (01/12/2026):
  - CS também com a sirene de ataque aéreo e os sons de resultado
    (sons de plantar e desarmar do CS continuam iguais)
  - TESTE HARDWARE > TESTE 12: tocador de sons em LOOP com o nome de cada
    som. A = anterior, B = próximo, D = pausa
NOVIDADES v8.3.0 (01/12/2026):
  - Início de jogo com SIRENE DE ATAQUE AÉREO (~7 s)
NOVIDADES v8.2.1 (01/12/2026):
  - Buzzer fora dos sons novos (abertura e resultado): só sirene. O tambor
    virou um "tok" curto na sirene. Buzzer volta a fazer só o que fazia antes
  - Modo CS sem os sons de resultado (sem mudanças por enquanto)
  - Início de jogo: sirene mecânica como antes
NOVIDADES v8.2.0 (01/12/2026):
  - Sons de resultado na sirene, tocam quando a buzina
    de fim acaba: Vitória ALPHA / DELTA, Empate, Desarmada, Explosão
  - Teste de hardware: os 5 sons novos na lista
NOVIDADES v8.1.1 (01/12/2026):
  - Abertura RONIN com 7 s, mesma partitura do 0001.mp3
NOVIDADES v8.1.0 (01/12/2026):
  - Novo som de abertura "RONIN": escala japonesa na sirene + taiko no buzzer
NOVIDADES v8.0.2 (01/12/2026):
  - Boot: subida começa em 1500 Hz e sinos sem notas abaixo de 1500 (volume mais igual)
NOVIDADES v8.0.1 (01/12/2026):
  - Som de boot refeito na faixa da sirene (sem graves), sempre no volume TESTE
NOVIDADES v8.0.0 SOM (01/12/2026):
✅ SIRENE NO PIEZO PASSIVO EM DIFERENCIAL (pinos 7 e 8, Timer4)
   - Início de jogo: sirene mecânica
   - Fim de jogo: air horn (2 toques de 1 s + pausa de 1 s, por 20 s)
   - Domínio/Captura: toque próprio de cada equipe (ALPHA sobe, DELTA
     desce), repetido de tempos em tempos enquanto a equipe domina
   - Bomba plantada (CS) e detecção do Alarme: sirene YELP
✅ LOCALIZADOR: 2 min sem interação depois do fim do jogo, a bomba toca
   uma sirene até alguém mexer nela. Tipo escolhido em CONFIG > SONS
   (CHIRP, HI-LO, WAIL, EMERGENCIA, e os do giroflex: YELP, WAIL G,
   YELP R, PHASER, HORN, ou DESLIGADO) e salvo na EEPROM
✅ BIPES DE TEMPO: liga/desliga em CONFIG > STEALTH e saída BUZZER/SIRENE
   em CONFIG > SONS (salvos na EEPROM). Teclas sempre no buzzer
✅ "INICIA EM": em todos os modos, atraso antes do jogo começar
✅ RFID: cartões das BASES separados dos cartões das EQUIPES; cadastro
   em sequência, apagar um cartão, aviso de cartão já usado
✅ NOVO MODO 10 - DESARME VIP: só o cartão autorizado desarma
✅ VOLUME DO PIEZO 1..5 (CONFIG > SONS), exceto localizador (sempre máx.)
✅ BIPE DE CONTAGEM UNIFORME em todos os modos com bomba: ritmo do CS:GO
   nos últimos 45 s, bipe de 125 ms, tom do bomb site sorteado (A/B)
✅ MEDIDOR DE BATERIA no canto do menu principal (divisor 30k/10k no A8)
✅ SOM DE ABERTURA "RONIN" na sirene ao ligar
✅ MODO TESTE: ligue segurando o botão da bomba (ou D). Nada é salvo.
   C+D pausa, *+# avança 10 s, A+B avança etapa,
   botão da bomba + chave ALPHA = sirene muda/volta
✅ C em "ARME A BOMBA" agora cancela de verdade (antes iniciava o jogo)
✅ DEMOLIÇÃO REESCRITA: posse do artefato, ataque por RFID da base,
   desarme pela chave da equipe, tempo de transporte, prorrogação

NOVIDADES v7.3.0 LED FIX:
✅ PADRONIZAÇÃO DO COMPORTAMENTO DOS LEDS:
   - Função standardTick() para comportamento consistente
   - Intervalos padronizados em todos os modos
   - Counter Strike com comportamento melhorado
   - Feedback visual consistente com LED vermelho
   - Modo Alarme agora tem indicação visual de tempo

NOVIDADES v7.2.25 STEALTH:
✅ MODO STEALTH COMPLETO:
   - Configuração no menu de configurações
   - Opção para desabilitar LEDs (incluindo LED azul de espera)
   - Opção para desabilitar Buzzer
   - Configurações salvas em EEPROM
   - Aplicado em TODOS os modos de jogo
   - Feedback do teclado mantido mesmo com buzzer desligado

NOVIDADES v6.2.3 (01/11/2025):
✅ PADRONIZAÇÃO TOTAL DOS CONTROLES:
   - Perguntas Sim/Não: A=Sim, B=Não, C=Sair
   - Entrada de números: A=OK, B=Apagar, C=Sair
   - Menu principal: mantido (# próximo, * anterior, A selecionar)
   - Aplicado em TODOS os modos de forma consistente
✅ TELA DE RESULTADO FINAL:
   - Substituído "Pressione A para retornar" por tela de resultado
   - Mostra modo, tempo de jogo e resultado
   - Mesmo formato visual dos logs
✅ CORREÇÃO DE LOGS:
   - Falhas agora registram tempo decorrido até a falha
   - Timeout continua registrando tempo total
   - Logs mais precisos e informativos
✅ CORREÇÃO DOS RELÉS NOS MODOS DE EQUIPE:
   - Relé principal agora fica ativo por 10 segundos no final
   - Relé auxiliar desliga após o tempo configurado
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Keypad.h>
#include <EEPROM.h>
#include <SPI.h>
#include <MFRC522.h>
#include <Adafruit_NeoPixel.h>   // v9.5.0: fita de LED da bomba química

// ══════════════════════════════════════════════════════════════════════════
// CONFIGURAÇÃO DE HARDWARE - PINOUT
// ══════════════════════════════════════════════════════════════════════════

const int relayPin = 39;
const int relayAuxPin = 41;
const int buzzerPin = 35;
const int greenLedPin = 31;
const int redLedPin = 33;
const int blueLedPin = 29;
const int pirPin = 11;
const int externalButtonPin = 12;
const int defuseButtonPin = 47;
const int alphaSwitch = 45;
const int deltaSwitch = 43;
const int fio1Pin = 22;
const int fio2Pin = 27;
const int fio3Pin = 26;
const int fio1GndPin = 4;    // v9.8.9: "GND falso" do fio 1 (0 V; solto só na checagem do kit no CS)
const int fio2GndPin = 5;    // v9.8.9: "GND falso" do fio 2
const int coleteWire1 = A0;
const int coleteWire2 = A1;
const int coleteWire3 = A2;
const int coleteWire4 = A3;
const int coleteWire5 = A4;

const int RST_PIN = 9;
const int SS_PIN = 10;

// v9.5.0 - FITA DE LED (WS2812B) da bomba química
//  DIN da fita -> resistor de 330 ohm -> pino 24 | 5V e GND da fita no 5V/GND
//  da fonte (GND junto com o do Mega). Capacitor de 470-1000 uF entre 5V e GND
//  na ponta da fita é recomendado.
#define FITA_ATIVA     true
#define FITA_PINO      24        // pino de dados (DIN) da fita
#define FITA_NUM_LEDS  10
#define FITA_BRILHO    150       // 0..255 (brilho máximo da fita)
void fitaInit();
void fitaApaga();
void fitaTeste(uint8_t padrao, unsigned long agora);   // v9.5.1: TESTE HARDWARE 13
void fitaTesteApaga();
const char* const FITA_TESTE_NOMES[] = {"1 Cores fixas      ", "2 LED por LED      ",
                                        "3 Arco-iris        ", "4 Simula quimica   "};
const uint8_t FITA_TESTE_N = 4;
int fitaTesteInfo = -1;          // o que mostrar no LCD (cor, nº do LED ou fase)


// ══════════════════════════════════════════════════════════════════════════
// CONSTANTES
// ══════════════════════════════════════════════════════════════════════════

const unsigned long WIRE_DEBOUNCE_TIME = 50;
const unsigned long C_HOLD_TIME = 3000;
const unsigned long START_RELAY_TIME = 3000;
const unsigned long RFID_CHECK_INTERVAL = 500;
const unsigned long RELAY_EXPLOSION_TIME = 10000;
const unsigned long RELAY_DEFUSE_ON_TIME = 3000;
const unsigned long RELAY_DEFUSE_OFF_TIME = 500;
const int RELAY_DEFUSE_CYCLES = 4;

// ══════════════════════════════════════════════════════════════════════════
// SISTEMA DE LOGS E RFID - EEPROM
// ══════════════════════════════════════════════════════════════════════════

#define EEPROM_LOG_START 2048            // v9.7.8: era 0 e invadia os cartões (100..141)
#define MAX_LOG_ENTRIES 10
#define LOG_ENTRY_SIZE 16

#define EEPROM_RFID_START 100
#define EEPROM_ALPHA_COUNT 100
#define EEPROM_ALPHA_UIDS 101
#define EEPROM_DELTA_COUNT 121
#define EEPROM_DELTA_UIDS 122
#define MAX_RFID_PER_TEAM 5

// ══════════════════════════════════════════════════════════════════════════
// MODO STEALTH - CONFIGURAÇÕES EEPROM
// ══════════════════════════════════════════════════════════════════════════

#define EEPROM_STEALTH_CONFIG 200
#define STEALTH_LEDS_ADDR 200
#define STEALTH_BUZZER_ADDR 201   // (antigo, só usado para migrar)
#define BEEP_MODE_ADDR 202        // 0=desligado 1=buzzer 2=piezo
#define LOCATOR_TYPE_ADDR 203     // 0..3 = som, 4 = desligado
#define RELAY_ENABLED_ADDR 204    // 1=relé principal liga, 0=não liga
#define PIEZO_VOLUME_ADDR 205     // 1..5
#define BEEP_ON_ADDR 206          // 1 = bipes de tempo ligados, 0 = desligados
#define TECLA_OUT_ADDR 207        // bipe das teclas/avisos: BUZZER ou SIRENE
#define TEMA_SOM_ADDR 208         // tema dos sons: 0 = NORMAL, 1 = RONIN
#define LOC_MENU_ADDR 209         // localizador no menu: minutos (1..10)
#define LOC_JOGO_ADDR 210         // localizador depois do jogo: minutos (1..10)

struct GameLog {
  uint8_t mode;
  uint16_t duration;
  uint8_t result;
  uint8_t team;
  uint32_t timestamp;
};

// ══════════════════════════════════════════════════════════════════════════
// INICIALIZAÇÃO DE HARDWARE
// ══════════════════════════════════════════════════════════════════════════

// v9.9.3: LCD que NÃO deixa o texto passar da coluna 20. No 20x4, o que passa
// do fim de uma linha cai em OUTRA linha (1->3, 0->2, 3->0...) e embaralha a tela.
class LcdSeguro : public LiquidCrystal_I2C {
 public:
  LcdSeguro(uint8_t a, uint8_t c, uint8_t l) : LiquidCrystal_I2C(a, c, l) {}
  uint8_t col = 0;
  void setCursor(uint8_t c, uint8_t l) { col = c; LiquidCrystal_I2C::setCursor(c, l); }
  void clear() { col = 0; LiquidCrystal_I2C::clear(); }
  void home()  { col = 0; LiquidCrystal_I2C::home(); }
  size_t write(uint8_t ch) {
    if (col >= 20) return 1;               // passou da linha: descarta
    col++;
    return LiquidCrystal_I2C::write(ch);
  }
  using Print::write;
};
LcdSeguro lcd(0x27, 20, 4);
// v9.9.4: escreve centralizado na linha (texto em RAM ou F("..."))
void lcdCentro(uint8_t lin, const char* t) {
  uint8_t n = strlen(t); if (n > 20) n = 20;
  lcd.setCursor((20 - n) / 2, lin); lcd.print(t);
}
void lcdCentro(uint8_t lin, const __FlashStringHelper* f) {
  uint8_t n = strlen_P((const char*)f); if (n > 20) n = 20;
  lcd.setCursor((20 - n) / 2, lin); lcd.print(f);
}
MFRC522 rfid(SS_PIN, RST_PIN);

// v9.6.2: ganho da antena RFID, ajustado no TESTE 14 e salvo na EEPROM
#define RFID_GANHO_EE 223
// v9.6.9: Domínio/Captura com botão, cartão ou os dois
#define EQUIPE_ENTRADA_EE 224
#define PADRAO_V976_EE 226              // v9.7.6: marca (padrões de Domínio/Captura já limpos)
#define BOOT_SEG_EE 225                  // v9.7.5: segundos da tela de abertura (1..30)
uint8_t bootSeg() { uint8_t b = EEPROM.read(BOOT_SEG_EE); return (b >= 1 && b <= 30) ? b : 3; }
const uint8_t ENT_BOTAO = 0, ENT_CARTAO = 1, ENT_AMBOS = 2;
uint8_t equipeEntrada = ENT_BOTAO;
bool btnCartaoModo = false;              // true só dentro do Domínio/Captura
bool readCardUID(byte *uid);
bool uidIsTeamAny(char team, byte *uidLido);
const uint8_t RFID_GANHO_REG[6] = {0x00, 0x10, 0x40, 0x50, 0x60, 0x70};
const uint8_t RFID_GANHO_DB[6]  = {18, 23, 33, 38, 43, 48};
uint8_t rfidGanho = 2;                           // 33 dB = padrão de fábrica
void rfidGanhoAplica() {
  uint8_t g = EEPROM.read(RFID_GANHO_EE);
  rfidGanho = (g < 6) ? g : 2;
  rfid.PCD_SetAntennaGain(RFID_GANHO_REG[rfidGanho]);
}

const byte ROWS = 4, COLS = 4;
char keys[ROWS][COLS] = {
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};
byte rowPins[ROWS] = {38, 36, 34, 32};
byte colPins[COLS] = {46, 44, 42, 40};
Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

// ══════════════════════════════════════════════════════════════════════════
// VARIÁVEIS GLOBAIS
// ══════════════════════════════════════════════════════════════════════════

unsigned long cPressStart = 0;
bool cPressed = false;
unsigned long lastBrightnessUpdate = 0;
unsigned long relayAuxStartTime = 0;
unsigned long relayAuxDuration = 0;
bool relayAuxActive = false;

// ══════════════════════════════════════════════════════════════════════════
// VARIÁVEIS DO MODO STEALTH
// ══════════════════════════════════════════════════════════════════════════

bool stealthLEDsEnabled = true;

// v7.4.0 - Som
#define BEEP_OFF    0
#define BEEP_BUZZER 1
#define BEEP_PIEZO  2
uint8_t beepMode = BEEP_PIEZO;   // calculado: beepOn ? beepOut : BEEP_OFF
bool    beepOn  = true;          // STEALTH: bipes de tempo ligados/desligados
uint8_t beepOut = BEEP_BUZZER;   // SONS: onde tocam (BUZZER ou SIRENE)
uint8_t teclaOut = BEEP_BUZZER;  // SONS: bipe de tecla e avisos (BUZZER ou SIRENE)
#define TEMA_NORMAL 0
#define TEMA_RONIN  1
uint8_t temaSom = TEMA_RONIN;    // SONS: tema (NORMAL = sons antigos, RONIN = novos)
void updateBeepMode() { beepMode = beepOn ? beepOut : BEEP_OFF; }

// Bipe de contagem da bomba (igual ao CS:GO: duração fixa de 125 ms).
// No jogo o tom muda conforme o bomb site: A ~4250 Hz, B ~3600 Hz.
// O site é sorteado no início de cada jogo (startRelayPulse / CS).
const uint16_t CS_BIPE_SITE_A = 4250;
const uint16_t CS_BIPE_SITE_B = 3600;
const uint16_t CS_BIPE_MS     = 125;
uint16_t csBipeFreq = CS_BIPE_SITE_A;

// ══════════════════════════════════════════════════════════════════════════
// MODO TESTE / DEMONSTRAÇÃO - v7.4.0
//  Ligue a bomba SEGURANDO o botão da bomba ou a tecla D.
//  - Nada é salvo na EEPROM (configurações, logs, RFID).
//  - Durante o jogo:  C+D = pausa/continua
//                     *+# = avança 10 s
//                     A+B = avança etapa (deixa 10 s no tempo atual; se já
//                           tem 10 s ou menos, termina. No CS, na fase de
//                           plantar, planta a bomba na hora. No "Inicia em",
//                           começa o jogo na hora. Na tela de RESULTADO,
//                           liga o localizador sem esperar os 2 min)
//                     Botão da bomba + chave ALPHA = sirene muda/volta
//                           (funciona em qualquer tela; o buzzer avisa)
// ══════════════════════════════════════════════════════════════════════════
bool modoTeste = false;
unsigned long tOffset = 0;        // tempo adiantado do jogo (ms)
bool tPausado = false;
unsigned long tPausadoEm = 0;
long  testeRestante = -1;         // s restantes do cronômetro atual (o modo informa)
float testeVelocidade = 1.0;      // velocidade do tempo do modo (fios/colete/VIP)
bool  testeEtapaCustom = false;   // o modo trata o A+B sozinho (ex.: CS plantando)
volatile bool testeEtapa = false; // A+B pedido para o modo tratar
long  testeSaltoMs = 0;           // salto pendente (usado pelo Cronômetro)

// ══════════════════════════════════════════════════════════════════════════
// v9.4.0 - RADAR: estado da bomba para o ESP32-C3 Mini (Serial1, pino 18)
//  Linha de texto a cada 0,5 s:  $RB,estado,modo,faltaMs,totalMs,equipe*CK
//  CK = XOR (hex) dos caracteres entre $ e *. O C3 repassa por ESP-NOW.
//  Não trava nada: se o buffer da serial estiver cheio, pula a vez.
// ══════════════════════════════════════════════════════════════════════════
#define RADAR_ATIVO        true
#define RADAR_BAUD         115200
#define RADAR_INTERVALO_MS 500
#define RD_MENU      0    // ligada, no menu (ou config/logs/testes)
#define RD_NO_MODO   1    // dentro de um modo de jogo (configurando ou jogando sem contagem)
#define RD_ARMADA    2    // contagem da bomba correndo
#define RD_DETONOU   3
#define RD_DESARMADA 4
#define RD_FIM       5    // fim de jogo de equipes (vitória/empate) ou cancelado

uint8_t radarModoMenu = 0;          // número do menu do modo em andamento (0 = menu)
unsigned long radarBipeEm = 0;      // última vez que a contagem da bomba rodou (ms reais)
unsigned long radarFaltaMs = 0, radarTotalMs = 0;
uint8_t radarResultado = 0, radarEquipe = 0, radarResModo = 0;
unsigned long radarResultadoEm = 0; // quando saiu o resultado (0 = nenhum)
unsigned long radarUltimoEnvio = 0;

// v9.10.0: KIT DEFUSE PELO RADAR. O radar (minigames > KIT DEFUSE), colado na bomba,
// manda "segurando" por ESP-NOW; o C3 repassa ao Mega pelo pino 19 (RX1):
//   $RK,<id>,<seq>*CK      (CK = XOR dos caracteres entre $ e *)
// No CS, com CONFIG > Kit pelo radar = SIM, vale como o botão do kit enquanto
// chegar linha válida (até 350 ms sem linha = soltou). A bomba manda o progresso
// do kit (0..100, 255 = ninguém) no 7º campo do $RB para o radar desenhar a barra.
#define KIT_RADAR_EE 232                // 0x5A = kit pelo radar ligado (padrão: desligado)
bool kitRadarLigado() { return EEPROM.read(KIT_RADAR_EE) == 0x5A; }
unsigned long kitRadarEm = 0;           // última linha $RK válida (0 = nenhuma)
uint8_t radarKitPct = 255;              // progresso do kit no CS (255 = ninguém desarmando com kit)
char rkLinha[24];
uint8_t rkN = 0;

void radarInit() {
  if (!RADAR_ATIVO) return;
  Serial1.begin(RADAR_BAUD);        // TX1 = pino 18 -> C3 | RX1 = pino 19 <- C3 (kit pelo radar)
}

uint8_t rkHex(char c) {
  if (c >= '0' && c <= '9') return c - '0';
  if (c >= 'A' && c <= 'F') return c - 'A' + 10;
  return 255;
}
// lê o que o C3 mandou (não trava: só o que já chegou)
void radarKitLer() {
  while (Serial1.available()) {
    char c = Serial1.read();
    if (c == '$') { rkN = 0; continue; }
    if (c == '\r') continue;
    if (c == '\n') {
      rkLinha[rkN] = 0;
      char *ast = strchr(rkLinha, '*');
      if (ast && rkN >= 6 && rkLinha[0] == 'R' && rkLinha[1] == 'K') {
        uint8_t ck = 0;
        for (char *q = rkLinha; q < ast; q++) ck ^= (uint8_t)*q;
        uint8_t h = rkHex(ast[1]), l = rkHex(ast[2]);
        if (h != 255 && l != 255 && ck == (uint8_t)(h * 16 + l)) {
          kitRadarEm = millis();
          if (!kitRadarEm) kitRadarEm = 1;
        }
      }
      rkN = 0;
      continue;
    }
    if (rkN < sizeof(rkLinha) - 1) rkLinha[rkN++] = c; else rkN = 0;
  }
}
bool kitRadarSegurando() {
  return kitRadarLigado() && kitRadarEm && millis() - kitRadarEm < 350;
}

// número do menu -> número do modo (o mesmo dos logs): 1..11
uint8_t radarModoNum(uint8_t m) {
  if (m >= 1 && m <= 9) return m;
  if (m == 22) return 10;           // DESARME VIP
  if (m == 25) return 11;           // BOMBA QUIMICA
  return 0;                         // logs, config, testes, minigames = "menu"
}

// chamada pela contagem de todos os modos com bomba (bipeIntervalo)
void radarArmada(unsigned long faltaMs, unsigned long totalMs) {
  radarBipeEm = millis();
  if (!radarBipeEm) radarBipeEm = 1;
  radarFaltaMs = faltaMs;
  radarTotalMs = totalMs;
}

// chamada pela tela de resultado
void radarFimDeJogo(uint8_t modo, uint8_t resultado, uint8_t equipe) {
  radarResModo = modo;
  radarResultado = resultado;
  radarEquipe = equipe;
  radarResultadoEm = millis();
  if (!radarResultadoEm) radarResultadoEm = 1;
  radarBipeEm = 0;
}

// chamada quando o relé de explosão/desarme dispara (antes dos 10 s de relé e da tela de
// resultado), pra o radar mostrar na hora. Domínio/Captura esperam o vencedor no resultado.
void radarRele(uint8_t resultado) {
  uint8_t modo = radarModoNum(radarModoMenu);
  if (!modo || modo == 5 || modo == 6) return;
  if (radarResultadoEm && millis() - radarResultadoEm < 3000 && radarResModo == modo) return;   // já tem resultado (com vencedor)
  radarFimDeJogo(modo, resultado, 0);
  radarUltimoEnvio = 0;             // manda já
}

void radarServico() {
  if (!RADAR_ATIVO) return;
  radarKitLer();                    // v9.10.0: kit pelo radar
  unsigned long agora = millis();
  // segurando o kit (pelo radar ou não): manda 5x por segundo pra barra andar lisa
  unsigned long intervalo = (radarKitPct != 255) ? 200 : RADAR_INTERVALO_MS;
  if (agora - radarUltimoEnvio < intervalo) return;
  radarUltimoEnvio = agora;

  uint8_t modo = radarModoNum(radarModoMenu);
  uint8_t estado = modo ? RD_NO_MODO : RD_MENU;
  unsigned long falta = 0, total = 0;
  uint8_t equipe = 0;

  if (radarResultadoEm && agora - radarResultadoEm < 20000UL) {     // resultado: 20 s
    modo = radarResModo;
    equipe = radarEquipe;
    if (radarResultado == 0) estado = RD_DETONOU;
    else if (radarResultado == 1 && (modo == 5 || modo == 6 || modo == 7 || (modo == 11 && equipe))) estado = RD_FIM;
    else if (radarResultado == 1) estado = RD_DESARMADA;
    else estado = RD_FIM;
  } else if (modo && radarBipeEm && agora - radarBipeEm < 3000) {   // contagem rodando
    estado = RD_ARMADA;
    falta = radarFaltaMs;
    total = radarTotalMs;
  }

  char linha[56];
  int n = snprintf(linha, sizeof(linha), "RB,%u,%u,%lu,%lu,%u,%u",
                   estado, modo, falta, total, equipe,
                   (estado == RD_ARMADA) ? radarKitPct : 255);   // v9.10.0: progresso do kit
  uint8_t ck = 0;
  for (int i = 0; i < n; i++) ck ^= (uint8_t)linha[i];
  if (Serial1.availableForWrite() < n + 6) return;   // nunca espera a serial
  Serial1.write('$');
  Serial1.write((const uint8_t*)linha, n);
  char fim[12];
  snprintf(fim, sizeof(fim), "*%02X\n", ck);
  Serial1.write((const uint8_t*)fim, 4);
}

// Relógio dos jogos: igual ao millis(), mas pode pausar e adiantar
unsigned long tmillis() {
  radarServico();                   // v9.4.0: os modos chamam millis() o tempo todo
  unsigned long r = millis();
  return tPausado ? tPausadoEm : r + tOffset;
}
void testePausar(bool p) {
  if (p == tPausado) return;
  if (p) { tPausadoEm = tmillis(); tPausado = true; }
  else   { tOffset = tPausadoEm - millis(); tPausado = false; }
}
void testeAvancar(unsigned long msJogo) {
  unsigned long ms = (unsigned long)(msJogo / (testeVelocidade > 0.1 ? testeVelocidade : 1.0));
  if (tPausado) tPausadoEm += ms; else tOffset += ms;
  testeSaltoMs += msJogo;
}
void testeReset() {
  testePausar(false);
  testeRestante = -1;
  testeVelocidade = 1.0;
  testeEtapaCustom = false;
  testeEtapa = false;
  testeSaltoMs = 0;
}

// EEPROM: no modo teste nada é gravado
void eeWrite(int a, uint8_t v)  { if (!modoTeste) EEPROM.write(a, v); }
void eeUpdate(int a, uint8_t v) { if (!modoTeste) EEPROM.update(a, v); }
uint8_t locatorType = 3;          // EMERGENCIA
bool relayEnabled = true;
bool endHornStarted = false;
unsigned long startDelaySec = 0;  // "Inicia em" do modo atual

// ══════════════════════════════════════════════════════════════════════════
// PROTÓTIPOS DE FUNÇÕES
// ══════════════════════════════════════════════════════════════════════════

// noinline: evita o erro "relocation truncated to fit: R_AVR_7_PCREL" do
// avr-gcc 7.3 (com LTO ele juntava todos os modos dentro do loop()).
#define NOINLINE __attribute__((noinline))
NOINLINE void modeCronometer();
NOINLINE void modeAlarm();
NOINLINE void modePasswordDefuse();
NOINLINE void modeDominion();
NOINLINE void modeQuimicaJogo();   // v9.7.0 (teste rápido)
NOINLINE void modeWireDefuse();
NOINLINE void modeDefuseCS();
NOINLINE void modeCapture();
NOINLINE void modeColete();
NOINLINE void modeDemolition();
NOINLINE void modeHardwareTest();
NOINLINE void modeVIPDefuse();
NOINLINE void modeTesteSons();
NOINLINE void modeMinigames();
NOINLINE void modeQuimica();
uint8_t somTema(uint8_t snd);
NOINLINE void menuConfiguration();
NOINLINE int  showMainMenu();
NOINLINE void displayGameLogs();
NOINLINE void configureSounds();
NOINLINE void configureRFID();
NOINLINE void configureStealthMode();
void configureRFID();
void configureStealthMode();
void standardTick(int remaining, float speedMultiplier = 1.0, bool urgent = false);
int handleWireEvent(int fioNumber, int func, float &speedMultiplier, int &speedWiresCut, bool useRelayAux, int relayAuxTime);
void startRelayPulse(bool useRelayAux = false, int relayAuxTime = 0, bool modoCS = false);
void checkRelayAux();
bool checkRFIDTeam(char team, uint8_t grp = 0);
void saveRFIDUID(char team, int index, byte *uid, uint8_t grp = 0);
bool loadRFIDUID(char team, int index, byte *uid, uint8_t grp = 0);
int getRFIDCount(char team, uint8_t grp = 0);
void setRFIDCount(char team, int count, uint8_t grp = 0);
bool uidIsTeam(char team, byte *uidLido, uint8_t grp = 0);
void clearSingleLog(int index);
void clearAllLogs();
void progressBuzzer(int percentage, bool isActive);
void showGameResult(uint8_t mode, uint16_t duration, uint8_t result, uint8_t team);
void loadStealthConfig();
void saveStealthConfig();
void setLED(int pin, int state);
void playTone(int frequency, unsigned long duration = 0);
void stopTone();
char getKeyWithBeep();
char teclaLer();                  // v9.6.0: teclado com gravação/repetição de padrão
extern bool padraoTocando;
float bateriaLer();
int bateriaPorcento(float v);
extern uint8_t bateriaTipo;
char testeLerTeclas();
bool testeQuerPular();
bool teclaSegurada(char c);
void mostrarSenhaDigitada(const String &digitado, int tamanho);
void keyBeep(int frequency, unsigned long duration);
bool waitForStart();
bool padraoFimConfig();
bool runStartCountdown();
bool askStartDelay(const char* title);
bool checkCancelKey();
int askNumber(const char* title, const char* fieldName, int defaultValue, int maxDigits, int cursorCol);
void displayTime(int totalSeconds, int row, int col);
void configureSounds();
void relayWrite(int state);
void startEndHorn();

// ══════════════════════════════════════════════════════════════════════════
// SISTEMA DE SOM - PIEZO PASSIVO EM DIFERENCIAL (v7.4.0)
// ══════════════════════════════════════════════════════════════════════════
//  TRÊS JEITOS DE LIGAR (escolha em SAIDA_SOM):
//
//  SAIDA_PINO_RELE = PLACA DA SIRENE no pino 39 (o antigo relé)
//          Tire o chip U2 da placa (o de 8 pernas). Depois:
//            pino 39 ──[2k2]──┬── perna do MEIO do BC517 (base)
//                             └──[10k]── GND
//            GND do Mega ── "-" da placa  |  12 V ── "+" da placa
//            disco piezo nos fios CRISTAL (como já está)
//          O relé principal deixa de existir (pino 39 = som).
//          O pino 39 não tem PWM de hardware: o Timer4 gera o som por
//          interrupção. O pulso nunca passa de 50%, então a bobina
//          nunca fica ligada direto.
//
//  SAIDA_PINO7_TRAFO (PADRÃO) = mesma placa da sirene, no pino 7 (PWM de
//          hardware, som totalmente liso). O relé principal volta ao 39.
//            pino 7 ──[2k2]──┬── perna do MEIO do BC517 (base)
//                            └──[10k]── GND
//
//  SAIDA_DIFERENCIAL = piezo direto no Mega (mais baixo):
//            pino 7 ──[100 ohm]── piezo ── pino 8
//  O Timer4 gera o som e o Timer0 (o mesmo do millis) atualiza a sirene a
//  cada ~1 ms em segundo plano: a sirene toca mesmo durante os delay().
// ══════════════════════════════════════════════════════════════════════════

const int piezoPinA = 7;   // OC4B
const int piezoPinB = 8;   // OC4C (só no modo diferencial)

#define SAIDA_PINO_RELE   0
#define SAIDA_PINO7_TRAFO 1
#define SAIDA_DIFERENCIAL 2
const uint8_t SAIDA_SOM = SAIDA_PINO7_TRAFO;   // sirene no pino 7 (PWM de hardware)

// Pino 39 = PG2 (escrita direta na porta, rápida para a interrupção)
#define SOM_RELE_ON()   (PORTG |=  _BV(PG2))
#define SOM_RELE_OFF()  (PORTG &= ~_BV(PG2))
const bool RELE_PRINCIPAL_EXISTE = (SAIDA_SOM != SAIDA_PINO_RELE);

// ---------- Ajustes dos sons (frequências em Hz, tempos em ms) ----------
// Sirene mecânica (início de jogo)
const uint16_t MEC_MIN = 350,  MEC_MAX = 2300;
const uint16_t MEC_SUBIDA = 2500, MEC_PLATO = 1500, MEC_DESCIDA = 3500;

// Air horn (fim de jogo): 2 toques de 1 s + pausa de 1 s, por 20 s
const uint16_t HORN_FREQ      = 520;   // tom base (grave)
const uint16_t HORN_ASPEREZA  = 30;    // +/- Hz que deixa o som "rasgado"
const uint16_t HORN_ASP_MS    = 12;    // velocidade da aspereza
const uint16_t HORN_TOQUE     = 1000;
const uint16_t HORN_GAP       = 200;   // pausa curta entre os 2 toques
const uint16_t HORN_PAUSA     = 1000;
const uint32_t HORN_DURACAO   = 20000;

// Equipes (Domínio / Captura)
const uint16_t EQ_GRAVE = 900, EQ_AGUDO = 2400;
const uint16_t EQ_VARREDURA = 160, EQ_GAP = 80;   // cada "uíp"
const uint16_t EQ_PAUSA_LONGO = 250;              // entre grupos no toque longo

// Localizador
// Tempo parado até o localizador tocar (CONFIG > SONS > LOC MENU / LOC JOGO)
uint8_t locMenuMin = 5;   // no menu principal, em minutos (1..10)
uint8_t locJogoMin = 2;   // na tela de resultado, em minutos (1..10)
#define LOC_JOGO_MS (locJogoMin * 60000UL)
#define LOC_MENU_MS (locMenuMin * 60000UL)

// ---------- Tipos de som ----------
enum : uint8_t {
  SND_NONE = 0,
  SND_MECANICA,      // início de jogo
  SND_AIRHORN,       // fim de jogo
  SND_ALPHA,         // equipe ALPHA (curto) - sobe
  SND_ALPHA_LONGO,   // equipe ALPHA capturou
  SND_DELTA,         // equipe DELTA (curto) - desce
  SND_DELTA_LONGO,   // equipe DELTA capturou
  SND_NEUTRO,        // base ficou neutra
  SND_YELP,          // alerta (bomba plantada / alarme)
  SND_LOC_CHIRP,     // localizador 1
  SND_LOC_HILO,      // localizador 2
  SND_LOC_WAIL,      // localizador 3
  SND_LOC_EMERG,     // localizador 4 (wail rápido / yelp / phaser)
  // Sons do GIROFLEX (mesmos valores do giroflex real)
  SND_LOC_YELP,      // localizador 5: YELP
  SND_LOC_WAIL_G,    // localizador 6: WAIL do giroflex
  SND_LOC_YELP_RAP,  // localizador 7: YELP RAPIDO
  SND_LOC_PHASER,    // localizador 8: PHASER
  SND_LOC_HORN,      // localizador 9: HORN (brr brr + yelp)
  SND_BOOT,          // som de abertura "RONIN" (japonês), toca ao ligar
  SND_VIT_ALPHA,     // vitória ALPHA (sinos + koto subindo)
  SND_VIT_DELTA,     // vitória DELTA (sinos + koto descendo)
  SND_EMPATE,        // empate
  SND_DESARMADA,     // bomba desarmada
  SND_EXPLOSAO,      // explosão
  SND_AEREA,         // sirene de ataque aéreo (início de jogo)
  SND_R_ALPHA,       // tema RONIN: lembrete ALPHA (sino + koto subindo)
  SND_R_ALPHA_L,     // tema RONIN: ALPHA capturou / pegou a bomba
  SND_R_DELTA,       // tema RONIN: lembrete DELTA (sino + koto descendo)
  SND_R_DELTA_L,     // tema RONIN: DELTA capturou / pegou a bomba
  SND_R_NEUTRO,      // tema RONIN: base ficou neutra
  SND_N_DESARMADA,   // tema NORMAL: bomba desarmada (bipes + "uip" subindo)
  SND_Q_ALARME,      // bomba química: alarme de reator ("whoop" 3x)
  SND_Q_NUCLEAR,     // bomba química: carga subindo + explosão
  SND_Q_CARGA        // bomba química: coletando/entregando (tom subindo)
};

#define NUM_LOCALIZADORES 9   // opção 9 = desligado
const char* const NOMES_LOC[] = {"CHIRP ", "HI-LO ", "WAIL  ", "EMERG.",
                                 "YELP  ", "WAIL G", "YELP R", "PHASER", "HORN  ",
                                 "DESLIG"};

// ---------- Sons do GIROFLEX (iguais ao giroflex real) ----------
const uint16_t GF_FREQ_MIN = 650, GF_FREQ_MAX = 1450;   // YELP / WAIL
const uint16_t GF_WAIL_SOBE = 2500, GF_WAIL_DESCE = 1500;
const uint16_t GF_YELP_PERIODO = 320;
const uint16_t GF_YELP_RAP_MIN = 700, GF_YELP_RAP_MAX = 1700, GF_YELP_RAP_PERIODO = 150;
const uint16_t GF_PHASER_MIN = 900, GF_PHASER_MAX = 2400, GF_PHASER_PERIODO = 70;
const uint16_t GF_AIR_F1 = 400, GF_AIR_F2 = 460;        // HORN: air horn "brr"
const uint16_t GF_AIR_TROCA = 5, GF_AIR_RASPA = 21, GF_AIR_RASPA_LIGADO = 15;
const uint16_t GF_AIR_TOQUE = 350, GF_AIR_PAUSA = 110, GF_AIR_QTD = 2;
const uint16_t GF_HORN_YELP = 2000;                     // yelp depois dos brr

// ---------- Modo teste: sirene muda (botão da bomba + chave ALPHA) ----------
extern bool modoTeste;
volatile bool sireneMuda = false;      // true = nada sai na sirene
volatile uint8_t muteAviso = 0;        // 1 = ficou muda, 2 = voltou (bip no buzzer)
// Pino 47 (botão da bomba) = PL2, pino 45 (chave ALPHA) = PL4
#define BOTAO_BOMBA_APERTADO()  (!(PINL & _BV(PL2)))
#define CHAVE_ALPHA_APERTADA()  (!(PINL & _BV(PL4)))

// ---------- Estado (compartilhado com a interrupção) ----------
volatile uint8_t  sndType  = SND_NONE;
volatile uint32_t sndStart = 0;
volatile uint8_t  sndNext  = 0;   // som que entra quando o atual acabar (0 = nenhum)
volatile uint32_t sndDur   = 0;      // 0 = até acabar sozinho / infinito
volatile uint16_t bpFreq   = 0;
volatile uint32_t bpEnd    = 0;
volatile bool     bpActive = false;
volatile bool     bpInfinite = false;
uint16_t piezoAtual = 0;             // só usado dentro da interrupção
uint8_t  piezoVolAtual = 0;          // só usado dentro da interrupção

// Volume 0..5: largura de cada pulso em % do período (50 = máximo).
// 0 = TESTE (bem baixinho, para testar em casa). O localizador toca sempre
// no 5, menos no TESTE, em que ele também fica baixinho.
#define VOL_TESTE 0
const uint8_t VOL_LARGURA[6] = {1, 3, 6, 12, 25, 50};
volatile uint8_t piezoVolume = 5;
volatile uint8_t piezoVolOverride = 0;   // 0 = usa piezoVolume (CS: volume subindo)
volatile uint16_t qCargaMs = 5000;        // bomba química: duração do coletar/entregar

// ---------- Hardware ----------
static void piezoHW(uint16_t f, uint8_t vol) {
  if (f == piezoAtual && vol == piezoVolAtual) return;
  piezoAtual = f;
  piezoVolAtual = vol;
  if (f == 0) {
    if (SAIDA_SOM == SAIDA_PINO_RELE) {
      uint8_t sr = SREG; cli();
      TIMSK4 = 0;                    // para as interrupções do som
      SOM_RELE_OFF();
      SREG = sr;
    } else {
      TCCR4A = _BV(WGM40);           // desconecta saídas: pinos ficam em LOW
    }
    return;
  }
  if (f < 40) f = 40;
  if (f > 10000) f = 10000;
  if (vol > 5) vol = 5;
  
  if (SAIDA_SOM == SAIDA_PINO_RELE) {
    // Fast PWM (TOP = OCR4A): estouro liga o pino, COMPB desliga
    uint16_t topR = (uint16_t)(2000000UL / f - 1);  // 16MHz / (8*f)
    uint16_t wR = (uint16_t)(((uint32_t)(topR + 1) * VOL_LARGURA[vol]) / 100);
    if (wR < 20) wR = 20;                          // pulso mínimo de 10 us
    uint8_t sr = SREG; cli();        // registradores de 16 bits: escrita atômica
    OCR4A = topR;
    OCR4B = wR;
    TIMSK4 = _BV(TOIE4) | _BV(OCIE4B);
    SREG = sr;
    return;
  }
  
  uint16_t top = (uint16_t)(1000000UL / f);   // 16MHz / (2*8*f)
  if (vol > 5) vol = 5;
  uint16_t w = (uint16_t)(((uint32_t)top * VOL_LARGURA[vol]) / 100);
  if (w < 1) w = 1;
  uint8_t sr = SREG; cli();
  OCR4A = top;                                 // TOP (com buffer, sem estalos)
  OCR4B = w;          // pino 7 liga no começo do período
  OCR4C = top - w;    // pino 8 liga no meio (nunca os dois juntos)
  SREG = sr;
  if (SAIDA_SOM == SAIDA_PINO7_TRAFO) {
    // Só o pino 7 aciona o transistor (pulso de no máx. 50%)
    TCCR4A = _BV(WGM40) | _BV(COM4B1);
  } else {
    // OC4B normal, OC4C invertido -> diferencial
    TCCR4A = _BV(WGM40) | _BV(COM4B1) | _BV(COM4C1) | _BV(COM4C0);
  }
}

void piezoInit() {
  if (SAIDA_SOM == SAIDA_PINO_RELE) {
    pinMode(relayPin, OUTPUT);
    digitalWrite(relayPin, LOW);       // transistor desligado
    // Timer4: modo 15 (Fast PWM, TOP = OCR4A), prescaler 8, sem saída ligada
    TIMSK4 = 0;
    TCCR4A = _BV(WGM41) | _BV(WGM40);
    TCCR4B = _BV(WGM43) | _BV(WGM42) | _BV(CS41);
    OCR4A = 1000; OCR4B = 500;
  } else {
  pinMode(piezoPinA, OUTPUT);
  pinMode(piezoPinB, OUTPUT);
  digitalWrite(piezoPinA, LOW);
  digitalWrite(piezoPinB, LOW);
  // Timer4: modo 9 (PWM fase e frequência corretas, TOP = OCR4A), prescaler 8
  TCCR4A = _BV(WGM40);
  TCCR4B = _BV(WGM43) | _BV(CS41);
  OCR4A = 1000; OCR4B = 500; OCR4C = 500;
  }
  // Interrupção extra no Timer0 (~1 kHz), sem mexer no millis()
  OCR0A = 0x80;
  TIMSK0 |= _BV(OCIE0A);
}

// ---------- Formas de onda ----------
static uint16_t ondaTri(uint32_t t, uint32_t per, uint16_t lo, uint16_t hi) {
  uint32_t ph = t % per, meio = per / 2, faixa = hi - lo;
  if (ph < meio) return lo + (faixa * ph) / meio;
  return hi - (faixa * (ph - meio)) / meio;
}
static uint16_t ondaSerra(uint32_t t, uint32_t per, uint16_t lo, uint16_t hi) {
  return lo + ((uint32_t)(hi - lo) * (t % per)) / per;
}

// "uíp-uíp" de equipe. sobe=true (ALPHA) ou false (DELTA)
static uint16_t somEquipe(uint32_t t, bool sobe, uint8_t grupos, bool &fim) {
  const uint32_t umUip = EQ_VARREDURA + EQ_GAP;
  const uint32_t grupo = umUip * 2;
  const uint32_t passo = grupo + EQ_PAUSA_LONGO;
  if (t >= passo * grupos - EQ_PAUSA_LONGO) { fim = true; return 0; }
  uint32_t tg = t % passo;
  if (tg >= grupo) return 0;
  uint32_t tu = tg % umUip;
  if (tu >= EQ_VARREDURA) return 0;
  uint32_t faixa = EQ_AGUDO - EQ_GRAVE;
  uint32_t d = (faixa * tu) / EQ_VARREDURA;
  return sobe ? EQ_GRAVE + d : EQ_AGUDO - d;
}

// "Sino de templo" na sirene: batida forte que vai sumindo (picotando).
// Marca o mesmo ritmo do taiko do 0001.mp3, então quando o DFPlayer entrar
// a música continua igual. bat = início de cada batida (ms), nota = tom,
// dur = quanto tempo o sino soa. Uma batida nova corta a anterior.
static uint16_t sinoBatida(const uint16_t* bat, const uint16_t* nota,
                           const uint16_t* dur, uint8_t n, uint32_t t) {
  int8_t at = -1;
  for (uint8_t i = 0; i < n; i++) if (t >= bat[i]) at = i;
  if (at < 0) return 0;
  uint32_t k = t - bat[at];
  if (k >= dur[at]) return 0;
  if (k < 50) return nota[at];                       // batida
  uint8_t liga = 40 - (uint32_t)(k - 50) * 36 / (dur[at] - 50 + 1);   // sumindo
  return ((k % 40) < liga) ? nota[at] : 0;
}

// Chamadas de equipe do tema RONIN (escala japonesa, só sirene).
//  ALPHA: sino grave + koto SUBINDO.  DELTA: sino agudo + koto DESCENDO.
//  Curto (lembrete): sino + 3 notas.  Longo (capturou): sino + 4 notas +
//  nota final com vibrato, 2 vezes.
static uint16_t roninEquipe(uint32_t t, bool sobe, bool longo, bool &fim) {
  static const uint16_t esc[4] = {1319, 1760, 1976, 2637};   // Mi La Si Mi
  const uint32_t frase = longo ? 1150 : 650;
  const uint8_t vezes = longo ? 2 : 1;
  if (t >= frase * vezes + (vezes - 1) * 250UL) { fim = true; return 0; }
  uint32_t ciclo = frase + 250;
  if (longo && (t % ciclo) >= frase) return 0;           // respiro entre as 2
  uint32_t k = longo ? (t % ciclo) : t;
  // sino
  if (k < 230) {
    static const uint16_t b[1] = {0}, d[1] = {220};
    uint16_t n[1] = { (uint16_t)(sobe ? 1319 : 2637) };
    return sinoBatida(b, n, d, 1, k);
  }
  if (k < 250) return 0;
  k -= 250;
  uint8_t nNotas = longo ? 4 : 3;
  if (k < 120UL * nNotas) {                              // koto
    uint8_t i = k / 120;
    if ((k % 120) >= 95) return 0;
    uint8_t idx = longo ? i : i + 1;                     // curto pula a 1ª
    return sobe ? esc[idx] : esc[3 - idx];
  }
  if (!longo) return 0;
  k -= 120UL * nNotas;                                   // nota final + vibrato
  uint16_t base = sobe ? 2637 : 1319;
  uint16_t p = k % 160;
  int16_t v = (p < 80) ? (int16_t)p - 40 : 120 - (int16_t)p;   // -40..40
  return base + v * (int16_t)(base / 100) / 40;
}

static uint16_t sirenFreq(uint8_t tipo, uint32_t t, bool &fim) {
  switch (tipo) {
    case SND_MECANICA: {
      uint32_t faixa = MEC_MAX - MEC_MIN;
      if (t < MEC_SUBIDA) {                       // motor ganhando giro
        uint32_t x = (t * 1024UL) / MEC_SUBIDA;
        uint32_t e = 1024 - ((1024 - x) * (1024 - x)) / 1024;
        return MEC_MIN + (faixa * e) / 1024;
      }
      t -= MEC_SUBIDA;
      if (t < MEC_PLATO) return MEC_MAX + (((t / 40) & 1) ? 15 : -15);
      t -= MEC_PLATO;
      if (t < MEC_DESCIDA) {                      // motor perdendo giro
        uint32_t x = (t * 1024UL) / MEC_DESCIDA;
        uint32_t e = ((1024 - x) * (1024 - x)) / 1024;
        return MEC_MIN + (faixa * e) / 1024;
      }
      fim = true; return 0;
    }

    case SND_AEREA: {
      // Sirene de ataque aéreo (mesma do 0002.mp3), ~7 s:
      // sobe rápido e vai "chegando" no topo, segura, desce devagar.
      // O "tremido" rápido imita o rotor cortando o ar.
      uint32_t f;
      if (t < 2500) {                                   // subida 1000 -> 2700
        uint32_t x = (t * 1024UL) / 2500;
        uint32_t e = 1024 - ((1024 - x) * (1024 - x) * (1024 - x)) / (1024UL * 1024UL);
        f = 1000 + (1700UL * e) / 1024;
      } else if (t < 5200) {
        f = 2700;                                       // topo
      } else if (t < 7000) {                            // descida 2700 -> ~1200
        uint32_t x = ((t - 5200) * 1024UL) / 1800;
        uint32_t q = (x * x) / 1024;                    // começa devagar
        f = 2700 - (1500UL * ((q * x) / 1024 + q) / 2) / 1024;
      } else { fim = true; return 0; }
      // tremido do rotor: ±1,5% a ~25 Hz
      int8_t tr = ((t / 20) & 1) ? 1 : -1;
      return f + tr * (int16_t)(f * 15 / 1000);
    }

    case SND_AIRHORN: {
      if (t >= HORN_DURACAO) { fim = true; return 0; }
      const uint32_t ciclo = HORN_TOQUE * 2UL + HORN_GAP + HORN_PAUSA;
      uint32_t tc = t % ciclo, tt;
      if (tc < HORN_TOQUE) tt = tc;
      else if (tc < (uint32_t)HORN_TOQUE + HORN_GAP) return 0;
      else if (tc < HORN_TOQUE * 2UL + HORN_GAP) tt = tc - HORN_TOQUE - HORN_GAP;
      else return 0;
      uint16_t f = HORN_FREQ;
      if (tt < 60) f = (HORN_FREQ * 7UL) / 10 + ((HORN_FREQ * 3UL) / 10) * tt / 60;  // "ataque"
      return ((tt / HORN_ASP_MS) & 1) ? f + HORN_ASPEREZA : f - HORN_ASPEREZA;
    }

    case SND_ALPHA:       return somEquipe(t, true,  1, fim);
    case SND_ALPHA_LONGO: return somEquipe(t, true,  3, fim);
    case SND_DELTA:       return somEquipe(t, false, 1, fim);
    case SND_DELTA_LONGO: return somEquipe(t, false, 3, fim);

    case SND_N_DESARMADA: {   // tema NORMAL: 2 bipes + "uiiip" subindo + agudo
      if (t < 120) return 2000;
      if (t < 200) return 0;
      if (t < 320) return 2000;
      if (t < 420) return 0;
      if (t < 1020) return 1500 + (uint32_t)(t - 420) * 1500 / 600;   // 1500 -> 3000
      if (t < 1400) return 3000;
      fim = true; return 0;
    }
    case SND_R_ALPHA:   return roninEquipe(t, true,  false, fim);
    case SND_R_ALPHA_L: return roninEquipe(t, true,  true,  fim);
    case SND_R_DELTA:   return roninEquipe(t, false, false, fim);
    case SND_R_DELTA_L: return roninEquipe(t, false, true,  fim);
    case SND_R_NEUTRO: {   // sino + shakuhachi: Fa escorregando pro Mi
      if (t < 300) {
        static const uint16_t b[1] = {0}, n[1] = {1976}, d[1] = {290};
        return sinoBatida(b, n, d, 1, t);
      }
      if (t < 350) return 0;
      if (t < 650) return 1397;
      if (t < 950) return 1397 - (uint32_t)(t - 650) * 78 / 300;
      fim = true; return 0;
    }
    case SND_NEUTRO: {    // 3 bipes retos + 1 grave
      if (t < 660) return ((t % 220) < 120) ? 1300 : 0;
      if (t < 960) return 700;
      fim = true; return 0;
    }

    case SND_YELP:      return ondaTri(t, 150, 700, 1700);

    case SND_LOC_CHIRP: {          // "piu" agudo a cada 1,5 s
      uint32_t tc = t % 1500;
      if (tc < 90) return ondaSerra(tc, 90, 2400, 3800);
      return 0;
    }
    case SND_LOC_HILO:  return ((t / 450) & 1) ? 1450 : 1950;
    case SND_LOC_WAIL:  return ondaTri(t, 4000, 650, 2300);
    // ----- sons do giroflex -----
    case SND_LOC_YELP:
      return ondaTri(t, GF_YELP_PERIODO, GF_FREQ_MIN, GF_FREQ_MAX);
    case SND_LOC_WAIL_G: {
      uint32_t p = t % (GF_WAIL_SOBE + GF_WAIL_DESCE);
      uint32_t faixa = GF_FREQ_MAX - GF_FREQ_MIN;
      if (p < GF_WAIL_SOBE) return GF_FREQ_MIN + faixa * p / GF_WAIL_SOBE;
      p -= GF_WAIL_SOBE;
      return GF_FREQ_MAX - faixa * p / GF_WAIL_DESCE;
    }
    case SND_LOC_YELP_RAP:
      return ondaTri(t, GF_YELP_RAP_PERIODO, GF_YELP_RAP_MIN, GF_YELP_RAP_MAX);
    case SND_LOC_PHASER:
      return ondaSerra(t, GF_PHASER_PERIODO, GF_PHASER_MIN, GF_PHASER_MAX);
    case SND_LOC_HORN: {
      const uint32_t bloco = GF_AIR_TOQUE + GF_AIR_PAUSA;
      const uint32_t ciclo = GF_AIR_QTD * bloco + GF_HORN_YELP;
      uint32_t p = t % ciclo;
      if (p < GF_AIR_QTD * bloco) {
        uint32_t q = p % bloco;
        if (q >= GF_AIR_TOQUE) return 0;
        if (q % GF_AIR_RASPA >= GF_AIR_RASPA_LIGADO) return 0;
        return ((q / GF_AIR_TROCA) % 2 == 0) ? GF_AIR_F1 : GF_AIR_F2;
      }
      return ondaTri(p - GF_AIR_QTD * bloco, GF_YELP_PERIODO, GF_FREQ_MIN, GF_FREQ_MAX);
    }

    // ----- som de abertura "RONIN" (~7 s) -----
    // 1) grave subindo (8 notas x 180 ms, a última segura +400 ms)
    // 2) "swoosh" de 200 a 1200 Hz em 168 ms
    // 3) sinos finais (15 notas)
    case SND_BOOT: {
      // v8.2.1 "RONIN" (~7 s) - mesma partitura do 0001.mp3, transposta pra
      // faixa da sirene. Escala japonesa In (Mi Fa La Si Do). Só sirene:
      // no lugar do taiko, sinos de templo no mesmo ritmo.
      //  0-1550     sinos no ritmo do taiko: DON ..... DON-ka-DON
      //  1550-3050  koto: Mi Fa La Si Do (Do longo), Si La
      //  3050-4950  shakuhachi: Fa escorrega pra Mi + vibrato
      //  5000-7000  acorde Mi-Si-Mi, Mi agudo sumindo
      if (t < 1550) {                                     // sinos de templo
        static const uint16_t b[4] = {0, 900, 1050, 1180};       // ritmo do taiko
        static const uint16_t n[4] = {1319, 1319, 1976, 2637};   // Mi, Mi, Si, Mi agudo
        static const uint16_t d[4] = {850, 150, 130, 370};
        return sinoBatida(b, n, d, 4, t);
      }
      if (t < 2350) {                                     // koto subindo
        static const uint16_t koto[5] = {1319, 1397, 1760, 1976, 2093};
        uint16_t k = t - 1550;
        uint8_t n = k / 160;
        if (n < 4) return (k % 160) < 120 ? koto[n] : 0;
        return 2093;                                     // Do mais longo
      }
      if (t < 2620) return 0;
      if (t < 2750) return 1976;                         // Si
      if (t < 2780) return 0;
      if (t < 2980) return 1760;                         // La
      if (t < 3050) return 0;
      if (t < 4950) {                                    // shakuhachi
        uint16_t k = t - 3050;
        if (k < 250) return 1397;                        // Fa
        if (k < 600) return 1397 - (uint32_t)(k - 250) * 78 / 350;   // escorrega
        uint16_t p = (k - 600) % 200;                    // vibrato ~5 Hz
        int16_t v = (p < 100) ? (int16_t)p - 50 : 150 - (int16_t)p;  // -50..50
        uint16_t prof = (k < 1000) ? (k - 600) / 25 : 16;              // vibrato entra devagar
        return 1319 + v * (int16_t)prof / 50;
      }
      if (t < 5000) return 0;
      if (t < 5060) return 1319;                         // acorde dedilhado
      if (t < 5120) return 1976;
      if (t < 7000) {                                    // Mi agudo sumindo
        uint16_t k = t - 5120;
        uint16_t p = k % 200;
        int16_t v = (p < 100) ? (int16_t)p - 50 : 150 - (int16_t)p;
        uint16_t f = 2637 + v * 30 / 50;
        if (k > 700) {                                   // "fade": toca cada vez menos
          uint8_t liga = 60 - (uint32_t)(k - 700) * 52 / 1180;   // 60 -> 8 ms de 60
          if ((k % 60) >= liga) return 0;
        }
        return f;
      }
      fim = true; return 0;
    }

    // ----- sons de resultado (mesma ideia dos mp3 0007-0011) -----
    case SND_VIT_ALPHA:
    case SND_VIT_DELTA: {
      // sino-sino, koto (Mi La Si Mi) subindo p/ ALPHA, descendo p/ DELTA,
      // e nota final com vibrato sumindo
      static const uint16_t sobe[4] = {1319, 1760, 1976, 2637};
      if (t < 500) {                                   // sino-sino
        static const uint16_t b[2] = {0, 250};
        static const uint16_t n[2] = {1319, 1319};
        static const uint16_t d[2] = {230, 240};
        return sinoBatida(b, n, d, 2, t);
      }
      if (t < 1060) {
        uint16_t k = t - 500; uint8_t n = k / 140;
        if ((k % 140) >= 110) return 0;
        return (tipo == SND_VIT_ALPHA) ? sobe[n] : sobe[3 - n];
      }
      if (t < 1100) return 0;
      if (t < 3600) {
        uint16_t k = t - 1100;
        uint16_t base = (tipo == SND_VIT_ALPHA) ? 2637 : 1319;
        uint16_t p = k % 200;
        int16_t v = (p < 100) ? (int16_t)p - 50 : 150 - (int16_t)p;
        uint16_t f = base + v * (int16_t)(base / 100) / 50;
        if (k > 900) {                                   // "fade"
          uint8_t liga = 60 - (uint32_t)(k - 900) * 52 / 1600;
          if ((k % 60) >= liga) return 0;
        }
        return f;
      }
      fim = true; return 0;
    }
    case SND_EMPATE: {
      // Mi e Fa juntinhos (meio tom = sem vencedor), termina sem resolver
      if (t < 300) {
        static const uint16_t b[1] = {0}, n[1] = {1319}, d[1] = {280};
        return sinoBatida(b, n, d, 1, t);
      }
      if (t < 1300) return (((t - 300) / 60) & 1) ? 1397 : 1319;   // trinado
      if (t < 1450) return 0;
      if (t < 1750) return 1397;
      if (t < 1850) return 0;
      if (t < 2600) return 1319 - (uint32_t)(t - 1850) * 60 / 750;  // cai um pouco
      fim = true; return 0;
    }
    case SND_DESARMADA: {
      // koto Mi Sol Si Mi subindo + Mi agudo com vibrato
      static const uint16_t arp[4] = {1319, 1568, 1976, 2637};
      if (t < 360) { uint8_t n = t / 90; return (t % 90) < 70 ? arp[n] : 0; }
      if (t < 2400) {
        uint16_t k = t - 360;
        uint16_t p = k % 200;
        int16_t v = (p < 100) ? (int16_t)p - 50 : 150 - (int16_t)p;
        uint16_t f = 2637 + v * 26 / 50;
        if (k > 700) {
          uint8_t liga = 60 - (uint32_t)(k - 700) * 52 / 1340;
          if ((k % 60) >= liga) return 0;
        }
        return f;
      }
      fim = true; return 0;
    }
    case SND_Q_CARGA: {    // tom subindo devagar enquanto coleta/entrega
      uint32_t d = qCargaMs ? qCargaMs : 5000;
      if (t > d) t = d;
      uint16_t f = 1300 + (uint32_t)t * 1300 / d;          // 1300 -> 2600
      return ((t / 40) & 1) ? f + 25 : f;                  // leve vibrato
    }
    case SND_Q_ALARME: {   // alarme de reator: 3 "whoops" subindo (~1,5 s)
      if (t >= 1500) { fim = true; return 0; }
      uint16_t k = t % 500;
      if (k >= 420) return 0;
      return 1200 + (uint32_t)k * 1400 / 420;              // 1200 -> 2600
    }
    case SND_Q_NUCLEAR: {  // carga subindo (1,6 s), silêncio, explosão
      if (t < 1600) {
        uint16_t f = 1300 + (uint32_t)t * 1900 / 1600;      // 1300 -> 3200
        return ((t / 30) & 1) ? f + 40 : f;                 // tremendo
      }
      if (t < 1750) return 0;
      return sirenFreq(SND_EXPLOSAO, t - 1750 + 500, fim); // só a parte da explosão
    }
    case SND_EXPLOSAO: {
      // 8 bipes rápidos e depois "ruído" (frequência pulando ao acaso)
      if (t < 480) return ((t % 60) < 30) ? 2500 : 0;
      if (t < 500) return 0;
      if (t < 4000) {
        uint16_t k = t - 500;
        uint32_t h = t * 2654435761UL; h ^= h >> 13;     // "aleatório" a cada ms
        uint8_t dens = 255 - (uint32_t)k * 235 / 3500;   // vai rareando
        if ((uint8_t)(h >> 8) > dens) return 0;
        uint16_t topo = 2200 - (uint32_t)k * 1600 / 3500;  // vai ficando grave
        return 250 + (h >> 16) % topo;
      }
      fim = true; return 0;
    }

    case SND_LOC_EMERG: {          // alterna a cada 3 s
      switch ((t / 3000) % 3) {
        case 0:  return ondaTri(t, 1000, 650, 2300);   // wail rápido
        case 1:  return ondaTri(t, 150, 700, 1700);    // yelp
        default: return ondaSerra(t, 70, 1200, 3000);  // phaser
      }
    }
  }
  fim = true;
  return 0;
}

// Som no pino 39 (SAIDA_PINO_RELE): liga no começo do período, desliga em OCR4B
ISR(TIMER4_OVF_vect) {
  SOM_RELE_ON();
  if (TCNT4 >= OCR4B) SOM_RELE_OFF();   // se atrasou, nunca fica ligado direto
}
ISR(TIMER4_COMPB_vect) {
  SOM_RELE_OFF();
}

// ISR_NOBLOCK: libera as outras interrupções logo no começo, para o pulso
// do som (Timer4) nunca esperar este cálculo -> som sem "picotar".
volatile bool somCalculando = false;
ISR(TIMER0_COMPA_vect, ISR_NOBLOCK) {
  if (somCalculando) return;          // nunca roda duas vezes ao mesmo tempo
  somCalculando = true;
  uint32_t agora = millis();
  uint16_t f = 0;
  uint8_t tipo = sndType;
  bool localizador = (tipo >= SND_LOC_CHIRP && tipo <= SND_LOC_HORN);
  if (tipo != SND_NONE) {
    uint32_t t = agora - sndStart;
    bool fim = false;
    if (sndDur && t >= sndDur) fim = true;
    else f = sirenFreq(tipo, t, fim);
    if (fim) {
      if (sndNext != SND_NONE) {          // emenda o próximo som
        sndType = sndNext; sndNext = SND_NONE;
        sndStart = agora; sndDur = 0;
        tipo = sndType; f = 0;
      } else { sndType = SND_NONE; tipo = SND_NONE; f = 0; }
    }
  }
  if (tipo == SND_NONE && bpActive) {
    if (!bpInfinite && (int32_t)(agora - bpEnd) >= 0) bpActive = false;
    else f = bpFreq;
  }
  
  // Modo teste: botão da bomba + chave ALPHA juntos por 80 ms = liga/desliga a sirene
  static uint8_t comboMs = 0;
  static bool comboFeito = false;
  if (modoTeste && BOTAO_BOMBA_APERTADO() && CHAVE_ALPHA_APERTADA()) {
    if (comboMs < 255) comboMs++;
    if (comboMs >= 80 && !comboFeito) {
      comboFeito = true;
      sireneMuda = !sireneMuda;
      muteAviso = sireneMuda ? 1 : 2;
    }
  } else {
    comboMs = 0;
    comboFeito = false;
  }
  if (sireneMuda) f = 0;
  uint8_t volUsar = piezoVolOverride ? piezoVolOverride : piezoVolume;
  if (localizador && piezoVolume != VOL_TESTE) volUsar = 5;   // localizador no máximo
  if (tipo == SND_BOOT) volUsar = VOL_TESTE;                    // abertura sempre baixinha
  piezoHW(f, volUsar);
  somCalculando = false;
}

// ---------- Funções para o resto do código ----------
void sirenStart(uint8_t tipo, uint32_t durMs = 0) {
  uint8_t s = SREG; cli();
  sndStart = millis(); sndDur = durMs; sndType = tipo; sndNext = SND_NONE;
  SREG = s;
}
void sirenStop() { sndNext = SND_NONE; sndType = SND_NONE; }
bool sirenActive() { return sndType != SND_NONE; }
uint8_t sirenCurrent() { return sndType; }

void piezoBeep(uint16_t freq, uint32_t durMs) {
  uint8_t s = SREG; cli();
  bpFreq = freq;
  bpInfinite = (durMs == 0);
  bpEnd = millis() + durMs;
  bpActive = true;
  SREG = s;
}
void piezoBeepStop() { bpActive = false; }

// Toque de equipe: 'A', 'D' ou 'N' (neutro)
void teamCall(char team, bool longo) {
  if (team == 'A')      sirenStart(somTema(longo ? SND_ALPHA_LONGO : SND_ALPHA));
  else if (team == 'D') sirenStart(somTema(longo ? SND_DELTA_LONGO : SND_DELTA));
  else                  sirenStart(somTema(SND_NEUTRO));
}

uint8_t locatorSound(uint8_t tipoLoc) {
  switch (tipoLoc) {
    case 0: return SND_LOC_CHIRP;
    case 1: return SND_LOC_HILO;
    case 2: return SND_LOC_WAIL;
    case 3: return SND_LOC_EMERG;
    case 4: return SND_LOC_YELP;
    case 5: return SND_LOC_WAIL_G;
    case 6: return SND_LOC_YELP_RAP;
    case 7: return SND_LOC_PHASER;
    case 8: return SND_LOC_HORN;
  }
  return SND_NONE;
}

// ══════════════════════════════════════════════════════════════════════════
// FUNÇÃO AUXILIAR PARA TICK PADRONIZADO - v7.3.0
// ══════════════════════════════════════════════════════════════════════════

void standardTick(int remaining, float speedMultiplier, bool urgent) {
  // Define parâmetros baseados na urgência e tempo restante
  int beepFreq, beepDuration;
  
  if (urgent || speedMultiplier > 1.0) {
    // Modo urgente ou acelerado
    if (remaining <= 5) {
      beepFreq = 3500;
      beepDuration = 60;
    } else if (remaining <= 10) {
      beepFreq = 3000;
      beepDuration = 70;
    } else if (remaining <= 20) {
      beepFreq = 2800;
      beepDuration = 75;
    } else {
      beepFreq = 2500;
      beepDuration = 80;
    }
  } else {
    // Modo normal
    if (remaining <= 5) {
      beepFreq = 2800;
      beepDuration = 100;
    } else if (remaining <= 10) {
      beepFreq = 2400;
      beepDuration = 90;
    } else if (remaining <= 30) {
      beepFreq = 2200;
      beepDuration = 80;
    } else {
      beepFreq = 2000;
      beepDuration = 80;
    }
  }
  
  // Executa o tick com LED vermelho
  setLED(redLedPin, HIGH);
  playTone(beepFreq, beepDuration);
  delay(beepDuration);
  setLED(redLedPin, LOW);
}

// ══════════════════════════════════════════════════════════════════════════
// FUNÇÕES DE CONTROLE STEALTH
// ══════════════════════════════════════════════════════════════════════════

void loadStealthConfig() {
  byte ledsConfig = EEPROM.read(STEALTH_LEDS_ADDR);
  if (ledsConfig == 0xFF) {
    stealthLEDsEnabled = true;
    eeWrite(STEALTH_LEDS_ADDR, 1);
  } else {
    stealthLEDsEnabled = (ledsConfig == 1);
  }

  // Bipes de tempo: LIGADO/DESLIG (Stealth) + saída BUZZER/SIRENE (Sons)
  byte b = EEPROM.read(BEEP_MODE_ADDR);
  byte on = EEPROM.read(BEEP_ON_ADDR);
  if (on > 1) {
    // Primeira vez nesta versão: converte a opção antiga (DESLIG/BUZZER/PIEZO)
    if (b > BEEP_PIEZO) {
      byte antigo = EEPROM.read(STEALTH_BUZZER_ADDR);
      beepOn = (antigo != 0);
      beepOut = BEEP_BUZZER;
    } else {
      beepOn = (b != BEEP_OFF);
      beepOut = (b == BEEP_PIEZO) ? BEEP_PIEZO : BEEP_BUZZER;
    }
    eeWrite(BEEP_ON_ADDR, beepOn ? 1 : 0);
    eeWrite(BEEP_MODE_ADDR, beepOut);
  } else {
    beepOn = (on == 1);
    beepOut = (b == BEEP_PIEZO) ? BEEP_PIEZO : BEEP_BUZZER;
  }
  updateBeepMode();

  byte lm = EEPROM.read(LOC_MENU_ADDR);
  if (lm < 1 || lm > 10) { locMenuMin = 5; eeWrite(LOC_MENU_ADDR, locMenuMin); }
  else locMenuMin = lm;
  byte lj = EEPROM.read(LOC_JOGO_ADDR);
  if (lj < 1 || lj > 10) { locJogoMin = 2; eeWrite(LOC_JOGO_ADDR, locJogoMin); }
  else locJogoMin = lj;

  byte tm = EEPROM.read(TEMA_SOM_ADDR);
  if (tm > TEMA_RONIN) {
    temaSom = TEMA_RONIN;
    eeWrite(TEMA_SOM_ADDR, temaSom);
  } else {
    temaSom = tm;
  }

  byte to = EEPROM.read(TECLA_OUT_ADDR);
  if (to != BEEP_PIEZO && to != BEEP_BUZZER) {
    teclaOut = BEEP_BUZZER;
    eeWrite(TECLA_OUT_ADDR, teclaOut);
  } else {
    teclaOut = to;
  }

  byte l = EEPROM.read(LOCATOR_TYPE_ADDR);
  if (l > NUM_LOCALIZADORES) {
    locatorType = 3;
    eeWrite(LOCATOR_TYPE_ADDR, locatorType);
  } else {
    locatorType = l;
  }

  byte v = EEPROM.read(PIEZO_VOLUME_ADDR);
  if (v > 5) {
    piezoVolume = 5;
    eeWrite(PIEZO_VOLUME_ADDR, 5);
  } else {
    piezoVolume = v;
  }

  byte r = EEPROM.read(RELAY_ENABLED_ADDR);
  if (r > 1) {
    relayEnabled = true;
    eeWrite(RELAY_ENABLED_ADDR, 1);
  } else {
    relayEnabled = (r == 1);
  }
}

void saveStealthConfig() {
  eeUpdate(STEALTH_LEDS_ADDR, stealthLEDsEnabled ? 1 : 0);
  eeUpdate(BEEP_MODE_ADDR, beepOut);
  eeUpdate(BEEP_ON_ADDR, beepOn ? 1 : 0);
  eeUpdate(LOCATOR_TYPE_ADDR, locatorType);
  eeUpdate(RELAY_ENABLED_ADDR, relayEnabled ? 1 : 0);
  eeUpdate(PIEZO_VOLUME_ADDR, piezoVolume);
  eeUpdate(TECLA_OUT_ADDR, teclaOut);
  eeUpdate(TEMA_SOM_ADDR, temaSom);
  eeUpdate(LOC_MENU_ADDR, locMenuMin);
  eeUpdate(LOC_JOGO_ADDR, locJogoMin);
}

// Relé principal (respeita a opção CONFIG > SONS > Rele)
void relayWrite(int state) {
  if (!RELE_PRINCIPAL_EXISTE) return;   // pino 39 é o som
  if (false) {   // (opção de desligar o relé saiu do menu)
    digitalWrite(relayPin, HIGH);
    return;
  }
  digitalWrite(relayPin, state);
}

// Air horn de fim de jogo (só toca uma vez por partida)
void startEndHorn() {
  if (endHornStarted) return;
  endHornStarted = true;
  stopTone();
  sirenStart(SND_AIRHORN);
}

void setLED(int pin, int state) {
  if (stealthLEDsEnabled) {
    digitalWrite(pin, state);
  } else {
    digitalWrite(pin, LOW);
  }
}

void playTone(int frequency, unsigned long duration = 0) {
  if (beepMode == BEEP_BUZZER) {
    if (duration > 0) tone(buzzerPin, frequency, duration);
    else tone(buzzerPin, frequency);
  } else if (beepMode == BEEP_PIEZO) {
    piezoBeep(frequency, duration);   // não toca por cima de uma sirene
  }
}

// Bipe de feedback (teclas, confirmações, avisos) na saída escolhida em
// CONFIG > SONS > Teclas. Na sirene não toca por cima de um som dela.
void tomFeedback(int frequency, unsigned long duration) {
  if (teclaOut == BEEP_PIEZO) piezoBeep(frequency, duration);
  else tone(buzzerPin, frequency, duration);
}

// Bip de confirmação de tecla: na saída de "Teclas" (buzzer por padrão).
// Só fica mudo se o Beep estiver DESLIGADO no Stealth.
void keyBeep(int frequency, unsigned long duration) {
  if (beepMode == BEEP_OFF) return;
  if (padraoTocando) return;                   // v9.6.0: repetindo padrão, sem bipe
  tomFeedback(frequency, duration);
}

// Para só o beep (a sirene continua)
void stopTone() {
  noTone(buzzerPin);
  piezoBeepStop();
}

// Avisa no buzzer (e no LCD) quando a sirene foi mutada/desmutada no modo teste
void avisoMute() {
  if (!muteAviso) return;
  uint8_t a = muteAviso;
  muteAviso = 0;
  if (a == 1) { tone(buzzerPin, 1500, 80); delay(120); tone(buzzerPin, 1000, 120); }
  else        { tone(buzzerPin, 1000, 80); delay(120); tone(buzzerPin, 1500, 120); }
  lcd.setCursor(0,0);
  lcd.print(a == 1 ? F("== SIRENE  MUDA ====") : F("=== SIRENE LIGADA =="));
}

char getKeyWithBeep() {
  radarServico();
  avisoMute();
  char k = teclaLer();
  if (k) {
    keyBeep(1800, 50);
    delay(50);
  }
  return k;
}

// ══════════════════════════════════════════════════════════════════════════
// v9.6.0 - PADRÕES DE JOGO
//  Gravar: as teclas digitadas na configuração do modo ficam na EEPROM até
//  o "ARME A BOMBA" (waitForStart). Usar: as mesmas teclas são repetidas
//  sozinhas, e a pessoa só aperta A para armar.
// ══════════════════════════════════════════════════════════════════════════
#define PADRAO_EE_BASE    1024
#define PADRAO_SLOT_TAM   64
#define PADRAO_MAX_TECLAS 62
#define PADRAO_MAGIC      0xC7
#define PADRAO_N_SLOTS    11
uint8_t padraoGravando = 0;            // 0 = não; senão slot + 1
bool padraoTocando = false;
bool padraoEstourou = false;
char padraoBuf[PADRAO_MAX_TECLAS];
uint8_t padraoLen = 0, padraoPos = 0;
const int PADRAO_MODOS[PADRAO_N_SLOTS] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 22, 25};   // números do menu
const char* const PADRAO_NOMES[PADRAO_N_SLOTS] = {"CRONOMETRO", "ALARME", "SENHA", "CS",
  "DOMINIO", "CAPTURA", "DEMOLICAO", "FIOS", "COLETE", "DESARME VIP", "C3H5N3O9"};   // até 13 letras (o SALVO fica na coluna 15)

int padraoSlot(int modoMenu) {
  for (int i = 0; i < PADRAO_N_SLOTS; i++) if (PADRAO_MODOS[i] == modoMenu) return i;
  return -1;
}
bool padraoExiste(int slot) {
  int a = PADRAO_EE_BASE + slot * PADRAO_SLOT_TAM;
  uint8_t n = EEPROM.read(a + 1);
  return EEPROM.read(a) == PADRAO_MAGIC && n > 0 && n <= PADRAO_MAX_TECLAS;
}
void padraoCarrega(int slot) {
  int a = PADRAO_EE_BASE + slot * PADRAO_SLOT_TAM;
  padraoLen = EEPROM.read(a + 1);
  if (padraoLen > PADRAO_MAX_TECLAS) padraoLen = 0;
  for (uint8_t i = 0; i < padraoLen; i++) padraoBuf[i] = (char)EEPROM.read(a + 2 + i);
  padraoPos = 0;
}
void padraoSalva(int slot) {
  int a = PADRAO_EE_BASE + slot * PADRAO_SLOT_TAM;
  for (uint8_t i = 0; i < padraoLen; i++) EEPROM.update(a + 2 + i, (uint8_t)padraoBuf[i]);
  EEPROM.update(a + 1, padraoLen);
  EEPROM.update(a, PADRAO_MAGIC);              // por último: só vale se gravou tudo
}
void padraoApaga(int slot) {
  EEPROM.update(PADRAO_EE_BASE + slot * PADRAO_SLOT_TAM, 0xFF);
}

// Toda leitura do teclado passa por aqui
char teclaLer() {
  if (padraoTocando) {
    if (padraoPos < padraoLen) { delay(40); return padraoBuf[padraoPos++]; }
    padraoTocando = false;                     // acabou o padrão: volta para o teclado
  }
  char k = keypad.getKey();
  if (k && padraoGravando) {
    if (padraoLen < PADRAO_MAX_TECLAS) padraoBuf[padraoLen++] = k;
    else padraoEstourou = true;
  }
  return k;
}

// ══════════════════════════════════════════════════════════════════════════
// FUNÇÃO BUZZER PARA BARRA DE PROGRESSO
// ══════════════════════════════════════════════════════════════════════════

void progressBuzzer(int percentage, bool isActive) {
  if (!isActive) {
    stopTone();
    return;
  }
  
  int frequency = map(percentage, 0, 100, 500, 2000);
  int beepInterval = map(percentage, 0, 100, 500, 100);
  
  if ((millis() / beepInterval) % 2 == 0) {
    playTone(frequency);
  } else {
    stopTone();
  }
}

// ══════════════════════════════════════════════════════════════════════════
// FUNÇÕES RFID - v7.4.0
//  Dois grupos de cartões, cada um com ALPHA e DELTA (até 5 cada):
//   RFID_EQUIPES (0): cartões das equipes/jogadores (EEPROM 100..141)
//   RFID_BASES   (1): cartões das bases, usados no modo Demolição
//                     (EEPROM 300..341)
// ══════════════════════════════════════════════════════════════════════════

#define RFID_EQUIPES 0
#define RFID_BASES   1
#define EEPROM_BASE_ALPHA_COUNT 300
#define EEPROM_BASE_ALPHA_UIDS  301
#define EEPROM_BASE_DELTA_COUNT 321
#define EEPROM_BASE_DELTA_UIDS  322

static int rfidCountAddr(char team, uint8_t grp) {
  if (grp == RFID_BASES) return (team == 'A') ? EEPROM_BASE_ALPHA_COUNT : EEPROM_BASE_DELTA_COUNT;
  return (team == 'A') ? EEPROM_ALPHA_COUNT : EEPROM_DELTA_COUNT;
}
static int rfidUidAddr(char team, uint8_t grp) {
  if (grp == RFID_BASES) return (team == 'A') ? EEPROM_BASE_ALPHA_UIDS : EEPROM_BASE_DELTA_UIDS;
  return (team == 'A') ? EEPROM_ALPHA_UIDS : EEPROM_DELTA_UIDS;
}

int getRFIDCount(char team, uint8_t grp) {
  int c = EEPROM.read(rfidCountAddr(team, grp));
  if (c > MAX_RFID_PER_TEAM) c = 0;          // EEPROM virgem (0xFF)
  return c;
}

void setRFIDCount(char team, int count, uint8_t grp) {
  if (count < 0) count = 0;
  if (count > MAX_RFID_PER_TEAM) count = MAX_RFID_PER_TEAM;
  eeUpdate(rfidCountAddr(team, grp), count);
}

void saveRFIDUID(char team, int index, byte *uid, uint8_t grp) {
  if (index < 0 || index >= MAX_RFID_PER_TEAM) return;
  int addr = rfidUidAddr(team, grp) + index * 4;
  for (int i = 0; i < 4; i++) eeUpdate(addr + i, uid[i]);
}

bool loadRFIDUID(char team, int index, byte *uid, uint8_t grp) {
  if (index < 0 || index >= MAX_RFID_PER_TEAM) return false;
  int addr = rfidUidAddr(team, grp) + index * 4;
  bool allZero = true, allFF = true;
  for (int i = 0; i < 4; i++) {
    uid[i] = EEPROM.read(addr + i);
    if (uid[i] != 0x00) allZero = false;
    if (uid[i] != 0xFF) allFF = false;
  }
  return !(allZero || allFF);
}

// Apaga um cartão e puxa os seguintes uma posição para trás
void deleteRFIDUID(char team, int index, uint8_t grp) {
  int count = getRFIDCount(team, grp);
  if (index < 0 || index >= count) return;
  byte uid[4];
  for (int i = index; i < count - 1; i++) {
    loadRFIDUID(team, i + 1, uid, grp);
    saveRFIDUID(team, i, uid, grp);
  }
  byte vazio[4] = {0, 0, 0, 0};
  saveRFIDUID(team, count - 1, vazio, grp);
  setRFIDCount(team, count - 1, grp);
}

// O UID está na lista (grupo + equipe)?
bool uidIsTeam(char team, byte *uidLido, uint8_t grp) {
  int count = getRFIDCount(team, grp);
  byte stored[4];
  for (int i = 0; i < count; i++) {
    if (loadRFIDUID(team, i, stored, grp) && memcmp(stored, uidLido, 4) == 0) return true;
  }
  return false;
}

// v9.6.7: o UID é da equipe (EQUIPES ou BASES, tanto faz)?
bool uidIsTeamAny(char team, byte *uidLido) {
  return uidIsTeam(team, uidLido, RFID_EQUIPES) || uidIsTeam(team, uidLido, RFID_BASES);
}
int rfidTotal(char team) { return getRFIDCount(team, RFID_EQUIPES) + getRFIDCount(team, RFID_BASES); }

// v9.6.8: lista única. Passa os cartões de BASES para a lista da equipe
// (sem repetir, até 5). Os que couberam saem de BASES; o que sobrar fica
// lá e continua valendo (uidIsTeamAny lê as duas listas).
void rfidMigraBases() {
  const char T2[2] = {'A', 'D'};
  for (uint8_t t = 0; t < 2; t++) {
    int nb = getRFIDCount(T2[t], RFID_BASES);
    if (nb == 0) continue;
    byte uid[4];
    int fica = 0;
    for (int i = 0; i < nb; i++) {
      if (!loadRFIDUID(T2[t], i, uid, RFID_BASES)) continue;
      if (uidIsTeam(T2[t], uid, RFID_EQUIPES)) continue;            // já está na equipe
      int ne = getRFIDCount(T2[t], RFID_EQUIPES);
      if (ne < MAX_RFID_PER_TEAM) {
        saveRFIDUID(T2[t], ne, uid, RFID_EQUIPES);
        setRFIDCount(T2[t], ne + 1, RFID_EQUIPES);
      } else {
        saveRFIDUID(T2[t], fica++, uid, RFID_BASES);                 // não coube: continua em BASES
      }
    }
    setRFIDCount(T2[t], fica, RFID_BASES);
  }
}

// Procura o UID em todas as listas. true = achou (grp/team preenchidos)
bool findRFIDAnywhere(byte *uid, uint8_t &grp, char &team) {
  const char times[2] = {'A', 'D'};
  for (uint8_t g = 0; g < 2; g++) {
    for (int t = 0; t < 2; t++) {
      if (uidIsTeam(times[t], uid, g)) { grp = g; team = times[t]; return true; }
    }
  }
  return false;
}

bool checkRFIDTeam(char team, uint8_t grp) {
  if (!rfid.PICC_IsNewCardPresent() || !rfid.PICC_ReadCardSerial()) return false;
  bool found = uidIsTeam(team, rfid.uid.uidByte, grp);
  rfid.PICC_HaltA();
  return found;
}

static void printListaRFID(uint8_t grp, char team) {
  if (grp == RFID_BASES) lcd.print(F("BASE "));   // v9.6.8: equipe = só o nome
  lcd.print(team == 'A' ? F("ALPHA") : F("DELTA"));
}

static void printUID(byte *uid) {
  for (int j = 0; j < 4; j++) {
    if (uid[j] < 0x10) lcd.print('0');
    lcd.print(uid[j], HEX);
    if (j < 3) lcd.print(' ');
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MENU DE CONFIGURAÇÃO RFID - v7.4.0
//  Grupo (Bases/Equipes) -> Equipe (A/D) -> 1=Cadastrar 2=Ver/Apagar 3=Limpar
// ══════════════════════════════════════════════════════════════════════════

// Cadastro em sequência: lê cartões até encher, C ou 30 s sem cartão
static void rfidCadastrarSequencia(uint8_t grp, char team) {
  unsigned long ultimoCartao = millis();
  bool redesenhar = true;
  
  while (getRFIDCount(team, grp) < MAX_RFID_PER_TEAM) {
    int count = getRFIDCount(team, grp);
    if (redesenhar) {
      lcd.clear();
      lcd.setCursor(0,0);
      printListaRFID(grp, team);
      lcd.setCursor(0,1);
      lcd.print(F("Aproxime cartao "));
      lcd.print(count + 1);
      lcd.print('/');
      lcd.print(MAX_RFID_PER_TEAM);
      lcd.setCursor(0,3);
      lcd.print(F("C=Terminar"));
      redesenhar = false;
    }
    
    char k = getKeyWithBeep();
    if (k == 'C') return;
    if (millis() - ultimoCartao > 30000UL) return;
    
    if (rfid.PICC_IsNewCardPresent() && rfid.PICC_ReadCardSerial()) {
      byte uid[4];
      memcpy(uid, rfid.uid.uidByte, 4);
      rfid.PICC_HaltA();
      ultimoCartao = millis();
      
      uint8_t g; char t;
      bool cadastrar = true;
      if (findRFIDAnywhere(uid, g, t)) {
        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print(F("Cartao ja usado em:"));
        lcd.setCursor(0,1);
        printListaRFID(g, t);
        lcd.setCursor(0,2);
        printUID(uid);
        
        if (g == grp) {
          // Mesmo grupo: não pode (uma base não pode ser ALPHA e DELTA)
          lcd.setCursor(0,3);
          lcd.print(F("Nao cadastrado"));
          playTone(800, 400);
          delay(2500);
          cadastrar = false;
        } else {
          lcd.setCursor(0,3);
          lcd.print(F("A=Usar tbm  B=Pular"));
          playTone(1200, 200);
          cadastrar = false;
          while (true) {
            char k2 = getKeyWithBeep();
            if (k2 == 'A') { cadastrar = true; break; }
            if (k2 == 'B' || k2 == 'C') break;
            delay(30);
          }
        }
      }
      
      if (cadastrar) {
        saveRFIDUID(team, count, uid, grp);
        setRFIDCount(team, count + 1, grp);
        lcd.clear();
        lcd.setCursor(0,0);
        printListaRFID(grp, team);
        lcd.setCursor(0,1);
        lcd.print(F("Cadastrado! "));
        lcd.print(count + 1);
        lcd.print('/');
        lcd.print(MAX_RFID_PER_TEAM);
        lcd.setCursor(0,2);
        printUID(uid);
        playTone(2000, 150);
        delay(180);
        playTone(2500, 250);
        delay(1500);
      }
      ultimoCartao = millis();
      redesenhar = true;
    }
    delay(50);
  }
  
  lcd.clear();
  lcd.setCursor(0,1);
  lcd.print(F("Limite atingido!"));
  lcd.setCursor(0,2);
  lcd.print(F("Max "));
  lcd.print(MAX_RFID_PER_TEAM);
  lcd.print(F(" cartoes"));
  delay(2000);
}

// Lista os cartões um por tela; D apaga o cartão mostrado
static void rfidVerApagar(uint8_t grp, char team) {
  int idx = 0;
  bool redesenhar = true;
  
  while (true) {
    int count = getRFIDCount(team, grp);
    if (count == 0) {
      lcd.clear();
      lcd.setCursor(0,1);
      lcd.print(F("Nenhum cartao"));
      lcd.setCursor(0,2);
      lcd.print(F("cadastrado"));
      delay(1800);
      return;
    }
    if (idx >= count) idx = count - 1;
    
    if (redesenhar) {
      byte uid[4];
      loadRFIDUID(team, idx, uid, grp);
      lcd.clear();
      lcd.setCursor(0,0);
      printListaRFID(grp, team);
      lcd.print(' ');
      lcd.print(idx + 1);
      lcd.print('/');
      lcd.print(count);
      lcd.setCursor(0,1);
      lcd.print(F("UID: "));
      printUID(uid);
      lcd.setCursor(0,2);
      lcd.print(F("*< #>   D=Apagar"));
      lcd.setCursor(0,3);
      lcd.print(F("C=Voltar"));
      redesenhar = false;
    }
    
    char k = getKeyWithBeep();
    if (k == '#') { idx = (idx + 1) % count; redesenhar = true; }
    else if (k == '*') { idx = (idx - 1 + count) % count; redesenhar = true; }
    else if (k == 'C') return;
    else if (k == 'D') {
      lcd.clear();
      lcd.setCursor(0,1);
      lcd.print(F("Apagar cartao "));
      lcd.print(idx + 1);
      lcd.print('?');
      lcd.setCursor(0,3);
      lcd.print(F("A=Sim  B=Nao"));
      while (true) {
        char k2 = getKeyWithBeep();
        if (k2 == 'A') {
          deleteRFIDUID(team, idx, grp);
          lcd.clear();
          lcd.setCursor(0,1);
          lcd.print(F("Cartao apagado!"));
          playTone(1500, 200);
          delay(1200);
          break;
        }
        if (k2 == 'B' || k2 == 'C') break;
        delay(30);
      }
      redesenhar = true;
    }
    delay(50);
  }
}

void configureRFID() {
  if (modoTeste) {
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print(F("RFID indisponivel"));
    lcd.setCursor(0,2);
    lcd.print(F("no MODO TESTE"));
    delay(2000);
    return;
  }
  while (true) {
    const uint8_t grp = RFID_EQUIPES;    // v9.6.8: lista única (ALPHA / DELTA)
    
    // ---- Equipe ----
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("=== CONFIG RFID ==="));
    lcd.setCursor(0,1);
    lcd.print(F("Escolha equipe:"));
    lcd.setCursor(0,2);
    lcd.print(F("A=ALPHA  D=DELTA"));
    lcd.setCursor(0,3);
    lcd.print(F("C=Voltar"));
    
    char team = ' ';
    while (team == ' ') {
      char k = getKeyWithBeep();
      if (k == 'A') team = 'A';
      else if (k == 'D') team = 'D';
      else if (k == 'C') break;
      delay(50);
    }
    if (team == ' ') return;             // v9.6.8: sem tela de grupo, C sai
    
    // ---- Ações (fica aqui até C) ----
    bool redesenhar = true;
    while (true) {
      if (redesenhar) {
        lcd.clear();
        lcd.setCursor(0,0);
        printListaRFID(grp, team);
        lcd.setCursor(0,1);
        lcd.print(F("Cartoes: "));
        lcd.print(getRFIDCount(team, grp));
        lcd.print('/');
        lcd.print(MAX_RFID_PER_TEAM);
        lcd.setCursor(0,2);
        lcd.print(F("1=Add 2=Ver/Apagar"));
        lcd.setCursor(0,3);
        lcd.print(F("3=Limpar   C=Voltar"));
        redesenhar = false;
      }
      
      char k = getKeyWithBeep();
      if (k == 'C') break;
      if (k == '1') { rfidCadastrarSequencia(grp, team); redesenhar = true; }
      if (k == '2') { rfidVerApagar(grp, team); redesenhar = true; }
      if (k == '3') {
        lcd.clear();
        lcd.setCursor(0,0);
        lcd.print(F("Limpar todos de:"));
        lcd.setCursor(0,1);
        printListaRFID(grp, team);
        lcd.print('?');
        lcd.setCursor(0,3);
        lcd.print(F("A=Sim  B=Nao"));
        while (true) {
          char k2 = getKeyWithBeep();
          if (k2 == 'A') {
            setRFIDCount(team, 0, grp);
            lcd.clear();
            lcd.setCursor(0,1);
            lcd.print(F("Cartoes apagados!"));
            playTone(1000, 300);
            delay(1200);
            break;
          }
          if (k2 == 'B' || k2 == 'C') break;
          delay(30);
        }
        redesenhar = true;
      }
      delay(50);
    }
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MENU DE CONFIGURAÇÃO MODO STEALTH
// ══════════════════════════════════════════════════════════════════════════

void configureStealthMode() {
  int selectedOption = 0;
  int lastDisplayedOption = -1;
  
  while (true) {
    if (selectedOption != lastDisplayedOption) {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print(F("=== MODO STEALTH ==="));
      
      lcd.setCursor(0,1);
      if (selectedOption == 0) {
        lcd.print(F(">1-LEDs"));
        lcd.setCursor(12,1);
        lcd.print(stealthLEDsEnabled ? F("LIGADO ") : F("DESLIG."));
      } else {
        lcd.print(F(" 1-LEDs"));
        lcd.setCursor(12,1);
        lcd.print(stealthLEDsEnabled ? F("LIGADO ") : F("DESLIG."));
      }
      
      lcd.setCursor(0,2);
      lcd.print(selectedOption == 1 ? F(">2-Beep") : F(" 2-Beep"));
      lcd.setCursor(12,2);
      lcd.print(beepOn ? F("LIGADO ") : F("DESLIG."));
      
      lcd.setCursor(0,3);
      lcd.print(F("A=Mudar *< #> C=Sair"));
      
      lastDisplayedOption = selectedOption;
    }
    
    char k = getKeyWithBeep();
    
    if (k == '#') {
      selectedOption++;
      if (selectedOption > 1) selectedOption = 0;
      delay(150);
    }
    else if (k == '*') {
      selectedOption--;
      if (selectedOption < 0) selectedOption = 1;
      delay(150);
    }
    else if (k == 'A') {
      if (selectedOption == 0) {
        stealthLEDsEnabled = !stealthLEDsEnabled;
        saveStealthConfig();
        
        // Apagar todos os LEDs se desabilitado
        if (!stealthLEDsEnabled) {
          digitalWrite(greenLedPin, LOW);
          digitalWrite(redLedPin, LOW);
          digitalWrite(blueLedPin, LOW);
        } else {
          setLED(blueLedPin, HIGH);
        }
        
        lastDisplayedOption = -1; // Forçar redesenho
      }
      else if (selectedOption == 1) {
        beepOn = !beepOn;                // bipes de tempo ligados/desligados
        updateBeepMode();
        saveStealthConfig();
        
        stopTone();
        playTone(2000, 100);
        delay(150);
        stopTone();
        
        lastDisplayedOption = -1; // Forçar redesenho
      }
    }
    else if (k == 'C') {
      // Restaurar LED azul ao sair
      setLED(blueLedPin, HIGH);
      return;
    }
    
    delay(50);
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MENU DE CONFIGURAÇÃO PRINCIPAL
// ══════════════════════════════════════════════════════════════════════════

// ══════════════════════════════════════════════════════════════════════════
// SENSOR DE MOVIMENTO (acelerômetro) - v9.1.0
//  O mesmo da granada: MPU6050 (0x68/0x69), ADXL345 (0x53/0x1D) ou MMA8452
//  (0x1C/0x1D). Detectado sozinho. Fica num I2C só dele, separado do LCD:
//  SDA = A9, SCL = A10 (troque em SENSOR_SDA / SENSOR_SCL).
//  Calibração em CONFIG (fica salva na EEPROM 211..220, mesmo desligando):
//   4-Sensor: BASE (base + zona morta), 5-Sensor: CORRIDA (tranco), 6-TESTAR
//   base (gravidade parada numa base reta), zona morta (inclinação aceita
//   na base) e limite de tranco (aceleração máxima no transporte).
// ══════════════════════════════════════════════════════════════════════════

#define ACEL_BASE_EE 211           // base x,y,z em mg (int16) 211..216
#define ACEL_ZONA_EE 217           // zona morta (graus)
#define ACEL_LIM_EE  218           // limite de tranco em mg (uint16) 218..219
#define ACEL_OK_EE   220           // 0xA5 = calibração salva
#define ACEL_PARADA_EE 221         // folga de "parada" em centésimos de g (1..50)
#define QUIM_SOM_EE    222         // bomba química: bits dos sons (ver quimSom)
// bit 0 = bipe do tempo ANTES da coleta   bit 1 = bipe DEPOIS da coleta
// bit 2 = Geiger ANTES da coleta          bit 3 = Geiger DEPOIS da coleta
uint8_t quimSom = 0x0F;            // padrão: tudo ligado
float acParadoG = 0.04f;           // abaixo disso (média) = parada (zona morta do movimento)

#define AC_NENHUM  0
#define AC_MPU6050 1
#define AC_ADXL345 2
#define AC_MMA8452 3
uint8_t acTipo = AC_NENHUM;
uint8_t acEnd = 0;
float   acLsbG = 1.0f;
bool    acProcurado = false;

float acBx = 0, acBy = 0, acBz = 1;   // base (gravidade na base reta, em g)
uint8_t acZona = 10;                  // graus
float acLimite = 0.80f;               // g
bool  acCalibrado = false;

float acAx = 0, acAy = 0, acAz = 1;   // última leitura
float acGx = 0, acGy = 0, acGz = 1;   // gravidade (média lenta)
float acDin = 0;                      // tranco agora (g)
float acDinMed = 0;                   // tranco médio (para "parada")
float acPico = 0;                     // maior tranco desde acZeraPico()
float acMagF = 1.0f;                  // força total com filtro (tira a vibração da sirene)
float acMagS = 1.0f;                  // força total, média lenta (o "1 g" de agora)
float acRot = 0;                      // giro/inclinação mudando (graus por segundo, médio)
float acPnx = 0, acPny = 0, acPnz = 1;  // direção anterior da gravidade
bool  acFiltroOk = false;
unsigned long acUltima = 0;

// ---------- I2C próprio do sensor (por software) ----------
// O sensor fica num barramento SÓ DELE, separado do LCD (pinos abaixo).
// As linhas usam os resistores de pull-up da plaquinha do sensor (3,3 V).
// Se a plaquinha não tiver pull-up, troque SENSOR_PULLUP_INTERNO para true.
#define SENSOR_SDA A9
#define SENSOR_SCL A10
#define SENSOR_PULLUP_INTERNO false

static void siSolta(uint8_t p) { pinMode(p, SENSOR_PULLUP_INTERNO ? INPUT_PULLUP : INPUT); }  // linha em 1
static void siBaixa(uint8_t p) { digitalWrite(p, LOW); pinMode(p, OUTPUT); }                  // linha em 0
static void siEspera() { delayMicroseconds(4); }
static void siInicia() {
  static bool pronto = false;
  if (pronto) return;
  pronto = true;
  digitalWrite(SENSOR_SDA, LOW); digitalWrite(SENSOR_SCL, LOW);
  siSolta(SENSOR_SDA); siSolta(SENSOR_SCL);
  delayMicroseconds(50);
}
static void siStart() {
  siSolta(SENSOR_SDA); siSolta(SENSOR_SCL); siEspera();
  siBaixa(SENSOR_SDA); siEspera();
  siBaixa(SENSOR_SCL); siEspera();
}
static void siStop() {
  siBaixa(SENSOR_SDA); siEspera();
  siSolta(SENSOR_SCL); siEspera();
  siSolta(SENSOR_SDA); siEspera();
}
// envia 1 byte; true = o sensor respondeu (ACK)
static bool siEnvia(uint8_t v) {
  for (uint8_t i = 0; i < 8; i++) {
    if (v & 0x80) siSolta(SENSOR_SDA); else siBaixa(SENSOR_SDA);
    v <<= 1;
    siEspera();
    siSolta(SENSOR_SCL); siEspera();
    unsigned long t0 = micros();                     // espera o sensor soltar o SCL
    while (!digitalRead(SENSOR_SCL) && micros() - t0 < 1000) {}
    siBaixa(SENSOR_SCL);
  }
  siSolta(SENSOR_SDA); siEspera();
  siSolta(SENSOR_SCL); siEspera();
  bool ack = !digitalRead(SENSOR_SDA);
  siBaixa(SENSOR_SCL); siEspera();
  return ack;
}
static uint8_t siRecebe(bool ack) {
  uint8_t v = 0;
  siSolta(SENSOR_SDA);
  for (uint8_t i = 0; i < 8; i++) {
    siEspera();
    siSolta(SENSOR_SCL); siEspera();
    unsigned long t0 = micros();
    while (!digitalRead(SENSOR_SCL) && micros() - t0 < 1000) {}
    v = (v << 1) | (digitalRead(SENSOR_SDA) ? 1 : 0);
    siBaixa(SENSOR_SCL);
  }
  if (ack) siBaixa(SENSOR_SDA); else siSolta(SENSOR_SDA);
  siEspera();
  siSolta(SENSOR_SCL); siEspera();
  siBaixa(SENSOR_SCL);
  siSolta(SENSOR_SDA);
  return v;
}

static bool acPresente(uint8_t a) {
  siInicia();
  siStart();
  bool ok = siEnvia(a << 1);
  siStop();
  return ok;
}
static bool acEscreve(uint8_t reg, uint8_t v) {
  siStart();
  bool ok = siEnvia(acEnd << 1) && siEnvia(reg) && siEnvia(v);
  siStop();
  return ok;
}
static bool acLerRegs(uint8_t end, uint8_t reg, uint8_t* b, uint8_t n) {
  siInicia();
  siStart();
  if (!siEnvia(end << 1) || !siEnvia(reg)) { siStop(); return false; }
  siStart();                                          // repeated start
  if (!siEnvia((end << 1) | 1)) { siStop(); return false; }
  for (uint8_t i = 0; i < n; i++) b[i] = siRecebe(i < n - 1);
  siStop();
  return true;
}

// Procura o sensor (uma vez). true = achou
bool acDetecta() {
  if (acProcurado) return acTipo != AC_NENHUM;
  acProcurado = true;
  uint8_t id = 0;
  const uint8_t mma[2] = {0x1C, 0x1D};
  for (uint8_t i = 0; i < 2 && acTipo == AC_NENHUM; i++) {
    if (acPresente(mma[i]) && acLerRegs(mma[i], 0x0D, &id, 1) && id == 0x2A) {
      acEnd = mma[i]; acTipo = AC_MMA8452; acLsbG = 512.0f;    // ±4 g, 12 bits
      acEscreve(0x2A, 0x00);            // standby
      acEscreve(0x0E, 0x01);            // ±4 g
      acEscreve(0x2A, 0x19);            // 100 Hz, ativo
    }
  }
  const uint8_t mpu[2] = {0x68, 0x69};
  for (uint8_t i = 0; i < 2 && acTipo == AC_NENHUM; i++) {
    if (acPresente(mpu[i])) {
      acEnd = mpu[i]; acTipo = AC_MPU6050; acLsbG = 4096.0f;   // ±8 g
      acEscreve(0x6B, 0x00); delay(10); // acorda
      acEscreve(0x1C, 0x10);            // ±8 g
      acEscreve(0x1A, 0x04);            // filtro 21 Hz (corta vibração da sirene)
    }
  }
  const uint8_t adx[2] = {0x53, 0x1D};
  for (uint8_t i = 0; i < 2 && acTipo == AC_NENHUM; i++) {
    if (acPresente(adx[i]) && acLerRegs(adx[i], 0x00, &id, 1) && id == 0xE5) {
      acEnd = adx[i]; acTipo = AC_ADXL345; acLsbG = 256.0f;    // resolução cheia
      acEscreve(0x31, 0x0B);            // ±16 g, resolução cheia
      acEscreve(0x2C, 0x09);            // 50 Hz (banda 25 Hz: corta vibração da sirene)
      acEscreve(0x2D, 0x08);            // medindo
    }
  }
  return acTipo != AC_NENHUM;
}

void acNomeSensor() {
  if (acTipo == AC_MPU6050)      lcd.print(F("MPU6050"));
  else if (acTipo == AC_ADXL345) lcd.print(F("ADXL345"));
  else if (acTipo == AC_MMA8452) lcd.print(F("MMA8452"));
  else                           lcd.print(F("NAO ENCONTRADO"));
}

static bool acLeXYZ(float &x, float &y, float &z) {
  uint8_t b[6];
  int16_t rx, ry, rz;
  if (acTipo == AC_MPU6050) {
    if (!acLerRegs(acEnd, 0x3B, b, 6)) return false;
    rx = (int16_t)((b[0] << 8) | b[1]); ry = (int16_t)((b[2] << 8) | b[3]); rz = (int16_t)((b[4] << 8) | b[5]);
  } else if (acTipo == AC_ADXL345) {
    if (!acLerRegs(acEnd, 0x32, b, 6)) return false;
    rx = (int16_t)((b[1] << 8) | b[0]); ry = (int16_t)((b[3] << 8) | b[2]); rz = (int16_t)((b[5] << 8) | b[4]);
  } else if (acTipo == AC_MMA8452) {
    if (!acLerRegs(acEnd, 0x01, b, 6)) return false;
    rx = (int16_t)((b[0] << 8) | b[1]) >> 4; ry = (int16_t)((b[2] << 8) | b[3]) >> 4; rz = (int16_t)((b[4] << 8) | b[5]) >> 4;
  } else return false;
  x = rx / acLsbG; y = ry / acLsbG; z = rz / acLsbG;
  return true;
}

// Lê o sensor (~100 vezes por segundo) e atualiza gravidade e tranco.
// Chame sempre no loop.
void acAtualiza() {
  if (acTipo == AC_NENHUM) return;
  unsigned long agora = millis();
  if (agora - acUltima < 10) return;
  acUltima = agora;
  if (!acLeXYZ(acAx, acAy, acAz)) return;
  if (!acFiltroOk) {
    acGx = acAx; acGy = acAy; acGz = acAz;
    acMagF = sqrt(acAx * acAx + acAy * acAy + acAz * acAz);
    acMagS = acMagF;
    acFiltroOk = true;
  }
  acGx += 0.04f * (acAx - acGx);
  acGy += 0.04f * (acAy - acGy);
  acGz += 0.04f * (acAz - acGz);
  // Tranco = quanto a força total foge de 1 g (o peso parado). Não depende
  // da posição: girar ou inclinar a bomba devagar NÃO conta como tranco.
  // A sirene faz a caixa vibrar (kHz): essa vibração vai e volta e some na
  // média, então o tranco é medido na força filtrada.
  // Compara com a média lenta da própria força (e não com um "1 g" fixo):
  // o sensor dá um pouco mais ou menos que 1 g dependendo da posição, e
  // esse erro fixo fazia a bomba parada nunca contar como parada.
  float mod0 = sqrt(acAx * acAx + acAy * acAy + acAz * acAz);
  // mediana das 3 últimas leituras: some com leitura isolada errada (pico
  // de 1 amostra do I2C / ruído) sem atrasar um tranco de verdade
  static float m1 = 1.0f, m2 = 1.0f;
  float a = mod0, b = m1, c = m2;
  m2 = m1; m1 = mod0;
  float mod = (a > b) ? ((b > c) ? b : ((a > c) ? c : a)) : ((a > c) ? a : ((b > c) ? c : b));
  acMagF += 0.35f * (mod - acMagF);
  acMagS += 0.02f * (acMagF - acMagS);
  acDin = fabs(acMagF - acMagS);
  acDinMed += 0.1f * (acDin - acDinMed);
  // giro: quanto a direção da gravidade mudou desde a última leitura
  {
    float g = sqrt(acGx * acGx + acGy * acGy + acGz * acGz);
    if (g > 0.3f) {
      float nx = acGx / g, ny = acGy / g, nz = acGz / g;
      float dx = nx - acPnx, dy = ny - acPny, dz = nz - acPnz;
      float graus = sqrt(dx * dx + dy * dy + dz * dz) * 57.3f;   // ~ângulo
      float porSeg = graus * 100.0f;                             // 100 leituras/s
      acRot += 0.15f * (porSeg - acRot);
      acPnx = nx; acPny = ny; acPnz = nz;
    }
  }
  if (acDin > acPico) acPico = acDin;
}
void acZeraPico() { acPico = 0; }

// Inclinação em relação à base calibrada (graus)
float acInclinacao() {
  float g = sqrt(acGx * acGx + acGy * acGy + acGz * acGz);
  float b = sqrt(acBx * acBx + acBy * acBy + acBz * acBz);
  if (g < 0.1f || b < 0.1f) return 90.0f;
  float c = (acGx * acBx + acGy * acBy + acGz * acBz) / (g * b);
  if (c > 1.0f) c = 1.0f;
  if (c < -1.0f) c = -1.0f;
  return acos(c) * 57.29578f;
}
bool acParada()  { return acDinMed < acParadoG; }
// Para ESTABILIZAR: bem mais tolerante. Vale a maior entre a folga de parada
// (+50%) e 40% do limite de tranco. Assim ruído do sensor, vibração da
// sirene ou mesa balançando não impedem; só mexer de verdade impede.
float acFolgaEstab() {
  // v9.2.4: volta a ser a folga de parada calibrada. Com o erro de 1 g
  // corrigido (v9.2.0) e a mediana (v9.2.3), parada na mesa dá ~0,00 g e
  // na mão ~0,05 g: a folga separa as duas coisas.
  return acParadoG;
}
bool acNaBase()  { return acInclinacao() <= acZona && acParada(); }

void acCarregaCal() {
  if (EEPROM.read(ACEL_OK_EE) != 0xA5) { acCalibrado = false; return; }
  int16_t v[3];
  for (uint8_t i = 0; i < 3; i++)
    v[i] = (int16_t)(EEPROM.read(ACEL_BASE_EE + i * 2) | (EEPROM.read(ACEL_BASE_EE + i * 2 + 1) << 8));
  acBx = v[0] / 1000.0f; acBy = v[1] / 1000.0f; acBz = v[2] / 1000.0f;
  acZona = EEPROM.read(ACEL_ZONA_EE);
  if (acZona < 1 || acZona > 45) acZona = 10;
  uint16_t l = EEPROM.read(ACEL_LIM_EE) | (EEPROM.read(ACEL_LIM_EE + 1) << 8);
  acLimite = (l >= 50 && l <= 8000) ? l / 1000.0f : 0.80f;
  uint8_t p = EEPROM.read(ACEL_PARADA_EE);
  acParadoG = (p >= 1 && p <= 50) ? p / 100.0f : 0.04f;
  acCalibrado = true;
}
void quimSomCarrega() {
  uint8_t v = EEPROM.read(QUIM_SOM_EE);
  quimSom = (v <= 0x0F) ? v : 0x0F;
}

// Grava direto na EEPROM (fica salva ao desligar, até no modo teste)
void acSalvaCal() {
  int16_t v[3] = {(int16_t)(acBx * 1000), (int16_t)(acBy * 1000), (int16_t)(acBz * 1000)};
  for (uint8_t i = 0; i < 3; i++) {
    EEPROM.update(ACEL_BASE_EE + i * 2, v[i] & 0xFF);
    EEPROM.update(ACEL_BASE_EE + i * 2 + 1, (v[i] >> 8) & 0xFF);
  }
  EEPROM.update(ACEL_ZONA_EE, acZona);
  uint16_t l = (uint16_t)(acLimite * 1000);
  EEPROM.update(ACEL_LIM_EE, l & 0xFF);
  EEPROM.update(ACEL_LIM_EE + 1, l >> 8);
  EEPROM.update(ACEL_PARADA_EE, (uint8_t)(acParadoG * 100 + 0.5f));
  EEPROM.update(ACEL_OK_EE, 0xA5);
  acCalibrado = true;
}

// Barra de 0 a 20 colunas (valor / máximo)
static void acBarra(uint8_t lin, float v, float max) {
  int n = (max > 0) ? (int)(v / max * 20.0f + 0.5f) : 0;
  if (n > 20) n = 20;
  lcd.setCursor(0, lin);
  for (int i = 0; i < 20; i++) {
    if (i < n) lcd.write(255);
    else lcd.print(i == 19 ? '|' : ' ');
  }
}

bool acCalibraBase();
void acCalibraZona();
void acCalibraParada();
void acCalibraTranco();
void acTestar();

// ---------- CONFIG > SENSOR (3 opções separadas) ----------
// Prepara o sensor; false = não achou (mostra o aviso)
bool acPreparaConfig() {
  lcd.clear();
  lcd.setCursor(0, 1); lcd.print(F("Procurando sensor..."));
  bool achou = acDetecta();
  acCarregaCal();
  if (achou) return true;
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("SENSOR: ")); acNomeSensor();
  lcd.setCursor(0, 1); lcd.print(F("Confira SDA(A9) e"));
  lcd.setCursor(0, 2); lcd.print(F("SCL(A10), VCC e GND"));
  playTone(800, 300);
  delay(3000);
  return false;
}

// 4-Sensor: BASE  -> calibra a base reta e depois a zona morta
void configureSensorBase() {
  if (!acPreparaConfig()) return;
  if (!acCalibraBase()) return;
  acCalibraZona();
  acCalibraParada();
}
// 5-Sensor: CORRIDA -> limite de tranco (andando/correndo, salva o pico)
void configureSensorCorrida() {
  if (!acPreparaConfig()) return;
  acCalibraTranco();
}
// 6-Sensor: TESTAR
void configureSensorTeste() {
  if (!acPreparaConfig()) return;
  acTestar();
}

// 1) Base: bomba parada numa base reta e firme; mede a gravidade por 3 s
bool acCalibraBase() {
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("== CALIBRAR BASE =="));
  lcd.setCursor(0, 1); lcd.print(F("Ponha a bomba numa"));
  lcd.setCursor(0, 2);
  if (acCalibrado) { lcd.print(F("base reta (salva:OK)")); }
  else             { lcd.print(F("base reta e firme")); }
  lcd.setCursor(0, 3); lcd.print(F("A=Calibrar C=Volta"));
  while (true) {
    char k = getKeyWithBeep();
    if (k == 'C') return false;
    if (k == 'A') break;
    delay(30);
  }
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("== CALIBRAR BASE =="));
  lcd.setCursor(0, 1); lcd.print(F("Nao mexa..."));
  delay(800);
  float sx = 0, sy = 0, sz = 0, maxMov = 0;
  float x, y, z, px = 0, py = 0, pz = 0;
  uint16_t n = 0;
  unsigned long t0 = millis();
  while (millis() - t0 < 3000) {
    if (acLeXYZ(x, y, z)) {
      if (n > 0) {
        float d = sqrt((x - px) * (x - px) + (y - py) * (y - py) + (z - pz) * (z - pz));
        if (d > maxMov) maxMov = d;
      }
      px = x; py = y; pz = z;
      sx += x; sy += y; sz += z; n++;
    }
    int p = (millis() - t0) * 20 / 3000;
    lcd.setCursor(0, 2);
    for (int i = 0; i < 20; i++) { if (i < p) lcd.write(255); else lcd.print(' '); }
    delay(10);
  }
  if (n < 50 || maxMov > 0.15f) {
    lcd.setCursor(0, 1); lcd.print(F("Mexeu ou sem leitura"));
    lcd.setCursor(0, 3); lcd.print(F("Tente de novo       "));
    playTone(600, 400);
    delay(2000);
    return false;
  }
  acBx = sx / n; acBy = sy / n; acBz = sz / n;
  acFiltroOk = false;
  acSalvaCal();
  lcd.setCursor(0, 1); lcd.print(F("BASE SALVA!         "));
  lcd.setCursor(0, 3); lcd.print(F("Agora: zona morta   "));
  playTone(2000, 100); delay(120); playTone(2600, 150);
  delay(1500);
  return true;
}

// 2) Zona morta: incline até o máximo aceitável na base e salve (ou 2/8)
void acCalibraZona() {
  if (!acCalibrado) {
    lcd.clear(); lcd.setCursor(0, 1); lcd.print(F("Calibre a base antes"));
    playTone(600, 300); delay(1800); return;
  }
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("=== ZONA  MORTA ===="));
  lcd.setCursor(0, 3); lcd.print(F("A=Salva 2/8 C=Volta"));
  unsigned long ultTela = 0;
  while (true) {
    acAtualiza();
    char k = teclaLer();
    if (k == 'C') return;
    if (k == 'A') {
      float a = acInclinacao();
      uint8_t z = (uint8_t)(a + 0.99f);
      if (z < 2) z = 2;
      if (z > 45) z = 45;
      acZona = z;
      acSalvaCal();
      playTone(2000, 100); delay(120); playTone(2600, 150);
      lcd.setCursor(0, 2); lcd.print(F("SALVO: ")); lcd.print(acZona); lcd.print(F(" graus      "));
      delay(1500);
      return;
    }
    if (k == '2' && acZona < 45) { acZona++; acSalvaCal(); keyBeep(1800, 40); }
    if (k == '8' && acZona > 1)  { acZona--; acSalvaCal(); keyBeep(1800, 40); }
    if (millis() - ultTela >= 200) {
      ultTela = millis();
      lcd.setCursor(0, 1); lcd.print(F("Inclinacao: ")); lcd.print(acInclinacao(), 1); lcd.print(F("    "));
      lcd.setCursor(0, 2); lcd.print(F("Zona salva: ")); lcd.print(acZona); lcd.print(F(" graus "));
    }
  }
}

// 2b) Folga de PARADA (zona morta do movimento): quanto ela pode "tremer"
// e ainda contar como parada. A = mede sozinho (3 s parada), 2/8 = ajusta.
void acCalibraParada() {
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("=== FOLGA PARADA ==="));
  lcd.setCursor(0, 3); lcd.print(F("A=Auto 2/8 C=Pronto"));
  unsigned long ultTela = 0;
  while (true) {
    acAtualiza();
    char k = teclaLer();
    if (k == 'C') return;
    if (k == '2' && acParadoG < 0.495f) { acParadoG += 0.01f; acSalvaCal(); keyBeep(1800, 40); }
    if (k == '8' && acParadoG > 0.015f) { acParadoG -= 0.01f; acSalvaCal(); keyBeep(1800, 40); }
    if (k == 'A') {                       // mede o "tremor" parada por 3 s
      lcd.setCursor(0, 2); lcd.print(F("Medindo, nao mexa..."));
      float maior = 0;
      unsigned long t0 = millis();
      while (millis() - t0 < 3000) {
        acAtualiza();
        if (millis() - t0 > 500 && acDinMed > maior) maior = acDinMed;
        delay(2);
      }
      float f = maior * 2.0f + 0.02f;     // folga = dobro do tremor + margem
      if (f < 0.02f) f = 0.02f;
      if (f > 0.50f) f = 0.50f;
      acParadoG = f;
      acSalvaCal();
      playTone(2000, 100); delay(120); playTone(2600, 150);
      lcd.setCursor(0, 2); lcd.print(F("                    "));
    }
    if (millis() - ultTela >= 200) {
      ultTela = millis();
      lcd.setCursor(0, 1); lcd.print(F("Agora ")); lcd.print(acDinMed, 2);
      lcd.print(F(" Folga ")); lcd.print(acParadoG, 2); lcd.print(F(" "));
      lcd.setCursor(0, 2);
      lcd.print(acParada() ? F("  PARADA: OK        ") : F("  MEXENDO           "));
    }
  }
}

// 3) Limite de tranco: ande/corra no máximo aceitável e salve o pico
void acCalibraTranco() {
  if (!acCalibrado) {
    lcd.clear(); lcd.setCursor(0, 1); lcd.print(F("Calibre a base antes"));
    playTone(600, 300); delay(1800); return;
  }
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("== LIMITE TRANCO ==="));
  lcd.setCursor(0, 3); lcd.print(F("A=Salva B=Zera C=Sai"));
  acZeraPico();
  unsigned long ultTela = 0;
  while (true) {
    acAtualiza();
    char k = teclaLer();
    if (k == 'C') return;
    if (k == 'B') { acZeraPico(); keyBeep(1500, 60); }
    if (k == '2') { acLimite += 0.05f; acSalvaCal(); keyBeep(1800, 40); }
    if (k == '8' && acLimite > 0.10f) { acLimite -= 0.05f; acSalvaCal(); keyBeep(1800, 40); }
    if (k == 'A') {
      if (acPico < 0.05f) { playTone(600, 300); continue; }
      acLimite = acPico;
      acSalvaCal();
      playTone(2000, 100); delay(120); playTone(2600, 150);
      lcd.setCursor(0, 1); lcd.print(F("SALVO: ")); lcd.print(acLimite, 2); lcd.print(F(" g          "));
      delay(1500);
      return;
    }
    if (millis() - ultTela >= 150) {
      ultTela = millis();
      lcd.setCursor(0, 1); lcd.print(F("Pico ")); lcd.print(acPico, 2);
      lcd.print(F("g Lim ")); lcd.print(acLimite, 2); lcd.print(F("g "));
      acBarra(2, acDin, acLimite * 1.5f);
    }
  }
}

// 4) Testar: mostra inclinação, tranco, "NA BASE" e avisa o tranco
void acTestar() {
  if (!acCalibrado) {
    lcd.clear(); lcd.setCursor(0, 1); lcd.print(F("Calibre a base antes"));
    playTone(600, 300); delay(1800); return;
  }
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("TESTE SENSOR  C=Sai"));
  unsigned long ultTela = 0, ultTranco = 0;
  while (true) {
    acAtualiza();
    char k = teclaLer();
    if (k == 'C') return;
    unsigned long agora = millis();
    if (acDin > acLimite && agora - ultTranco > 800) {
      ultTranco = agora;
      playTone(3000, 150);
      setLED(redLedPin, HIGH);
    }
    if (agora - ultTranco > 400) setLED(redLedPin, LOW);
    if (agora - ultTela >= 150) {
      ultTela = agora;
      lcd.setCursor(0, 1); lcd.print(F("Inc ")); lcd.print(acInclinacao(), 1);
      lcd.print(F(" Tr ")); lcd.print(acDinMed, 2); lcd.print(F("g  "));
      lcd.setCursor(0, 2);
      if (agora - ultTranco < 800)  lcd.print(F("   !!! TRANCO !!!   "));
      else if (acNaBase())          lcd.print(F("  NA BASE (parada)  "));
      else if (acParada())          lcd.print(F("  PARADA, INCLINADA "));
      else                          lcd.print(F("  EM MOVIMENTO      "));
      acBarra(3, acDin, acLimite);
    }
  }
}

// CONFIG > 7-Beep químico: sons da Bomba Química antes/depois da coleta
void configureBeepQuimico() {
  quimSomCarrega();
  int sel = 0;
  bool redesenha = true;
  while (true) {
    if (redesenha) {
      redesenha = false;
      lcd.clear();
      for (uint8_t i = 0; i < 4; i++) {
        lcd.setCursor(0, i);
        lcd.print(i == sel ? '>' : ' ');
        if (i == 0)      lcd.print(F("Beep jogo"));
        else if (i == 1) lcd.print(F("Beep transporte"));
        else if (i == 2) lcd.print(F("Geiger jogo"));
        else             lcd.print(F("Geiger transp."));
        lcd.setCursor(17, i);
        lcd.print((quimSom & (1 << i)) ? F("SIM") : F("NAO"));
      }
    }
    char k = getKeyWithBeep();
    if (k == '#') { sel = (sel + 1) % 4; redesenha = true; }
    else if (k == '*') { sel = (sel + 3) % 4; redesenha = true; }
    else if (k >= '1' && k <= '4') { sel = k - '1'; quimSom ^= (1 << sel); EEPROM.update(QUIM_SOM_EE, quimSom); redesenha = true; }
    else if (k == 'A') { quimSom ^= (1 << sel); EEPROM.update(QUIM_SOM_EE, quimSom); redesenha = true; }
    else if (k == 'C') return;
    delay(40);
  }
}

// v9.6.0: grava o padrão de um modo (roda a configuração dele até o ARME A BOMBA)
void padraoGravar(int slot) {
  lcd.clear();
  lcd.setCursor(0,0); lcd.print(PADRAO_NOMES[slot]);
  lcd.setCursor(0,1); lcd.print(F("Configure como se"));
  lcd.setCursor(0,2); lcd.print(F("fosse jogar. No ARME"));
  lcd.setCursor(0,3); lcd.print(F("A BOMBA ele salva."));
  delay(2500);
  padraoLen = 0; padraoPos = 0; padraoEstourou = false;
  padraoTocando = false;
  padraoGravando = slot + 1;
  switch (PADRAO_MODOS[slot]) {
    case 1: modeCronometer(); break;
    case 2: modeAlarm(); break;
    case 3: modePasswordDefuse(); break;
    case 4: modeDefuseCS(); break;
    case 5: modeDominion(); break;
    case 6: modeCapture(); break;
    case 7: modeDemolition(); break;
    case 8: modeWireDefuse(); break;
    case 9: modeColete(); break;
    case 22: modeVIPDefuse(); break;
    case 25: modeQuimica(); break;
  }
  if (padraoGravando) {                        // saiu antes do ARME A BOMBA (C, erro)
    padraoGravando = 0;
    lcd.clear();
    lcd.setCursor(0,1); lcd.print(F("Saiu antes do ARME"));
    lcdCentro(2, F("PADRAO NAO SALVO"));
    playTone(800, 300);
    delay(1800);
  }
  radarModoMenu = 0;
}

// v9.6.0: CONFIG > 8-Padroes de jogo
void menuPadroes() {
  int sel = 0;                                 // 0 = TODOS, 1..11 = modos
  const int total = PADRAO_N_SLOTS + 1;
  bool redesenha = true;
  while (true) {
    if (redesenha) {
      lcd.clear();
      lcd.setCursor(0,0); lcd.print(F("PADROES DE JOGO"));
      int primeiro = (sel < 1) ? 0 : sel - 1;
      if (primeiro > total - 2) primeiro = total - 2;
      for (int lin = 0; lin < 2; lin++) {
        int op = primeiro + lin;
        lcd.setCursor(0, lin + 1);
        lcd.print(op == sel ? '>' : ' ');
        if (op == 0) lcd.print(F("TODOS OS MODOS"));
        else {
          lcd.print(PADRAO_NOMES[op - 1]);
          lcd.setCursor(15, lin + 1);
          lcd.print(padraoExiste(op - 1) ? F("SALVO") : F(" ----"));
        }
      }
      lcd.setCursor(0,3); lcd.print(F("A=Grava B=Apag C=Sai"));
      redesenha = false;
    }
    char k = getKeyWithBeep();
    if (k == '#') { sel = (sel + 1) % total; redesenha = true; }
    else if (k == '*') { sel = (sel + total - 1) % total; redesenha = true; }
    else if (k == 'A') {
      if (sel == 0) {                          // todos, um por um
        for (int i = 0; i < PADRAO_N_SLOTS; i++) {
          lcd.clear();
          lcd.setCursor(0,0); lcd.print(F("TODOS: ")); lcd.print(i + 1); lcd.print('/'); lcd.print(PADRAO_N_SLOTS);
          lcd.setCursor(0,1); lcd.print(PADRAO_NOMES[i]);
          lcd.setCursor(0,2); lcd.print(padraoExiste(i) ? F("Ja tem padrao salvo") : F("Sem padrao"));
          lcd.setCursor(0,3); lcd.print(F("A=Grava B=Pula C=Sai"));
          char r = 0;
          while (r != 'A' && r != 'B' && r != 'C') { r = getKeyWithBeep(); delay(30); }
          if (r == 'C') break;
          if (r == 'A') padraoGravar(i);
        }
      } else {
        padraoGravar(sel - 1);
      }
      redesenha = true;
    }
    else if (k == 'B' && sel > 0) {
      lcd.clear();
      lcd.setCursor(0,1); lcd.print(F("Apagar padrao de"));
      lcd.setCursor(0,2); lcd.print(PADRAO_NOMES[sel - 1]); lcd.print('?');
      lcd.setCursor(0,3); lcd.print(F("A=Sim  C=Nao"));
      char r = 0;
      while (r != 'A' && r != 'C') { r = getKeyWithBeep(); delay(30); }
      if (r == 'A') { padraoApaga(sel - 1); playTone(1500, 100); }
      redesenha = true;
    }
    else if (k == 'C') return;
    delay(40);
  }
}

// v9.6.0: ao abrir um modo com padrão salvo. false = voltar ao menu
bool padraoPerguntar(int modoMenu) {
  int slot = padraoSlot(modoMenu);
  if (slot < 0 || !padraoExiste(slot)) return true;      // sem padrão: igual antes
  lcd.clear();
  lcd.setCursor(0,0); lcd.print(PADRAO_NOMES[slot]);
  lcd.setCursor(0,1); lcd.print(F("1=Usar padrao salvo"));
  lcd.setCursor(0,2); lcd.print(F("2=Configurar agora"));
  lcd.setCursor(0,3); lcd.print(F("C=Voltar"));
  while (true) {
    char k = getKeyWithBeep();
    if (k == '1') { padraoCarrega(slot); padraoTocando = padraoLen > 0; return true; }
    if (k == '2') return true;
    if (k == 'C') return false;
    delay(40);
  }
}

// v9.7.0: CONFIG > 0 - TESTE RÁPIDO: as teclas da configuração são
// "digitadas" sozinhas (mesmo sistema dos padrões) e o jogo já arma.
//  Química: 3 min | só tempo total | trancos/estab/parada padrão | coletar 3 s
//           | modo | (começo do duelo) | sem relé | inicia em 0 | A
const uint8_t TR_N = 8;
const char TRN0[] PROGMEM = "Q Separados";
const char TRN1[] PROGMEM = "Q Duelo";
const char TRN2[] PROGMEM = "Q Duelo coletada";
const char TRN3[] PROGMEM = "Q Explosao";
const char TRN4[] PROGMEM = "Q Duelo BASE";
const char TRN5[] PROGMEM = "Q Botao B";
const char TRN6[] PROGMEM = "Q Duelo A/D";
const char TRN7[] PROGMEM = "Dominio cartao";
const char* const TR_NOMES[TR_N] PROGMEM = {TRN0, TRN1, TRN2, TRN3, TRN4, TRN5, TRN6, TRN7};
const char TRK0[] PROGMEM = "3A1AAA3A21BAA";
const char TRK1[] PROGMEM = "3A1AAA3A2311BAA";
const char TRK2[] PROGMEM = "3A1AAA3A232A1BAA";
const char TRK3[] PROGMEM = "3A11AAA3A2312BAA";
const char TRK4[] PROGMEM = "3A1AAA3A2411BAA";
const char TRK5[] PROGMEM = "3A1AAA3A11BAA";
const char TRK6[] PROGMEM = "3A1AAA3A1211BAA";
const char TRK7[] PROGMEM = "3A2B3ABAAA";
const char* const TR_TECLAS[TR_N] PROGMEM = {TRK0, TRK1, TRK2, TRK3, TRK4, TRK5, TRK6, TRK7};

void testeRapido() {
  int sel = 0, mostrado = -1;
  while (true) {
    if (sel != mostrado) {
      lcd.clear();
      lcd.setCursor(0, 0); lcd.print(F("TESTE RAPIDO A=Vai"));
      int primeiro = (sel < 3) ? 0 : sel - 2;
      for (int lin = 0; lin < 3; lin++) {
        int op = primeiro + lin;
        if (op >= TR_N) break;
        lcd.setCursor(0, lin + 1);
        lcd.print(op == sel ? '>' : ' ');
        lcd.print(op + 1);
        lcd.print('-');
        lcd.print((const __FlashStringHelper*)pgm_read_ptr(&TR_NOMES[op]));
      }
      mostrado = sel;
    }
    char k = getKeyWithBeep();
    if (k == 'C') return;
    if (k == '#') { sel = (sel + 1) % TR_N; continue; }
    if (k == '*') { sel = (sel + TR_N - 1) % TR_N; continue; }
    if (k >= '1' && k <= '0' + TR_N) sel = k - '1';
    else if (k != 'A') { delay(40); continue; }
    // carrega as teclas e roda o modo
    const char* tk = (const char*)pgm_read_ptr(&TR_TECLAS[sel]);
    padraoLen = strlen_P(tk);
    if (padraoLen > PADRAO_MAX_TECLAS) padraoLen = PADRAO_MAX_TECLAS;
    for (uint8_t i = 0; i < padraoLen; i++) padraoBuf[i] = (char)pgm_read_byte(tk + i);
    padraoPos = 0;
    padraoGravando = 0;
    padraoTocando = true;
    if (sel == 7) modeDominion(); else modeQuimicaJogo();
    padraoTocando = false;
    btnCartaoModo = false;
    mostrado = -1;
  }
}

// v9.7.6: Domínio/Captura - tela "Capturar com" na configuração do jogo.
// false = cancelou (C) ou falta cartão
bool perguntaEntrada(const char* T) {
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(T);
  lcd.setCursor(0, 1); lcd.print(F("Capturar com: C=Sair"));
  lcd.setCursor(0, 2); lcd.print(F("1=Botao  2=Cartao"));
  lcd.setCursor(0, 3); lcd.print(F("3=Botao ou cartao"));
  while (true) {
    char k = getKeyWithBeep();
    if (k >= '1' && k <= '3') { equipeEntrada = k - '1'; break; }
    if (k == 'C') return false;
    delay(40);
  }
  if (equipeEntrada != ENT_BOTAO && (rfidTotal('A') == 0 || rfidTotal('D') == 0)) {
    lcd.clear();
    lcd.setCursor(0, 0); lcd.print(T);
    lcd.setCursor(0, 1); lcd.print(rfidTotal('A') == 0 ? F("ALPHA sem cartoes") : F("DELTA sem cartoes"));
    lcd.setCursor(0, 2); lcd.print(F("Cadastre em CONFIG"));
    lcd.setCursor(0, 3); lcd.print(F("> Config RFID"));
    playTone(800, 300);
    delay(3500);
    return false;
  }
  return true;
}

void menuConfiguration() {
  int selectedOption = 0;
  int lastDisplayedOption = -1;
  const int totalOptions = 11;                 // v9.10.0: + "Kit pelo radar"
  
  while (true) {
    if (selectedOption != lastDisplayedOption) {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print(F("CONFIG  A=OK C=Volta"));
      int primeiro = (selectedOption < 3) ? 0 : selectedOption - 2;   // rola a lista
      for (int lin = 0; lin < 3; lin++) {
        int op = primeiro + lin;
        lcd.setCursor(0, lin + 1);
        lcd.print(op == selectedOption ? '>' : ' ');
        if (op == 0)      lcd.print(F("1-Config RFID"));
        else if (op == 1) lcd.print(F("2-Modo Stealth"));
        else if (op == 2) lcd.print(F("3-Sons e Sirene"));
        else if (op == 3) lcd.print(F("4-Sensor: BASE"));
        else if (op == 4) lcd.print(F("5-Sensor: CORRIDA"));
        else if (op == 5) lcd.print(F("6-Sensor: TESTAR"));
        else if (op == 6) lcd.print(F("7-Beep quimico"));
        else if (op == 7) lcd.print(F("8-Padroes de jogo"));
        else if (op == 8) lcd.print(F("9-Tempo abertura"));
        else if (op == 9) lcd.print(F("0-Teste rapido"));
        else              lcd.print(kitRadarLigado() ? F("Kit radar: SIM") : F("Kit radar: NAO"));
      }
      lastDisplayedOption = selectedOption;
    }
    
    char k = getKeyWithBeep();
    
    if (k == '#') {
      selectedOption++;
      if (selectedOption >= totalOptions) selectedOption = 0;
      delay(150);
    }
    else if (k == '*') {
      selectedOption--;
      if (selectedOption < 0) selectedOption = totalOptions - 1;
      delay(150);
    }
    else if (k == 'A' || (k >= '0' && k <= '9')) {
      if (k >= '1' && k <= '9') selectedOption = k - '1';   // número = entra direto
      if (k == '0') selectedOption = 9;                     // v9.7.0
      if (selectedOption == 0) configureRFID();
      else if (selectedOption == 1) configureStealthMode();
      else if (selectedOption == 2) configureSounds();
      else if (selectedOption == 3) configureSensorBase();
      else if (selectedOption == 4) configureSensorCorrida();
      else if (selectedOption == 5) configureSensorTeste();
      else if (selectedOption == 6) configureBeepQuimico();
      else if (selectedOption == 7) menuPadroes();          // v9.6.0
      else if (selectedOption == 9) testeRapido();          // v9.7.0
      else if (selectedOption == 10) {                      // v9.10.0: kit defuse pelo radar
        bool novo = !kitRadarLigado();
        EEPROM.update(KIT_RADAR_EE, novo ? 0x5A : 0x00);
        lcd.clear();
        lcdCentro(0, F("KIT PELO RADAR"));
        lcdCentro(1, novo ? F("LIGADO") : F("DESLIGADO"));
        lcdCentro(2, novo ? F("CS: radar colado") : F("So a caixinha/botao"));
        lcdCentro(3, novo ? F("desarma igual kit") : F("desarmam no CS"));
        playTone(novo ? 2000 : 900, 120); delay(1800);
      }
      else {                                                // v9.7.5: tempo da tela de abertura (CONFIG 9)
        int sg = askNumber("CONFIG  ABERTURA", "Abertura (s): ", bootSeg(), 2, 14);
        if (sg != -1) {
          if (sg < 1) sg = 1;
          if (sg > 30) sg = 30;
          EEPROM.update(BOOT_SEG_EE, (uint8_t)sg);
          lcd.clear(); lcd.setCursor(0, 1); lcd.print(F("  Abertura: ")); lcd.print(sg); lcd.print(F(" s"));
          playTone(2000, 80); delay(1200);
        }
      }
      lastDisplayedOption = -1;
    }
    else if (k == 'C') {
      return;
    }
    
    delay(50);
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MENU SONS E SIRENE - v7.4.0
//  1-Localizador: CHIRP / HI-LO / WAIL / EMERG. / YELP / WAIL G / YELP R /
//                 PHASER / HORN / DESLIG   (B = testar)
//  2-Volume piezo: TESTE, 1..5 (o localizador toca no máximo, menos no TESTE)
//     A abre a tela de volume: # sobe, * desce, B testa, A/C volta (v9.5.3)
//  3-Beep tempo:  BUZZER / SIRENE (onde tocam os bipes de contagem)
//  (ligar/desligar os bipes fica em STEALTH > Beep)
// ══════════════════════════════════════════════════════════════════════════

// v9.5.3 - tela de volume: # sobe, * desce (sem dar a volta)
void ajustarVolume() {
  bool redraw = true;
  bool tocando = false;
  while (true) {
    if (redraw) {
      lcd.clear();
      lcd.setCursor(0, 0); lcd.print(F("  VOLUME DA SIRENE"));
      lcd.setCursor(3, 1);
      if (piezoVolume == VOL_TESTE) {
        lcd.print(F("TESTE (baixo)"));
      } else {
        for (int i = 1; i <= 5; i++) { if (i <= piezoVolume) lcd.write(255); else lcd.print('-'); }
        lcd.print(F("   "));
        lcd.print(piezoVolume);
        lcd.print(F("/5"));
      }
      lcd.setCursor(0, 2); lcd.print(F("#=Sobe     *=Desce"));
      lcd.setCursor(0, 3); lcd.print(F("B=Testa  A/C=Volta"));
      redraw = false;
    }
    char k = getKeyWithBeep();
    if (k == '#' || k == '*') {
      uint8_t antes = piezoVolume;
      if (k == '#' && piezoVolume < 5) piezoVolume++;             // TESTE(0) -> 1 -> ... -> 5
      if (k == '*' && piezoVolume > VOL_TESTE) piezoVolume--;     // 5 -> ... -> 1 -> TESTE
      if (piezoVolume != antes) {
        sirenStop();
        sirenStart(SND_ALPHA);                                    // amostra no volume novo
        tocando = true;
        redraw = true;
      } else {
        playTone(600, 80);                                        // já está no limite
      }
      delay(120);
    } else if (k == 'B') {
      if (tocando) { sirenStop(); tocando = false; }
      else { sirenStart(SND_MECANICA); tocando = true; }
    } else if (k == 'A' || k == 'C') {
      sirenStop();
      saveStealthConfig();
      return;
    }
    if (tocando && !sirenActive()) tocando = false;
    delay(50);
  }
}

void configureSounds() {
  // Opções (ficam agrupadas: localizador e os dois tempos dele juntos)
  enum { OP_LOC = 0, OP_LOC_MENU, OP_LOC_JOGO, OP_VOLUME, OP_BEEP, OP_TECLAS, OP_TEMA };
  int selectedOption = 0;
  const int totalOptions = 7;
  bool redraw = true;
  bool testando = false;
  
  while (true) {
    if (redraw) {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print(F("A=Muda B=Testa C=Sai"));
      int primeiro = (selectedOption < 3) ? 0 : selectedOption - 2;   // rola a lista
      if (primeiro > totalOptions - 3) primeiro = totalOptions - 3;
      for (int lin = 0; lin < 3; lin++) {
        int op = primeiro + lin;
        lcd.setCursor(0, lin + 1);
        lcd.print(op == selectedOption ? '>' : ' ');
        lcd.print(op + 1);
        lcd.print('-');
        if (op == OP_LOC) {
          lcd.print(F("Localiz."));
          lcd.setCursor(13, lin + 1);
          lcd.print(NOMES_LOC[locatorType]);
        } else if (op == OP_LOC_MENU || op == OP_LOC_JOGO) {
          lcd.print(op == OP_LOC_MENU ? F("LOC MENU") : F("LOC JOGO"));
          lcd.setCursor(13, lin + 1);
          uint8_t m = (op == OP_LOC_MENU) ? locMenuMin : locJogoMin;
          if (m < 10) lcd.print(' ');
          lcd.print(m);
          lcd.print(F(" min"));
        } else if (op == OP_VOLUME) {
          lcd.print(F("Volume"));
          lcd.setCursor(13, lin + 1);
          if (piezoVolume == VOL_TESTE) {
            lcd.print(F("TESTE"));
          } else {
            for (int i = 1; i <= 5; i++) {
              if (i <= piezoVolume) lcd.write(255); else lcd.print('-');
            }
          }
        } else if (op == OP_BEEP) {
          lcd.print(F("Beep tempo"));
          lcd.setCursor(13, lin + 1);
          lcd.print(beepOut == BEEP_PIEZO ? F("SIRENE") : F("BUZZER"));
        } else if (op == OP_TECLAS) {
          lcd.print(F("Teclas"));
          lcd.setCursor(13, lin + 1);
          lcd.print(teclaOut == BEEP_PIEZO ? F("SIRENE") : F("BUZZER"));
        } else {
          lcd.print(F("Tema"));
          lcd.setCursor(13, lin + 1);
          lcd.print(temaSom == TEMA_RONIN ? F("RONIN") : F("NORMAL"));
        }
      }
      redraw = false;
    }
    
    char k = getKeyWithBeep();
    
    if (k == '#') {
      selectedOption = (selectedOption + 1) % totalOptions;
      redraw = true;
      delay(150);
    }
    else if (k == '*') {
      selectedOption = (selectedOption + totalOptions - 1) % totalOptions;
      redraw = true;
      delay(150);
    }
    else if (k == 'A') {
      if (selectedOption == OP_LOC) {
        locatorType = (locatorType + 1) % (NUM_LOCALIZADORES + 1);
        if (testando) { sirenStop(); testando = false; }
      } else if (selectedOption == OP_LOC_MENU) {
        locMenuMin = (locMenuMin % 10) + 1;       // 1 -> 2 -> ... -> 10 -> 1
      } else if (selectedOption == OP_LOC_JOGO) {
        locJogoMin = (locJogoMin % 10) + 1;
      } else if (selectedOption == OP_VOLUME) {
        if (testando) { sirenStop(); testando = false; }
        ajustarVolume();                          // v9.5.3: tela própria, # sobe / * desce
      } else if (selectedOption == OP_BEEP) {
        beepOut = (beepOut == BEEP_PIEZO) ? BEEP_BUZZER : BEEP_PIEZO;
        updateBeepMode();
        // amostra de tick na saída escolhida (mesmo com o Stealth desligado)
        if (beepOut == BEEP_PIEZO) piezoBeep(2000, 120);
        else tone(buzzerPin, 2000, 120);
      } else if (selectedOption == OP_TEMA) {
        temaSom = (temaSom == TEMA_RONIN) ? TEMA_NORMAL : TEMA_RONIN;
        sirenStart(somTema(SND_VIT_ALPHA));       // amostra do tema
        testando = true;
      } else {
        teclaOut = (teclaOut == BEEP_PIEZO) ? BEEP_BUZZER : BEEP_PIEZO;
        if (testando) { sirenStop(); testando = false; }
        delay(80);
        tomFeedback(1800, 120);                   // amostra na saída nova
      }
      saveStealthConfig();
      redraw = true;
    }
    else if (k == 'B') {
      if (testando) {
        sirenStop();
        testando = false;
      } else if ((selectedOption == OP_LOC || selectedOption == OP_LOC_MENU ||
                  selectedOption == OP_LOC_JOGO) && locatorType < NUM_LOCALIZADORES) {
        sirenStart(locatorSound(locatorType), 9000);   // sempre volume máximo
        testando = true;
      } else if (selectedOption == OP_VOLUME) {
        sirenStart(SND_MECANICA);                      // no volume escolhido
        testando = true;
      } else if (selectedOption == OP_TEMA) {
        sirenStart(somTema(SND_VIT_ALPHA));            // amostra do tema
        testando = true;
      }
    }
    else if (k == 'C') {
      sirenStop();
      return;
    }
    
    if (testando && !sirenActive()) testando = false;
    delay(50);
  }
}

// ══════════════════════════════════════════════════════════════════════════
// FUNÇÕES AUXILIARES
// ══════════════════════════════════════════════════════════════════════════

void startRelayPulse(bool useRelayAux, int relayAuxTime, bool modoCS) {
  lcd.clear();
  lcd.setCursor(1,1);  // "Iniciando jogo..." = 17 chars → (20-17)/2 = 1
  lcd.print(F("Iniciando jogo..."));
  lcd.setCursor(5,2);  // "Rele ativo" = 10 chars → (20-10)/2 = 5
  lcd.print(F("Rele ativo"));
  
  endHornStarted = false;
  // Sirene de ataque aéreo (~7 s) em segundo plano (todos os modos).
  sirenStart(modoCS ? SND_MECANICA : SND_AEREA);
  
  // Sorteia o "bomb site" do jogo: tom do bipe de contagem (A agudo / B grave)
  randomSeed(micros() ^ analogRead(A7));
  csBipeFreq = random(2) ? CS_BIPE_SITE_A : CS_BIPE_SITE_B;
  
  relayWrite(LOW);
  setLED(redLedPin, HIGH);
  
  delay(1300);
  
  relayWrite(HIGH);
  setLED(redLedPin, LOW);
  lcd.clear();
}

void checkRelayAux() {
  if (relayAuxActive) {
    if (millis() - relayAuxStartTime >= relayAuxDuration) {
      digitalWrite(relayAuxPin, HIGH);
      relayAuxActive = false;
    }
  }
}

void displayTime(int totalSeconds, int row, int col) {
  int mins = totalSeconds / 60;
  int secs = totalSeconds % 60;
  lcd.setCursor(col, row);
  if (mins < 10) lcd.print('0');
  lcd.print(mins);
  lcd.print(':');
  if (secs < 10) lcd.print('0');
  lcd.print(secs);
}

void clearLine(int row) {
  lcd.setCursor(0, row);
  lcd.print(F("                    "));
  lcd.setCursor(0, row);
}

void startRelayAuxTimer(int durationSeconds) {
  if (durationSeconds > 0) {
    digitalWrite(relayAuxPin, LOW);
    relayAuxStartTime = millis();
    relayAuxDuration = durationSeconds * 1000UL;
    relayAuxActive = true;
  }
}

void updateRelayAux() {
  radarServico();                   // v9.4.0 (chamada nos loops do relé)
  if (relayAuxActive && (millis() - relayAuxStartTime >= relayAuxDuration)) {
    digitalWrite(relayAuxPin, HIGH);
    relayAuxActive = false;
  }
}

void stopRelayAux() {
  if (relayAuxActive) {
    digitalWrite(relayAuxPin, HIGH);
    relayAuxActive = false;
  }
}

void clearSingleLog(int index) {
  GameLog emptyLog;
  emptyLog.mode = 0;
  emptyLog.duration = 0;
  emptyLog.result = 0;
  emptyLog.team = 0;
  emptyLog.timestamp = 0;
  
  int addr = EEPROM_LOG_START + (index * LOG_ENTRY_SIZE);
  if (!modoTeste) EEPROM.put(addr, emptyLog);
}

void clearAllLogs() {
  for (int i = 0; i < MAX_LOG_ENTRIES; i++) {
    clearSingleLog(i);
  }
}

void saveGameLog(uint8_t mode, uint16_t duration, uint8_t result, uint8_t team) {
  for (int i = MAX_LOG_ENTRIES - 1; i > 0; i--) {
    int srcAddr = EEPROM_LOG_START + ((i - 1) * LOG_ENTRY_SIZE);
    int dstAddr = EEPROM_LOG_START + (i * LOG_ENTRY_SIZE);
    for (int j = 0; j < LOG_ENTRY_SIZE; j++) {
      eeWrite(dstAddr + j, EEPROM.read(srcAddr + j));
    }
  }
  GameLog log;
  log.mode = mode;
  log.duration = duration;
  log.result = result;
  log.team = team;
  log.timestamp = millis();
  int addr = EEPROM_LOG_START;
  if (!modoTeste) EEPROM.put(addr, log);
}

// ══════════════════════════════════════════════════════════════════════════
// FUNÇÃO PARA MOSTRAR RESULTADO FINAL DO JOGO
// ══════════════════════════════════════════════════════════════════════════

// TEMA DOS SONS (CONFIG > SONS > Tema)
//  Os dois temas: abertura RONIN, sirene de ataque aéreo e explosão.
//  RONIN : vitória ALPHA/DELTA, empate e desarmada com os sons novos, e
//          chamadas de equipe (capturou / lembrete / neutra) RONIN.
//  NORMAL: sons antigos -> vitória = chamada longa da equipe, empate =
//          som de base neutra, desarmada = bipes + "uip" subindo.
uint8_t somTema(uint8_t snd) {
  if (temaSom == TEMA_RONIN) {
    switch (snd) {                           // chamadas de equipe RONIN
      case SND_ALPHA:       return SND_R_ALPHA;
      case SND_ALPHA_LONGO: return SND_R_ALPHA_L;
      case SND_DELTA:       return SND_R_DELTA;
      case SND_DELTA_LONGO: return SND_R_DELTA_L;
      case SND_NEUTRO:      return SND_R_NEUTRO;
      default:              return snd;
    }
  }
  switch (snd) {
    case SND_VIT_ALPHA: return SND_ALPHA_LONGO;
    case SND_VIT_DELTA: return SND_DELTA_LONGO;
    case SND_EMPATE:    return SND_NEUTRO;
    case SND_DESARMADA: return SND_N_DESARMADA;
    default:            return snd;
  }
}

// Som da tela de resultado (toca quando a buzina de fim acaba)
uint8_t somResultado(uint8_t mode, uint8_t result, uint8_t team) {
  if (result == 0) return (mode == 4 || mode == 11) ? SND_NONE : SND_EXPLOSAO;  // CS/Química: já explodiu na hora
  if (result != 1) return SND_NONE;                     // cancelado
  if (mode == 5 || mode == 6 || mode == 7 || (mode == 11 && team)) {   // modos de equipe (+ química DUELO)
    if (team == 1) return SND_VIT_ALPHA;
    if (team == 2) return SND_VIT_DELTA;
    return SND_EMPATE;
  }
  return SND_DESARMADA;
}

void showGameResult(uint8_t mode, uint16_t duration, uint8_t result, uint8_t team) {
  radarFimDeJogo(mode, result, team);   // v9.4.0
  radarServico();
  const char* modeNames[] = {
    "",
    "CRONOMETRO",
    "ALARME",
    "SENHA",
    "COUNTER STRIKE",
    "DOMINIO",
    "CAPTURA",
    "DEMOLICAO",
    "FIOS",
    "COLETE",
    "DESARME VIP",
    "C3H5N3O9"
  };
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("===== RESULTADO ===="));
  
  // Linha 1: Nome do modo
  lcd.setCursor(0,1);
  lcd.print(F("Modo: "));
  if (mode >= 1 && mode <= 11) {
    String modeName = String(modeNames[mode]);
    if (modeName.length() > 14) {           // v9.9.6: "COUNTER STRIKE" (14) cabe inteiro
      modeName = modeName.substring(0, 14);
    }
    lcd.print(modeName);
    for (int i = modeName.length(); i < 14; i++) {
      lcd.print(F(" "));
    }
  }
  
  // Linha 2: Tempo de jogo
  lcd.setCursor(0,2);
  lcd.print(F("Tempo: "));
  displayTime(duration, 2, 7);
  lcd.print(F("        "));
  
  // Linha 3: Resultado
  lcd.setCursor(0,3);
  lcd.print(F("Result: "));
  
  if (mode == 11 && result <= 1) {       // v9.6.3: química
    if (result == 1 && team) lcd.print(team == 1 ? F("ALPHA VENCEU") : F("DELTA VENCEU"));
    else lcd.print(result == 1 ? F("ENTREGUE    ") : F("DETONOU     "));
  } else if (result == 0) {
    lcd.print(F("DETONOU    "));
  } else if (result == 1) {
    if (mode == 5 || mode == 6 || mode == 7 || (mode == 11 && team)) {   // 11 = química DUELO
      if (team == 1) {
        lcd.print(F("ALPHA      "));
      } else if (team == 2) {
        lcd.print(F("DELTA      "));
      } else {
        lcd.print(F("EMPATE     "));
      }
    } else if (mode == 4) {
      lcd.print(F("CT VENCEU  "));            // v9.9.6: CS por tempo (sem plantar) não é "DESARME"
    } else {
      lcd.print(F("DESARME    "));
    }
  } else {
    lcd.print(F("CANCELADO  "));
  }
  if (mode == 11 && result == 0 && team == 3) {   // v9.8.5: duelo, ninguém vence
    lcd.setCursor(0,3); lcd.print(F("   TODOS MORREM!    "));
  }
  
  setLED(blueLedPin, HIGH);
  setLED(greenLedPin, LOW);
  setLED(redLedPin, LOW);
  
  piezoVolOverride = 0;
  startEndHorn();   // se ainda não tocou
  
  // ===== LOCALIZADOR: LOC JOGO min sem interação -> sirene até alguém mexer =====
  unsigned long ultimaInteracao = millis();
  bool localizando = false;
  bool aPendente = false;             // modo teste: A só sai ao soltar (A+B não sai)
  testeRestante = -1;                 // A+B aqui = ativar o localizador
  testeEtapaCustom = false;           // (um A+B apertado na explosão já vale)
  // Botões/chaves contam como interação quando MUDAM de estado
  // (uma chave que ficou ligada não impede o localizador)
  uint8_t estadoBotoes = 0, ultimoEstadoBotoes = 0xFF;
  bool ledLoc = false;
  bool fanfarraTocada = false;        // som do resultado (depois da buzina)
  uint8_t somFinal = somResultado(mode, result, team);
  unsigned long ultimoPisca = 0;
  
  while (true) {
    unsigned long agora = millis();
    radarServico();
    avisoMute();
    char k = modoTeste ? testeLerTeclas() : teclaLer();
    
    // Modo teste: A+B = pula a espera e liga o localizador agora
    if (modoTeste && testeEtapa) {
      testeEtapa = false;
      aPendente = false;
      if (!localizando) ultimaInteracao = agora - LOC_JOGO_MS;
    }
    if (aPendente && !teclaSegurada('A')) {
      setLED(blueLedPin, HIGH);
      sirenStop();
      return;
    }
    estadoBotoes = (digitalRead(defuseButtonPin)   == LOW ? 1 : 0) |
                   (digitalRead(externalButtonPin) == LOW ? 2 : 0) |
                   (digitalRead(alphaSwitch)       == LOW ? 4 : 0) |
                   (digitalRead(deltaSwitch)       == LOW ? 8 : 0);
    bool botao = (ultimoEstadoBotoes != 0xFF) && (estadoBotoes != ultimoEstadoBotoes);
    ultimoEstadoBotoes = estadoBotoes;
    
    if (k || botao) {
      ultimaInteracao = agora;
      if (localizando) {
        // Primeiro toque só silencia (não sai da tela)
        localizando = false;
        sirenStop();
        lcd.setCursor(0,0);
        lcd.print(F("===== RESULTADO ===="));
        setLED(redLedPin, LOW);
        setLED(blueLedPin, HIGH);
        while (teclaLer()) delay(20);
        delay(300);
        continue;
      }
      if (k) {
        keyBeep(1800, 50);
        delay(50);
      }
      if (k == 'A') {
        if (modoTeste) {
          aPendente = true;           // espera soltar: pode ser o começo do A+B
        } else {
          setLED(blueLedPin, HIGH);
          return;
        }
      }
    }
    
    // Buzina acabou -> toca o som do resultado (vitória, empate, desarme...)
    if (!fanfarraTocada && !localizando && !sirenActive()) {
      fanfarraTocada = true;
      somFinal = somTema(somFinal);
      if (somFinal != SND_NONE && beepOn) sirenStart(somFinal);
    }
    
    if (!localizando && locatorType < NUM_LOCALIZADORES &&
        (agora - ultimaInteracao >= LOC_JOGO_MS) &&
        (!sirenActive() || sirenCurrent() == SND_AIRHORN)) {
      localizando = true;
      stopTone();
      sirenStart(locatorSound(locatorType));
      lcd.setCursor(0,0);
      lcd.print(F("== LOCALIZADOR ON =="));
    }
    
    if (localizando && agora - ultimoPisca >= 300) {
      ultimoPisca = agora;
      ledLoc = !ledLoc;
      setLED(redLedPin, ledLoc ? HIGH : LOW);
      setLED(blueLedPin, ledLoc ? LOW : HIGH);
    }
    
    delay(30);
  }
}

void displayGameLogs() {
  const char* modeNames[] = {
    "",
    "CRONOMETRO",
    "ALARME",
    "SENHA",
    "COUNTER STRIKE",
    "DOMINIO",
    "CAPTURA",
    "DEMOLICAO",
    "FIOS",
    "COLETE",
    "DESARME VIP",
    "C3H5N3O9"
  };
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("== ULTIMOS  JOGOS =="));
  lcd.setCursor(0,2);
  lcd.print(F("Carregando..."));
  delay(800);
  
  int validLogs = 0;
  int validIndices[MAX_LOG_ENTRIES];
  
  for (int i = 0; i < MAX_LOG_ENTRIES; i++) {
    GameLog log;
    int addr = EEPROM_LOG_START + (i * LOG_ENTRY_SIZE);
    EEPROM.get(addr, log);
    
    if (log.mode > 0 && log.mode <= 11) {
      validIndices[validLogs] = i;
      validLogs++;
    }
  }
  
  if (validLogs == 0) {
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print(F("Nenhum jogo"));
    lcd.setCursor(0,2);
    lcd.print(F("registrado ainda"));
    delay(2000);
    return;
  }
  
  int currentLog = 0;
  bool needsRedraw = true;
  
  while (true) {
    if (needsRedraw) {
      GameLog log;
      int addr = EEPROM_LOG_START + (validIndices[currentLog] * LOG_ENTRY_SIZE);
      EEPROM.get(addr, log);
      
      lcd.clear();
      
      lcd.setCursor(0,0);
      lcd.print(currentLog + 1);
      lcd.print(F("/"));
      lcd.print(validLogs);
      lcd.print(F("-"));
      
      String counter = String(currentLog + 1) + "/" + String(validLogs) + "-";
      int availableSpace = 20 - counter.length();
      
      if (log.mode >= 1 && log.mode <= 11) {
        String modeName = String(modeNames[log.mode]);
        
        if (modeName.length() > availableSpace) {
          modeName = modeName.substring(0, availableSpace);
        }
        
        lcd.print(modeName);
        
        for (int i = counter.length() + modeName.length(); i < 20; i++) {
          lcd.print(F(" "));
        }
      } else {
        lcd.print(F("MODO "));
        lcd.print(log.mode);
        for (int i = counter.length() + 5 + String(log.mode).length(); i < 20; i++) {
          lcd.print(F(" "));
        }
      }
      
      lcd.setCursor(0,1);
      lcd.print(F("Tempo: "));
      displayTime(log.duration, 1, 7);
      lcd.print(F("        "));
      
      lcd.setCursor(0,2);
      lcd.print(F("Result: "));
      
      if (log.mode == 11 && log.result <= 1) {   // v9.6.3: química
        if (log.result == 1 && log.team) lcd.print(log.team == 1 ? F("ALPHA VENCEU") : F("DELTA VENCEU"));
        else lcd.print(log.result == 1 ? F("ENTREGUE    ") : F("DETONOU     "));
      } else if (log.result == 0) {
        lcd.print(F("DETONOU "));
      } else if (log.result == 1) {
        if (log.mode == 5 || log.mode == 6 || log.mode == 7 || (log.mode == 11 && log.team)) {
          if (log.team == 1) {
            lcd.print(F("ALPHA   "));
          } else if (log.team == 2) {
            lcd.print(F("DELTA   "));
          } else {
            lcd.print(F("EMPATE  "));
          }
        } else {
          lcd.print(F("DESARME "));
        }
      } else {
        lcd.print(F("CANCELADO"));
      }
      
      lcd.print(F("   "));
      if (log.mode == 11 && log.result == 0 && log.team == 3) {   // v9.8.5
        lcd.setCursor(0,2); lcd.print(F("   TODOS MORREM!    "));
      }
      
      lcd.setCursor(0,3);
      lcd.print(F("*<< #>> D=Del C=Sair"));
      
      needsRedraw = false;
    }
    
    char k = getKeyWithBeep();
    
    if (k == '#') {
      currentLog++;
      if (currentLog >= validLogs) currentLog = 0;
      needsRedraw = true;
      delay(150);
    }
    else if (k == '*') {
      currentLog--;
      if (currentLog < 0) currentLog = validLogs - 1;
      needsRedraw = true;
      delay(150);
    }
    else if (k == 'D') {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print(F("==== APAGAR LOG ===="));
      lcd.setCursor(0,1);
      lcd.print(F("1=Este jogo"));
      lcd.setCursor(0,2);
      lcd.print(F("2=Todos os jogos"));
      lcd.setCursor(0,3);
      lcd.print(F("C=Cancelar"));
      
      bool waitingDelete = true;
      while (waitingDelete) {
        char k2 = getKeyWithBeep();
        
        if (k2 == '1') {
          lcd.clear();
          lcd.setCursor(0,1);
          lcd.print(F("Apagar este jogo?"));
          lcd.setCursor(0,2);
          lcd.print(F("A=SIM  B=NAO"));
          lcd.setCursor(0,3);
          lcd.print(F("C=Cancelar"));
          
          while (true) {
            char k3 = getKeyWithBeep();
            if (k3 == 'A') {
              clearSingleLog(validIndices[currentLog]);
              
              lcd.clear();
              lcd.setCursor(0,1);
              lcd.print(F("  Jogo apagado!"));
              playTone(1500, 200);
              delay(1500);
              
              return displayGameLogs();
            }
            if (k3 == 'B' || k3 == 'C') {
              waitingDelete = false;
              needsRedraw = true;
              break;
            }
            delay(50);
          }
        }
        else if (k2 == '2') {
          lcd.clear();
          lcd.setCursor(0,0);
          lcd.print(F("APAGAR TODOS?"));
          lcd.setCursor(0,1);
          lcd.print(F("Isso NAO pode ser"));
          lcd.setCursor(0,2);
          lcd.print(F("desfeito!"));
          lcd.setCursor(0,3);
          lcd.print(F("A=SIM  B=NAO C=Canc"));
          
          while (true) {
            char k3 = getKeyWithBeep();
            if (k3 == 'A') {
              clearAllLogs();
              
              lcd.clear();
              lcd.setCursor(0,1);
              lcd.print(F("   Todos os logs"));
              lcd.setCursor(0,2);
              lcd.print(F("    apagados!"));
              playTone(1000, 300);
              delay(1500);
              return;
            }
            if (k3 == 'B' || k3 == 'C') {
              waitingDelete = false;
              needsRedraw = true;
              break;
            }
            delay(50);
          }
        }
        else if (k2 == 'C') {
          waitingDelete = false;
          needsRedraw = true;
        }
        
        delay(50);
      }
    }
    else if (k == 'C') {
      return;
    }
    
    delay(50);
  }
}

// Lê as combinações do modo teste. Retorna a tecla simples (como getKey)
char testeLerTeclas() {
  static bool comboAtivo = false;
  bool atividade = keypad.getKeys();
  char simples = 0;
  if (atividade && keypad.key[0].stateChanged && keypad.key[0].kstate == PRESSED)
    simples = keypad.key[0].kchar;
  
  bool a = false, b = false, c = false, d = false, ast = false, hash = false, zero = false;
  for (int i = 0; i < LIST_MAX; i++) {
    if (keypad.key[i].kstate == PRESSED || keypad.key[i].kstate == HOLD) {
      switch (keypad.key[i].kchar) {
        case 'A': a = true; break;
        case 'B': b = true; break;
        case 'C': c = true; break;
        case 'D': d = true; break;
        case '*': ast = true; break;
        case '#': hash = true; break;
        case '0': zero = true; break;
      }
    }
  }
  char combo = (c && d) ? 'P' : (a && b) ? 'E' : (ast && hash) ? 'T' :
               (ast && zero) ? 'M' : 0;
  if (!combo) { comboAtivo = false; return simples; }
  if (comboAtivo) return 0;
  comboAtivo = true;
  cPressed = false;                     // C+D não conta como "segurar C"
  
  if (combo == 'M') {                   // ---- * + 0: muta / desmuta a sirene ----
    sireneMuda = !sireneMuda;
    muteAviso = sireneMuda ? 1 : 2;
    avisoMute();
    return 0;
  }
  if (combo == 'P') {                   // ---- pausa / continua ----
    testePausar(!tPausado);
    lcd.setCursor(0,0);
    lcd.print(tPausado ? F("== PAUSADO  (C+D) ==") : F("=== CONTINUANDO ===="));
    keyBeep(tPausado ? 1200 : 2000, 120);
  } else if (combo == 'T') {            // ---- +10 s ----
    testeAvancar(10000UL);
    keyBeep(2500, 60);
  } else {                              // ---- avança etapa ----
    if (testeEtapaCustom || testeRestante < 0) {
      testeEtapa = true;
    } else if (testeRestante > 10) {
      testeAvancar((unsigned long)(testeRestante - 10) * 1000UL);
    } else {
      testeAvancar((unsigned long)(testeRestante + 1) * 1000UL);
    }
    keyBeep(3000, 60);
  }
  return 0;
}

// true se a tecla está apertada AGORA.
// v9.9.6: lê o teclado direto (linha x coluna). Antes usava a lista da
// biblioteca, que fica "velha": a tecla A apertada para ARMAR aparecia como
// SEGURADA no começo do jogo (a biblioteca passa PRESSED -> HOLD depois de
// 0,5 s sem ler o teclado, mesmo já solta). No Domínio com captura na hora,
// a ALPHA capturava sozinha logo no começo.
bool teclaSegurada(char c) {
  for (uint8_t r = 0; r < ROWS; r++) {
    for (uint8_t q = 0; q < COLS; q++) {
      if (keys[r][q] != c) continue;
      pinMode(rowPins[r], INPUT_PULLUP);
      pinMode(colPins[q], OUTPUT);
      digitalWrite(colPins[q], LOW);
      delayMicroseconds(10);
      bool apertada = digitalRead(rowPins[r]) == LOW;
      digitalWrite(colPins[q], HIGH);
      pinMode(colPins[q], INPUT);
      return apertada;
    }
  }
  return false;
}

// ── BOTÕES PELO TECLADO (v8.9.0) ─────────────────────────────────────────
// Enquanto os botões/chaves físicos estão fora, nos MODOS DE JOGO:
//   B segurado = botão da bomba (plantar/desarmar)
//   A = chave ALPHA   D = chave DELTA
//   1 + D juntos (só no CS) = botão externo (kit de desarme)
// Os botões de verdade continuam funcionando junto. Para desligar, troque
// para false.
const bool BOTOES_NO_TECLADO = true;

// v9.8.7: kit pelos FIOS 1 e 2 com a CAIXINHA DO KIT (botão + DIODO em série,
// listra/catodo no fio 2). Três testes, todos precisam passar:
//  1) fio 2 em 0 V -> o fio 1 vai para 0 (o diodo conduz: anodo no fio 1);
//  2) fio 2 solto  -> o fio 1 volta para 1 (o fio 1 não está preso no GND);
//  3) fio 1 em 0 V -> o fio 2 CONTINUA em 1 (o diodo bloqueia ao contrário).
// Fios encostados (curto) passam no 1 e no 2 mas falham no 3: não desarma.
// Só usa 0 V como saída (nunca 5 V): fio preso no GND não dá curto.
bool kitFiosTeste() {
  pinMode(fio2Pin, OUTPUT);
  digitalWrite(fio2Pin, LOW);
  delayMicroseconds(30);
  bool conduz = digitalRead(fio1Pin) == LOW;
  pinMode(fio2Pin, INPUT_PULLUP);
  delayMicroseconds(60);
  bool solto = digitalRead(fio1Pin) == HIGH;
  if (!conduz || !solto) return false;
  pinMode(fio1Pin, OUTPUT);
  digitalWrite(fio1Pin, LOW);
  delayMicroseconds(30);
  bool bloqueia = digitalRead(fio2Pin) == HIGH;
  pinMode(fio1Pin, INPUT_PULLUP);
  delayMicroseconds(60);
  return bloqueia;
}
bool kitFiosCS() {
  // v9.8.9: solta o "GND falso" (pinos 4 e 5) só durante o teste: os fios
  // ficam isolados e a caixinha funciona com eles plugados. Depois volta a 0 V.
  pinMode(fio1GndPin, INPUT); pinMode(fio2GndPin, INPUT);
  delayMicroseconds(20);
  bool ok = kitFiosTeste();
  digitalWrite(fio1GndPin, LOW); pinMode(fio1GndPin, OUTPUT);
  digitalWrite(fio2GndPin, LOW); pinMode(fio2GndPin, OUTPUT);
  return ok;
}
bool btnKitCS() {
  return digitalRead(externalButtonPin) == LOW ||
         (BOTOES_NO_TECLADO && teclaSegurada('1') && teclaSegurada('D')) ||
         kitRadarSegurando() ||                           // v9.10.0: radar colado na bomba
         kitFiosCS();
}
bool btnBomba() {
  return digitalRead(defuseButtonPin) == LOW || (BOTOES_NO_TECLADO && teclaSegurada('B'));
}
// v9.6.9: cartão de equipe segurado no leitor ('A', 'D' ou 0). Lê a cada 200 ms;
// "segurando" = visto nos últimos 600 ms (falhas curtas de leitura não soltam).
char cartaoEquipeAgora() {
  static unsigned long ult = 0, visto = 0;
  static char time = 0;
  unsigned long now = millis();
  if (now - ult >= 200) {
    ult = now;
    byte uid[4];
    if (readCardUID(uid)) {
      time = uidIsTeamAny('A', uid) ? 'A' : uidIsTeamAny('D', uid) ? 'D' : 0;
      visto = now;
    }
  }
  return (now - visto <= 600) ? time : 0;
}
bool btnEquipe(char t, bool botao) {
  if (!btnCartaoModo || equipeEntrada == ENT_BOTAO) return botao;
  bool c = cartaoEquipeAgora() == t;
  return equipeEntrada == ENT_CARTAO ? c : (botao || c);
}
bool btnAlpha() {
  return btnEquipe('A', digitalRead(alphaSwitch) == LOW || (BOTOES_NO_TECLADO && teclaSegurada('A')));
}
bool btnDelta() {
  return btnEquipe('D', digitalRead(deltaSwitch) == LOW || (BOTOES_NO_TECLADO && teclaSegurada('D')));
}

char teclaCancel = 0;   // última tecla lida pelo checkCancelKey (o CS usa para o código)

bool checkCancelKey() {
  avisoMute();
  char k = modoTeste ? testeLerTeclas() : teclaLer();
  teclaCancel = k;
  
  if (k == 'C') {
    if (!cPressed) {
      keyBeep(1800, 50);
      cPressed = true;
      cPressStart = millis();
    }
  } else if (k) {
    keyBeep(1800, 50);
    cPressed = false;
  }
  
  if (cPressed && (millis() - cPressStart) >= C_HOLD_TIME) {
    cPressed = false;
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print(F("   Retornando ao"));
    lcd.setCursor(0,2);
    lcd.print(F("      menu..."));
    playTone(1500, 200);
    delay(800);
    setLED(greenLedPin, LOW);
    setLED(redLedPin, LOW);
    setLED(blueLedPin, HIGH);
    return true;
  }
  
  return false;
}

// Retorna true = jogo começa, false = cancelado
// v9.6.0: fim da configuração de um modo. true = estava gravando padrão
// (salvou e o modo NÃO deve começar)
bool padraoFimConfig() {
  padraoTocando = false;                       // padrão aplicado, agora é com a pessoa
  if (padraoGravando) {                        // gravando padrão -> salva e NÃO começa
    int slot = padraoGravando - 1;
    padraoGravando = 0;
    lcd.clear();
    if (padraoEstourou) {
      lcd.setCursor(0,1); lcd.print(F("Teclas demais (>62)"));
      lcdCentro(2, F("PADRAO NAO SALVO"));
      playTone(800, 300);
    } else {
      padraoSalva(slot);
      lcdCentro(1, F("PADRAO SALVO!"));            // v9.9.6: centralizado
      lcdCentro(2, PADRAO_NOMES[slot]);
      playTone(2000, 100); delay(120); playTone(2600, 150);
    }
    delay(1800);
    return true;
  }
  return false;
}

bool waitForStart() {
  if (padraoFimConfig()) return false;         // v9.6.0
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("====ARME A BOMBA===="));
  lcd.setCursor(0,1);
  lcd.print(F("    PRESSIONE  A"));
  if (startDelaySec > 0) {
    lcd.setCursor(0,2);
    lcd.print(F("Inicia em: "));
    displayTime(startDelaySec, 2, 11);
  }
  lcd.setCursor(0,3);
  lcd.print(F("     C=Cancelar"));
  
  setLED(blueLedPin, HIGH);
  
  while (true) {
    char k = getKeyWithBeep();
    if (k == 'A') {
      setLED(blueLedPin, LOW);
      playTone(2500, 200);
      delay(300);
      return runStartCountdown();
    }
    if (k == 'C') {
      setLED(blueLedPin, LOW);
      return false;
    }
    delay(50);
  }
}

// Pergunta "Inicia em (min)". 0 = começa na hora. false = cancelado
bool askStartDelay(const char* title) {
  int m = askNumber(title, "Inicia em(min): ", 0, 3, 16);
  if (m == -1) return false;
  if (m < 0) m = 0;
  startDelaySec = (unsigned long)m * 60UL;
  return true;
}

// Contagem regressiva antes do jogo. false = cancelado (segurar C 3 s)
bool runStartCountdown() {
  testeRestante = -1;
  if (startDelaySec == 0) return true;
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("= AGUARDANDO INICIO="));
  lcd.setCursor(0,1);
  lcd.print(F("  Jogo comeca em:"));
  lcd.setCursor(0,3);
  lcd.print(F("  C 3seg=Cancelar"));
  
  unsigned long inicio = millis();
  unsigned long total = startDelaySec * 1000UL;
  long ultimoSeg = -1;
  
  while (true) {
    unsigned long passou = millis() - inicio;
    if (passou >= total) break;
    long restante = (long)((total - passou + 999) / 1000);
    
    if (restante != ultimoSeg) {
      ultimoSeg = restante;
      lcd.setCursor(0,2);
      lcd.print(F("       "));
      displayTime(restante, 2, 7);
      lcd.print(F("       "));
      
      if (restante <= 3) {
        setLED(redLedPin, HIGH);
        playTone(2800, 150);
        delay(150);
        setLED(redLedPin, LOW);
      } else if (restante <= 10) {
        setLED(redLedPin, HIGH);
        playTone(2200, 80);
        delay(80);
        setLED(redLedPin, LOW);
      } else if (restante % 60 == 0) {
        setLED(blueLedPin, HIGH);
        playTone(1800, 120);
        delay(120);
        setLED(blueLedPin, LOW);
      } else {
        setLED(blueLedPin, (restante % 2) ? HIGH : LOW);
      }
    }
    
    if (checkCancelKey()) {
      return false;
    }
    if (modoTeste && testeEtapa) {     // A+B: começa agora
      testeEtapa = false;
      break;
    }
    delay(30);
  }
  
  setLED(blueLedPin, LOW);
  setLED(redLedPin, LOW);
  return true;
}

// ══════════════════════════════════════════════════════════════════════════
// FUNÇÕES DE ENTRADA PADRONIZADAS - v6.2.3
// A=OK/Sim, B=Apagar/Não, C=Sair
// ══════════════════════════════════════════════════════════════════════════

bool askYesNo(const char* title, const char* question, bool &cancelled) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(title);
  lcd.setCursor(0, 1);
  lcd.print(question);
  lcd.setCursor(0, 3);
  lcd.print(F("A=Sim  B=Nao  C=Sair"));
  
  while (true) {
    char key = teclaLer();
    if (key == 'A') {
      keyBeep(1000, 50);
      cancelled = false;
      return true;
    } else if (key == 'B') {
      keyBeep(1000, 50);
      cancelled = false;
      return false;
    } else if (key == 'C') {
      keyBeep(1000, 50);
      cancelled = true;
      return false;
    }
  }
}

int askNumber(const char* title, const char* fieldName, int defaultValue, int maxDigits, int cursorCol) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(title);
  lcd.setCursor(0, 1);
  lcd.print(fieldName);
  lcd.setCursor(0, 2);
  lcd.print(F("Padrao: "));
  lcd.print(defaultValue);
  lcd.setCursor(0, 3);
  lcd.print(F("A=OK B=Apagar C=Sair"));
  
  String input = "";
  while (true) {
    char key = teclaLer();
    if (key) {
      keyBeep(1000, 50);
      if (key >= '0' && key <= '9') {
        if (input.length() < maxDigits) {
          input += key;
          lcd.setCursor(cursorCol, 1);
          lcd.print(input);
          lcd.print(F("   "));
        }
      } else if (key == 'A') {
        if (input.length() > 0) {
          return input.toInt();
        } else {
          return defaultValue;
        }
      } else if (key == 'B') {
        if (input.length() > 0) {
          input.remove(input.length()-1);
          lcd.setCursor(cursorCol, 1);
          lcd.print(input);
          lcd.print(F("   "));
        }
      } else if (key == 'C') {
        return -1;
      }
    }
  }
}

int askTimeMinutes(const char* title, int defaultMinutes) {
  int minutes = askNumber(title, "Tempo (min): ", defaultMinutes, 3, 13);
  if (minutes == -1) return -1;
  if (minutes < 1) minutes = 1;
  if (minutes > 540) minutes = 540;     // v9.9.6: 9 h. Acima disso o tempo em segundos estoura (int 16 bits) e fica negativo
  return minutes * 60;
}

void pulseRelayLed(int msOn) {
  relayWrite(LOW);
  setLED(redLedPin, HIGH);
  
  unsigned long startTime = millis();
  while (millis() - startTime < (unsigned long)msOn) {
    updateRelayAux();
    delay(50);
  }
  
  relayWrite(HIGH);
  setLED(redLedPin, LOW);
}

// Modo teste: durante a explosão/desarme (10-14 s com o relé), A+B pula
// direto para a tela de resultado e já liga o localizador.
bool testeQuerPular() {
  if (!modoTeste) return false;
  testeRestante = -1;
  testeEtapaCustom = false;
  testeLerTeclas();
  return testeEtapa;          // fica true: a tela de resultado liga o localizador
}

void triggerExplosionRelay(bool useRelayAux = false, int relayAuxTime = 0) {
  radarRele(0);                     // v9.4.0: radar mostra a explosão na hora
  radarServico();
  relayWrite(LOW);
  
  if (useRelayAux && relayAuxTime > 0) {
    startRelayAuxTimer(relayAuxTime);
  }
  
  unsigned long startTime = millis();
  while (millis() - startTime < RELAY_EXPLOSION_TIME) {
    updateRelayAux();
    if (testeQuerPular()) break;
    delay(50);
  }
  
  relayWrite(HIGH);
}

void triggerDefuseSuccessRelay() {
  radarRele(1);                     // v9.4.0
  radarServico();
  startEndHorn();
  for (int i = 0; i < RELAY_DEFUSE_CYCLES; i++) {
    relayWrite(LOW);
    
    unsigned long startTime = millis();
    while (millis() - startTime < RELAY_DEFUSE_ON_TIME) {
      updateRelayAux();
      if (testeQuerPular()) { relayWrite(HIGH); return; }
      delay(50);
    }
    
    relayWrite(HIGH);
    
    if (i < RELAY_DEFUSE_CYCLES - 1) {
      startTime = millis();
      while (millis() - startTime < RELAY_DEFUSE_OFF_TIME) {
        updateRelayAux();
        if (testeQuerPular()) return;
        delay(50);
      }
    }
  }
}

// ══════════════════════════════════════════════════════════════════════════
// SETUP
// ══════════════════════════════════════════════════════════════════════════

void setup() {
  radarInit();                      // v9.4.0
  fitaInit();                       // v9.5.0: fita apagada ao ligar
  if (RELE_PRINCIPAL_EXISTE) pinMode(relayPin, OUTPUT);
  pinMode(relayAuxPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(greenLedPin, OUTPUT);
  pinMode(redLedPin, OUTPUT);
  pinMode(blueLedPin, OUTPUT);
  pinMode(pirPin, INPUT);
  pinMode(externalButtonPin, INPUT_PULLUP);
  pinMode(defuseButtonPin, INPUT_PULLUP);
  pinMode(alphaSwitch, INPUT_PULLUP);
  pinMode(deltaSwitch, INPUT_PULLUP);
  pinMode(fio1Pin, INPUT_PULLUP);
  pinMode(fio2Pin, INPUT_PULLUP);
  pinMode(fio3Pin, INPUT_PULLUP);
  digitalWrite(fio1GndPin, LOW); pinMode(fio1GndPin, OUTPUT);   // v9.8.9: GND falso dos fios 1 e 2
  digitalWrite(fio2GndPin, LOW); pinMode(fio2GndPin, OUTPUT);
  pinMode(coleteWire1, INPUT_PULLUP);
  pinMode(coleteWire2, INPUT_PULLUP);
  pinMode(coleteWire3, INPUT_PULLUP);
  pinMode(coleteWire4, INPUT_PULLUP);
  pinMode(coleteWire5, INPUT_PULLUP);
  
  relayWrite(HIGH);
  digitalWrite(relayAuxPin, HIGH);
  digitalWrite(greenLedPin, LOW);
  digitalWrite(redLedPin, LOW);
  digitalWrite(blueLedPin, LOW);
  stopTone();
  
  piezoInit();
  
  lcd.init();
  lcd.backlight();
  
  SPI.begin();
  rfid.PCD_Init();
  rfidGanhoAplica();                           // v9.6.2: ganho salvo no TESTE 14
  if (EEPROM.read(231) != 0x95) {             // v9.9.5: Química ganhou tela nova
    padraoApaga(padraoSlot(25));
    EEPROM.update(231, 0x95);
  }
  if (EEPROM.read(230) != 0x92) {             // v9.9.2: CS voltou a ter as telas de antes
    padraoApaga(padraoSlot(4));
    EEPROM.update(230, 0x92);
  }
  if (EEPROM.read(228) != 0x84) {             // v9.8.4: Química ganhou outra tela
    padraoApaga(padraoSlot(25));
    EEPROM.update(228, 0x84);
  }
  if (EEPROM.read(227) != 0x82) {             // v9.8.2: Química ganhou tela nova
    padraoApaga(padraoSlot(25));
    EEPROM.update(227, 0x82);
  }
  if (EEPROM.read(226) != 0x76) {             // v9.7.6: Domínio/Captura ganharam tela nova
    padraoApaga(padraoSlot(5)); padraoApaga(padraoSlot(6));
    EEPROM.update(226, 0x76);
  }
  
  // CARREGAR CONFIGURAÇÕES STEALTH
  loadStealthConfig();
  rfidMigraBases();                            // v9.6.8: lista única de cartões
  
  // Som de abertura "RONIN" na sirene, em segundo plano durante a
  // tela de abertura. Toca SEMPRE no volume TESTE (baixinho); no Stealth com
  // Beep desligado não toca.
  if (beepOn) sirenStart(SND_BOOT);
  
  // Aplicar configuração inicial dos LEDs
  setLED(blueLedPin, HIGH);
  
  lcd.clear();
  lcd.setCursor(0,0);
  {
    // v9.7.4: ｼﾞｭﾝﾋﾞ ｶﾝﾘｮｳ (junbi kanryou, "preparação concluída") em katakana,
    // códigos da fonte japonesa (ROM A00) que vem no LCD 20x4 comum.
    const uint8_t JK[20] = {' ',' ',' ',' ',0xBC,0xDE,0xAD,0xDD,0xCB,0xDE,' ',0xB6,0xDD,0xD8,0xAE,0xB3,' ',' ',' ',' '};
    for (uint8_t i = 0; i < 20; i++) lcd.write(JK[i]);
  }
  lcd.setCursor(2,1);
  lcd.print(F("v9.10.0 - ARTHUR"));
  lcd.setCursor(0,2);
  lcd.print(F("   SEMPER PARATUS   "));      // latim, "sempre pronto"
  lcd.setCursor(0,3);
  {
    // Bateria detectada (3S normal / 2S emergência)
    float v = 0;
    for (int i = 0; i < 5; i++) v = bateriaLer();
    if (v < 3.0) {
      lcdCentro(3, F("Bateria: USB"));          // v9.9.8: centralizado
    } else {
      int pct = bateriaPorcento(v);
      char num[8], lin[21];
      dtostrf(v, 1, 1, num);                    // "12.4"
      snprintf(lin, sizeof(lin), "Bat %s %sV %d%%", bateriaTipo == 3 ? "3S" : "2S!", num, pct);
      lcdCentro(3, lin);                        // v9.9.8: centralizado
    }
  }
  
  // Segurando o botão da bomba (ou a tecla D) ao ligar = MODO TESTE
  unsigned long t0 = millis();
  unsigned long bootMs = (unsigned long)bootSeg() * 1000UL;   // v9.7.5: CONFIG > 11
  while (millis() - t0 < bootMs && !modoTeste) {
    if (digitalRead(defuseButtonPin) == LOW) modoTeste = true;
    if (teclaLer() == 'D') modoTeste = true;
    delay(20);
  }
  if (modoTeste) {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("==== MODO TESTE ===="));
    lcd.setCursor(0,1);
    lcd.print(F("Nada e salvo"));
    lcd.setCursor(0,2);
    lcd.print(F("C+D pausa  *+# +10s"));
    lcd.setCursor(0,3);
    lcd.print(F("A+B etapa Bomba+ALFA"));
    tomFeedback(2000, 100); delay(150);
    tomFeedback(2500, 100); delay(150);
    tomFeedback(3000, 150);
    delay(3000);
    while (digitalRead(defuseButtonPin) == LOW) delay(20);   // espera soltar
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MENU PRINCIPAL
// ══════════════════════════════════════════════════════════════════════════

// ══════════════════════════════════════════════════════════════════════════
// MEDIDOR DE BATERIA - v7.4.0 (aparece no canto do menu principal)
//  Ligação (divisor de tensão 4:1 - aguenta até 20 V):
//    + da bateria ──[30k]──┬── A8
//                          └──[10k]── GND
//    (opcional: capacitor 100 nF entre A8 e GND, deixa a leitura estável)
//  Detecta sozinho a bateria ligada (na 1ª leitura depois de ligar):
//    acima de 9 V  = LiPo 3S (11,1 V): cheia 12,6  vazia 10,5
//    abaixo de 9 V = LiPo 2S (7,4 V) - emergência: cheia 8,4  vazia 7,0
//    (com a 2S aparece um "!" no lugar do "%")
//  Sem bateria (só USB) aparece "USB".
// ══════════════════════════════════════════════════════════════════════════
const int   pinBateria     = A8;
const float BAT_DIVISOR    = 4.0;     // (30k + 10k) / 10k
const float BAT_CALIBRACAO = 0.988;   // ajuste fino: multímetro / tela (v9.9.9: fonte 11,10 V mostrava ~11,23 V)
const float BAT3S_CHEIA    = 12.6;    // LiPo 3S
const float BAT3S_VAZIA    = 10.5;
const float BAT2S_CHEIA    = 8.4;     // LiPo 2S (emergência)
const float BAT2S_VAZIA    = 7.0;
const float BAT_LIMITE_3S  = 9.0;     // acima disso = 3S
float bateriaV = 0;                   // tensão filtrada
uint8_t bateriaTipo = 0;              // 0 = ainda não sabe, 2 = 2S, 3 = 3S

// Curva real de descarga da LiPo (tensão por célula -> %). A LiPo passa a
// maior parte do tempo entre 3,7 e 3,9 V: uma conta em linha reta (antes)
// mostrava bem menos do que ela tem (12,18 V dava ~68%, o certo é ~83%).
const uint16_t LIPO_MV[21] = {3500, 3610, 3690, 3710, 3730, 3750, 3770, 3790, 3800, 3820, 3840,
                              3850, 3870, 3910, 3950, 3980, 4020, 4080, 4110, 4150, 4200};
// Porcentagem 0..100 (e descobre o tipo na 1ª leitura com bateria)
int bateriaPorcento(float v) {
  if (bateriaTipo == 0) bateriaTipo = (v >= BAT_LIMITE_3S) ? 3 : 2;
  float mv = v * 1000.0 / bateriaTipo;                 // por célula
  if (mv <= LIPO_MV[0]) return 0;
  if (mv >= LIPO_MV[20]) return 100;
  for (uint8_t i = 1; i <= 20; i++) {
    if (mv <= LIPO_MV[i]) {
      float f = (mv - LIPO_MV[i - 1]) / (float)(LIPO_MV[i] - LIPO_MV[i - 1]);
      return (int)((i - 1) * 5 + f * 5 + 0.5);
    }
  }
  return 100;
}

// Tensão real do 5V do Mega, medida pela referência interna de 1,1 V.
// O ADC mede contra o 5V: se o regulador der 4,90 V em vez de 5,00 V (ou no
// USB), a bateria aparecia ~2% mais baixa. Agora isso é compensado.
float bateriaVcc() {
  uint8_t admux = ADMUX, adcsrb = ADCSRB;
  ADCSRB &= ~_BV(MUX5);
  ADMUX = _BV(REFS0) | 0x1E;                           // AVcc ref, canal 1,1 V
  delay(2);
  long soma = 0;
  for (uint8_t i = 0; i < 8; i++) {
    ADCSRA |= _BV(ADSC);
    while (ADCSRA & _BV(ADSC)) {}
    soma += ADC;
  }
  ADMUX = admux; ADCSRB = adcsrb;
  float leitura = soma / 8.0;
  if (leitura < 150 || leitura > 300) return 5.0;      // leitura estranha: usa 5 V
  float vcc = 1.1 * 1023.0 / leitura;
  return vcc;
}

// Desenho da pilha (5 níveis) no caractere especial 1
void bateriaDesenharIcone(int nivel) {   // nivel 0..5
  byte icone[8];
  icone[0] = B01110;
  icone[1] = B11011;
  for (int i = 0; i < 5; i++) {          // linhas 2..6, enche de baixo para cima
    bool cheia = (5 - i) <= nivel;
    icone[2 + i] = cheia ? B11111 : B10001;
  }
  icone[7] = B11111;
  lcd.createChar(1, icone);
}

float bateriaLer() {
  long soma = 0;
  for (int i = 0; i < 16; i++) soma += analogRead(pinBateria);
  float v = (soma / 16.0) * (bateriaVcc() / 1023.0) * BAT_DIVISOR * BAT_CALIBRACAO;
  if (bateriaV < 0.5 || fabs(v - bateriaV) > 1.5) bateriaV = v;   // 1ª leitura / troca
  else bateriaV = bateriaV * 0.8 + v * 0.2;                        // suaviza
  return bateriaV;
}

// Escreve "[pilha]87%" nas colunas 15..19 da linha 0
void bateriaMostrar() {
  float v = bateriaLer();
  if (v < 3.0) {                      // sem bateria ligada (só USB)
    lcd.setCursor(15, 0);
    lcd.print(F(" USB "));
    return;
  }
  int pct = bateriaPorcento(v);
  bateriaDesenharIcone((pct + 10) / 20);   // 0..5 (createChar mexe no cursor:
  lcd.setCursor(15, 0);                    //  posiciona depois)
  lcd.write(byte(1));
  if (pct < 100) lcd.print(' ');
  if (pct < 10) lcd.print(' ');
  lcd.print(pct);
  lcd.print(bateriaTipo == 2 ? '!' : '%');   // "!" = bateria 2S de emergência
}

int showMainMenu() {
  radarModoMenu = 0;
  padraoTocando = false;            // v9.6.0: padrão só vale dentro do modo escolhido
  btnCartaoModo = false;            // v9.6.9
  setLED(greenLedPin, LOW);
  setLED(redLedPin, LOW);
  setLED(blueLedPin, HIGH);
  relayWrite(HIGH);
  digitalWrite(relayAuxPin, HIGH);
  stopTone();
  endHornStarted = false;
  startDelaySec = 0;
  piezoVolOverride = 0;
  testeReset();
  
  const char* modoNomes[] = {
    "1-CRONOMETRO",
    "2-ALARME",
    "3-DESARME SENHA",
    "4-COUNTER STRIKE",
    "5-DOMINIO",
    "6-CAPTURA",
    "7-DEMOLICAO",
    "8-DESARME FIOS",
    "9-COLETE",
    "10-DESARME VIP",
    "11-C3H5N3O9",
    "12-VER LOGS",
    "13-TESTE HARDWARE",
    "14-TESTE SONS",
    "15-MINIGAMES",
    "16-CONFIG SISTEMA"
  };
  
  static int selectedMode = 0;   // lembra a última opção ao voltar para o menu
  int totalModes = 16;
  int lastDisplayedMode = -1;
  
  // Atalho numérico: 2..9 entram direto. "1" espera 1,2 s por um 2º dígito
  // (10 a 16); se não vier, entra no 1.
  bool esperandoDigito = false;
  unsigned long digitoEm = 0;
  
  unsigned long ultimaBateria = 0;
  
  // Localizador no menu: LOC MENU minutos parada -> sirene até alguém mexer
  unsigned long ultimaInteracao = millis();
  bool localizando = false;
  bool ledLoc = false;
  unsigned long ultimoPisca = 0;
  uint8_t estadoBotoes, ultimoEstadoBotoes = 0xFF;
  
  while (true) {
    // ----- localizador -----
    estadoBotoes = (digitalRead(defuseButtonPin)   == LOW ? 1 : 0) |
                   (digitalRead(externalButtonPin) == LOW ? 2 : 0) |
                   (digitalRead(alphaSwitch)       == LOW ? 4 : 0) |
                   (digitalRead(deltaSwitch)       == LOW ? 8 : 0);
    bool botaoMexeu = (ultimoEstadoBotoes != 0xFF) && (estadoBotoes != ultimoEstadoBotoes);
    ultimoEstadoBotoes = estadoBotoes;
    if (botaoMexeu) {
      ultimaInteracao = millis();
      if (localizando) {                       // botão/chave silencia
        localizando = false;
        sirenStop();
        setLED(redLedPin, LOW);
        setLED(blueLedPin, HIGH);
        lastDisplayedMode = -1;                // redesenha o menu
      }
    }
    if (!localizando && locatorType < NUM_LOCALIZADORES &&
        millis() - ultimaInteracao >= LOC_MENU_MS && !sirenActive()) {
      localizando = true;
      esperandoDigito = false;
      stopTone();
      sirenStart(locatorSound(locatorType));
      lcd.setCursor(0,0);
      lcd.print(F("== LOCALIZADOR ON =="));
    }
    if (localizando) {
      if (millis() - ultimoPisca >= 300) {
        ultimoPisca = millis();
        ledLoc = !ledLoc;
        setLED(redLedPin, ledLoc ? HIGH : LOW);
        setLED(blueLedPin, ledLoc ? LOW : HIGH);
      }
      char kl = teclaLer();
      if (kl) {                                // tecla só silencia (não navega)
        localizando = false;
        ultimaInteracao = millis();
        sirenStop();
        setLED(redLedPin, LOW);
        setLED(blueLedPin, HIGH);
        lastDisplayedMode = -1;
        while (teclaLer()) delay(20);
        delay(300);
      }
      delay(30);
      continue;
    }
    
    radarServico();                           // v9.4.0
    if (millis() - ultimaBateria >= 2000) {   // atualiza a bateria a cada 2 s
      ultimaBateria = millis();
      bateriaMostrar();
    }
    
    if (esperandoDigito && millis() - digitoEm >= 1200) {
      esperandoDigito = false;
      selectedMode = 0;
      playTone(2000, 100);
      return 1;
    }
    if (selectedMode != lastDisplayedMode) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print(modoTeste ? F("= MODO  TESTE =") : F("== MODO JOGO =="));
      bateriaMostrar();
      ultimaBateria = millis();
      lcd.setCursor(1, 1);
      lcd.print(modoNomes[selectedMode]);
      lcd.setCursor(0, 2);
      lcd.print(F("--------------------"));
      lcd.setCursor(0, 3);
      lcd.print(F("A=OK *=<<       #=>>"));
      lastDisplayedMode = selectedMode;
    }
    
    char k = getKeyWithBeep();
    if (k) ultimaInteracao = millis();
    
    if (k >= '0' && k <= '9') {
      int d = k - '0';
      int escolha = -1;                       // índice da opção (0 = opção 1)
      if (esperandoDigito) {
        esperandoDigito = false;
        if (d <= 6) escolha = 9 + d;          // 10..16
        else        escolha = d - 1;          // "1" seguido de 4..9: vale o 2º
      } else if (d == 1) {
        esperandoDigito = true;               // pode ser 1 ou 10 a 16
        digitoEm = millis();
        selectedMode = 0;
      } else if (d >= 2) {
        escolha = d - 1;
      }
      if (escolha >= 0 && escolha < totalModes) {
        selectedMode = escolha;
        lcd.setCursor(1, 1);
        lcd.print(modoNomes[selectedMode]);
        lcd.print(F("       "));
        playTone(2000, 100);
        if (selectedMode == 9) return 22;
        if (selectedMode == 10) return 25;
        if (selectedMode == 11) return 10;
        if (selectedMode == 12) return 21;
        if (selectedMode == 13) return 23;
        if (selectedMode == 14) return 24;
        if (selectedMode == 15) return 20;
        return selectedMode + 1;
      }
    }
    else if (k == '#') {
      esperandoDigito = false;
      selectedMode++;
      if (selectedMode >= totalModes) selectedMode = 0;
      delay(150);
    }
    else if (k == '*') {
      esperandoDigito = false;
      selectedMode--;
      if (selectedMode < 0) selectedMode = totalModes - 1;
      delay(150);
    }
    else if (k == 'A') {
      esperandoDigito = false;
      playTone(2000, 100);
      if (selectedMode == 9) return 22;   // Desarme VIP
      if (selectedMode == 10) return 25;  // Bomba química
      if (selectedMode == 11) return 10;  // Logs
      if (selectedMode == 12) return 21;  // Teste hardware
      if (selectedMode == 13) return 23;  // Teste sons
      if (selectedMode == 14) return 24;  // Minigames
      if (selectedMode == 15) return 20;  // Config
      return selectedMode + 1;
    }
    
    delay(50);
  }
}

// ══════════════════════════════════════════════════════════════════════════
// LOOP PRINCIPAL
// ══════════════════════════════════════════════════════════════════════════

void loop() {
  int selectedMode = showMainMenu();
  radarModoMenu = selectedMode;     // v9.4.0
  radarBipeEm = 0;
  radarResultadoEm = 0;
  if (!padraoPerguntar(selectedMode)) { radarModoMenu = 0; return; }   // v9.6.0
  
  if (selectedMode == 10) {
    displayGameLogs();
  } else if (selectedMode == 20) {
    menuConfiguration();
  } else if (selectedMode == 22) {
    modeVIPDefuse();
  } else if (selectedMode == 21) {
    modeHardwareTest();
  } else if (selectedMode == 23) {
    modeTesteSons();
  } else if (selectedMode == 24) {
    modeMinigames();
  } else if (selectedMode == 25) {
    modeQuimica();
  } else {
    switch(selectedMode) {
      case 1: modeCronometer(); break;
      case 2: modeAlarm(); break;
      case 3: modePasswordDefuse(); break;
      case 4: modeDefuseCS(); break;
      case 5: modeDominion(); break;
      case 6: modeCapture(); break;
      case 7: modeDemolition(); break;
      case 8: modeWireDefuse(); break;
      case 9: modeColete(); break;
    }
  }
}

// ══════════════════════════════════════════════════════════════════════════
// (daqui para baixo, millis() dos jogos usa o relógio do modo teste)
#define millis() tmillis()

// ══════════════════════════════════════════════════════════════════════════
// BIPE DE CONTAGEM UNIFORME - mesma fórmula do CS:GO em TODOS os modos
//  bipes por segundo = 1,04865 x e^(0,24402.p + 1,7638.p²)   (gritter.nl)
//  p = fração que já passou da "janela final" do cronômetro.
//  Janela = os últimos 45 s (como a bomba do jogo) ou o tempo todo, se for
//  menor. Antes da janela: 1 bipe por segundo. Cada bipe dura 125 ms e o
//  LED vermelho pisca junto. Tom = bomb site sorteado (A/B).
// ══════════════════════════════════════════════════════════════════════════
const unsigned long BIPE_JANELA_MS = 45000UL;
unsigned long bipeLedAte = 0;

// Intervalo (ms, no tempo do jogo) entre bipes
unsigned long bipeIntervalo(unsigned long faltaMs, unsigned long totalMs) {
  radarArmada(faltaMs, totalMs);    // v9.4.0: radar vê a bomba armada
  unsigned long jan = (totalMs < BIPE_JANELA_MS) ? totalMs : BIPE_JANELA_MS;
  if (jan == 0 || faltaMs >= jan) return 1000;
  float p = (float)(jan - faltaMs) / (float)jan;
  float bps = 1.04865 * exp(0.24402 * p + 1.76380 * p * p);
  unsigned long iv = (unsigned long)(1000.0 / bps);
  if (iv < CS_BIPE_MS + 3) iv = CS_BIPE_MS + 3;
  return iv;
}

// Apaga o LED do bipe quando passa o tempo
void bipeLedUpdate() {
  if (bipeLedAte && (long)(millis() - bipeLedAte) >= 0) {
    bipeLedAte = 0;
    setLED(redLedPin, LOW);
  }
}

// Toca o bipe quando chega a hora (sem travar o loop). true = tocou agora
bool bipeTick(unsigned long &ultimo, unsigned long ivReal) {
  bipeLedUpdate();
  if (ivReal < CS_BIPE_MS + 3) ivReal = CS_BIPE_MS + 3;
  unsigned long agora = millis();
  if (agora - ultimo < ivReal) return false;
  if (agora - ultimo < ivReal + 60) ultimo += ivReal;   // ritmo sem acumular atraso
  else ultimo = agora;
  playTone(csBipeFreq, CS_BIPE_MS);
  setLED(redLedPin, HIGH);
  bipeLedAte = agora + CS_BIPE_MS;
  if (!bipeLedAte) bipeLedAte = 1;
  return true;
}

// MODO 1: CRONÔMETRO - v7.3.1 COM MODO RÁPIDO
// ══════════════════════════════════════════════════════════════════════════

void modeCronometer() {
  unsigned long gameStart = millis();
  setLED(blueLedPin, HIGH);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("==MODO: CRONOMETRO=="));
  delay(50);
  
  int totalSeconds = askTimeMinutes("==MODO: CRONOMETRO==", 30);
  if (totalSeconds == -1) return;
  
  bool cancelled = false;
  bool useRelayAux = askYesNo("==MODO: CRONOMETRO==", "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber("==MODO: CRONOMETRO==", "Tempo rele (s): ", 5, 2, 16);
    if (relayAuxTime == -1) return;
    if (relayAuxTime < 1) relayAuxTime = 5;
    if (relayAuxTime > 99) relayAuxTime = 99;
  }
  
  // Nova lógica para modo PIR
  bool usePirMode = askYesNo("==MODO: CRONOMETRO==", "PIR altera veloc?", cancelled);
  if (cancelled) return;
  
  int pirMode = 0; // 0=nenhum, 1=lento, 2=rápido
  int pirModeSeconds = 0;
  bool pirResetOnDetection = false; // *** NOVA VARIÁVEL ***
  
  if (usePirMode) {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("==MODO: CRONOMETRO=="));
    lcd.setCursor(0,1);
    lcd.print(F("Modo PIR:"));
    lcd.setCursor(0,2);
    lcd.print(F("1=Lento  2=Rapido"));
    lcd.setCursor(0,3);
    lcd.print(F("C=Cancelar"));
    
    while (true) {
      char k = getKeyWithBeep();
      if (k == '1') { pirMode = 1; break; }
      if (k == '2') { pirMode = 2; break; }
      if (k == 'C') return;
      delay(50);
    }
    
    if (pirMode == 1) {
      pirModeSeconds = askNumber("==MODO: CRONOMETRO==", "Modo lento (s): ", 30, 3, 16);
      if (pirModeSeconds == -1) return;
      if (pirModeSeconds < 1) pirModeSeconds = 30;
    } else if (pirMode == 2) {
      pirModeSeconds = askNumber("==MODO: CRONOMETRO==", "Modo rapido (s): ", 30, 3, 17);
      if (pirModeSeconds == -1) return;
      if (pirModeSeconds < 1) pirModeSeconds = 30;
    }
    
    // *** NOVA PERGUNTA: RESETAR TEMPO PIR? ***
    pirResetOnDetection = askYesNo("==MODO: CRONOMETRO==", "Resetar tempo PIR?", cancelled);
    if (cancelled) return;
    
    // Mostrar confirmação da configuração
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("==MODO: CRONOMETRO=="));
    lcd.setCursor(0,1);
    lcd.print(F("Config PIR:"));
    lcd.setCursor(0,2);
    if (pirMode == 1) {
      lcd.print(F("Lento "));
    } else {
      lcd.print(F("Rapido "));
    }
    lcd.print(pirModeSeconds);
    lcd.print(F("s"));
    lcd.setCursor(0,3);
    if (pirResetOnDetection) {
      lcd.print(F("Reset: SIM"));
    } else {
      lcd.print(F("Reset: NAO"));
    }
    delay(2000);
  }
  
  if (!askStartDelay("==MODO: CRONOMETRO==")) return;
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("==MODO: CRONOMETRO=="));
  lcd.setCursor(0, 1);
  lcd.print(F("Inicio:"));
  lcd.setCursor(0, 2);
  lcd.print(F("A=Tecla B=Presenca"));
  lcd.setCursor(0, 3);
  lcd.print(F("C=Sair"));
  
  bool startByPresence = false;
  while (true) {
    char k = getKeyWithBeep();
    if (k == 'A') { startByPresence = false; break; }
    if (k == 'B') { startByPresence = true; break; }
    if (k == 'C') return;
    delay(50);
  }
  
  int pirStartDelay = 0;
  if (startByPresence) {
    pirStartDelay = askNumber("==MODO: CRONOMETRO==", "Delay PIR (seg): ", 5, 3, 17);
    if (pirStartDelay == -1) return;
    if (pirStartDelay < 0) pirStartDelay = 5;
  }
  
  if (padraoFimConfig()) return;     // v9.6.0: o cronômetro tem a tela de armar própria
  if (!startByPresence) {
    if (!waitForStart()) return;     // v9.6.0: mesma tela de armar dos outros modos (mostra o "Inicia em")
    gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
  } else {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("====ARME A BOMBA===="));
    lcd.setCursor(0,1);
    lcd.print(F("    PRESSIONE  A"));
    lcd.setCursor(0,3);
    lcd.print(F("     C=Cancelar"));
    
    while (true) {
      char k = getKeyWithBeep();
      if (k == 'A') break;
      if (k == 'C') return;
      delay(50);
    }
    if (!runStartCountdown()) return;
    gameStart = millis();              // v9.9.6
    
    if (pirStartDelay > 0) {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print(F("==== PREPARACAO ===="));
      
      for (int countdown = pirStartDelay; countdown > 0; countdown--) {
        lcd.setCursor(0,1);
        lcd.print(F("PIR ativa em: "));
        if (countdown < 10) lcd.print('0');
        lcd.print(countdown);
        lcd.print(F("s  "));
        
        lcd.setCursor(0,3);
        lcd.print(F("   Posicionem-se!"));
        
        if (countdown <= 5) {
          playTone(2500, 150);
          setLED(redLedPin, HIGH);
          delay(150);
          setLED(redLedPin, LOW);
        } else {
          playTone(1800, 100);
          setLED(blueLedPin, HIGH);
          delay(100);
          setLED(blueLedPin, LOW);
        }
        
        unsigned long waitStart = millis();
        while (millis() - waitStart < 850) {
          if (checkCancelKey()) {
            setLED(greenLedPin, HIGH);
            setLED(redLedPin, LOW);
            saveGameLog(1, (millis() - gameStart) / 1000, 2, 0);
            return;
          }
          delay(50);
        }
      }
      
      lcd.clear();
      lcd.setCursor(0,1);
      lcd.print(F("     PIR ATIVO!"));
      lcd.setCursor(0,2);
      lcd.print(F(" Esperando deteccao"));
      
      playTone(3000, 500);
      setLED(greenLedPin, HIGH);
      delay(500);
      setLED(greenLedPin, LOW);
    } else {
      lcd.clear();
      lcd.setCursor(0,1);
      lcd.print(F("     PIR ATIVO!"));
      lcd.setCursor(0,2);
      lcd.print(F(" Esperando deteccao"));
    }
    
    bool pirDetected = false;
    unsigned long lastBlinkTime = millis();
    bool ledState = false;
    
    while (!pirDetected) {
      if (digitalRead(pirPin) == HIGH) {
        pirDetected = true;
        
        lcd.clear();
        lcd.setCursor(0,1);
        lcd.print(F("PRESENCA DETECTADA!"));
        lcd.setCursor(1,2);
        lcd.print(F("Iniciando jogo..."));
        
        for (int i = 0; i < 3; i++) {
          playTone(2500 + (i * 200), 100);
          setLED(greenLedPin, HIGH);
          delay(100);
          setLED(greenLedPin, LOW);
          delay(100);
        }
      }
      
      if (millis() - lastBlinkTime >= 500) {
        lastBlinkTime = millis();
        ledState = !ledState;
        setLED(blueLedPin, ledState ? HIGH : LOW);
      }
      
      if (checkCancelKey()) {
        setLED(greenLedPin, HIGH);
        setLED(redLedPin, LOW);
        setLED(blueLedPin, LOW);
        saveGameLog(1, (millis() - gameStart) / 1000, 2, 0);
        return;
      }
      
      delay(50);
    }
  }
  
  startRelayPulse(useRelayAux, relayAuxTime);
  
  setLED(blueLedPin, LOW);
  setLED(greenLedPin, LOW);
  
  unsigned long lastMillis = millis();
  unsigned long lastDisplayUpdate = 0;
  unsigned long pirModeEndTime = 0;
  bool inPirMode = false;
  int remaining = totalSeconds;
  bool lastPirState = false;
  
  unsigned long ultimoBipe = millis();
  while (remaining > 0) {
    if (checkCancelKey()) {
      setLED(greenLedPin, HIGH);
      setLED(redLedPin, LOW);
      saveGameLog(1, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    
    checkRelayAux();
    
    if (testeSaltoMs) {                 // modo teste: *+# / A+B
      remaining -= testeSaltoMs / 1000;
      testeSaltoMs = 0;
      if (remaining < 0) remaining = 0;
    }
    testeRestante = remaining;
    
    bool pirDetected = digitalRead(pirPin) == HIGH;
    unsigned long now = millis();
    
    // ========== LÓGICA PIR COM OPÇÃO DE RESET ==========
    if (usePirMode && pirDetected && !lastPirState) {
      // PIR detectou presença (transição de LOW para HIGH)
      
      if (pirResetOnDetection) {
        // *** MODO COM RESET: SEMPRE REINICIA O CONTADOR ***
        if (inPirMode) {
          // Já estava em modo PIR - RESETAR contador
          pirModeEndTime = now + (pirModeSeconds * 1000UL);
          
          // Feedback de reset
          if (pirMode == 1) {
            playTone(1500, 80);
            setLED(blueLedPin, HIGH);
            delay(80);
            setLED(blueLedPin, LOW);
          } else if (pirMode == 2) {
            playTone(3000, 80);
            setLED(redLedPin, HIGH);
            delay(80);
            setLED(redLedPin, LOW);
          }
        } else {
          // Não estava em modo PIR - ATIVAR
          inPirMode = true;
          pirModeEndTime = now + (pirModeSeconds * 1000UL);
          
          if (pirMode == 1) {
            playTone(1200, 150);
            setLED(blueLedPin, HIGH);
            delay(150);
            setLED(blueLedPin, LOW);
          } else if (pirMode == 2) {
            playTone(2800, 150);
            setLED(redLedPin, HIGH);
            delay(150);
            setLED(redLedPin, LOW);
          }
        }
      } else {
        // *** MODO SEM RESET: SÓ ATIVA SE NÃO ESTIVER EM MODO ***
        if (!inPirMode) {
          // Não estava em modo PIR - ATIVAR
          inPirMode = true;
          pirModeEndTime = now + (pirModeSeconds * 1000UL);
          
          if (pirMode == 1) {
            playTone(1200, 150);
            setLED(blueLedPin, HIGH);
            delay(150);
            setLED(blueLedPin, LOW);
          } else if (pirMode == 2) {
            playTone(2800, 150);
            setLED(redLedPin, HIGH);
            delay(150);
            setLED(redLedPin, LOW);
          }
        }
        // Se já estava em modo PIR, IGNORA a detecção
      }
    }
    
    lastPirState = pirDetected;
    
    // Verificar se o tempo do modo PIR acabou
    if (inPirMode && now >= pirModeEndTime) {
      inPirMode = false;
      playTone(2200, 100);
    }
    
    // Determinar intervalo baseado no modo PIR
    unsigned long interval;
    if (inPirMode) {
      if (pirMode == 1) {
        interval = 2000; // Modo lento
      } else if (pirMode == 2) {
        interval = 500; // Modo rápido
      } else {
        interval = 1000;
      }
    } else {
      interval = 1000; // Normal
    }
    
    if (now - lastMillis >= interval) {
      lastMillis = now;
      remaining--;
    }
    
    // Bipe uniforme (fórmula do CS:GO). No modo PIR lento/rápido o ritmo
    // acompanha a velocidade do tempo.
    {
      unsigned long ivJogo = bipeIntervalo((unsigned long)remaining * 1000UL,
                                           (unsigned long)totalSeconds * 1000UL);
      bipeTick(ultimoBipe, ivJogo * interval / 1000UL);
    }
    
    if (now - lastDisplayUpdate >= 300) {
      lastDisplayUpdate = now;
      
      lcd.setCursor(0,0);
      lcd.print(F("==== CRONOMETRO ===="));
      
      lcd.setCursor(0,1);
      if (inPirMode) {
        if (pirMode == 1) {
          lcd.print(F("Modo: LENTO (PIR)   "));
        } else if (pirMode == 2) {
          lcd.print(F("Modo: RAPIDO (PIR)  "));
        }
      } else if (usePirMode) {
        lcd.print(F("Modo: NORMAL (PIR)  "));
      } else {
        lcd.print(F("Modo: NORMAL        "));
      }
      
      lcd.setCursor(0,2);
      lcd.print(F("Tempo:              "));
      lcd.setCursor(6,2);
      displayTime(remaining, 2, 6);
      
      lcd.setCursor(0,3);
      if (inPirMode) {
        int pirRemaining = (pirModeEndTime - now) / 1000;
        if (pirMode == 1) {
          lcd.print(F("Lento : "));
        } else if (pirMode == 2) {
          lcd.print(F("Rapido: "));
        }
        if (pirRemaining < 10) lcd.print('0');
        lcd.print(pirRemaining);
        lcd.print(F("s"));
        
        // Indicador de reset ativo
        if (pirResetOnDetection) {
          lcd.print(F(" R"));  // R = Reset ativo
        } else {
          lcd.print(F("  "));
        }
        lcd.print(F("     "));
      } else {
        lcd.print(F("                    "));
      }
    }
    
    delay(50);
  }
  
  // Explosão - tempo esgotado
  lcd.clear();
  lcd.setCursor(2,1);
  lcd.print(F("Tempo esgotado!"));
  lcd.setCursor(3,2);
  lcd.print(F("Rele acionado"));
  
  setLED(redLedPin, HIGH);
  startEndHorn();
  
  triggerExplosionRelay(useRelayAux, relayAuxTime);
  
  stopTone();
  relayWrite(HIGH);
  setLED(redLedPin, LOW);
  setLED(greenLedPin, LOW);
  
  stopRelayAux();
  
  saveGameLog(1, totalSeconds, 0, 0);
  
  showGameResult(1, totalSeconds, 0, 0);
}
// ══════════════════════════════════════════════════════════════════════════
// MODO 2: ALARME COM PIR - v7.3.0 LED FIX
// ══════════════════════════════════════════════════════════════════════════

void modeAlarm() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("  MODO: ALARME PIR"));
  delay(50);
  
  bool cancelled = false;
  bool usarTempo = askYesNo("  MODO: ALARME PIR", "Tempo partida?", cancelled);
  if (cancelled) return;
  
  int minutos = 30;
  if (usarTempo) {
    minutos = askNumber("  MODO: ALARME PIR", "Tempo (min): ", 30, 3, 13);
    if (minutos == -1) return;
    if (minutos < 1) minutos = 30;
  }
  
  bool ledVermelhoPisca = askYesNo("  MODO: ALARME PIR", "LED vermelho pisca?", cancelled);
  if (cancelled) return;
  
  int tempoRele = askNumber("  MODO: ALARME PIR", "Tempo rele det(s): ", 5, 2, 18);
  if (tempoRele == -1) return;
  if (tempoRele < 1) tempoRele = 5;
  if (tempoRele > 99) tempoRele = 99;
  
  bool releAuxFinal = false;
  int tempoReleAuxFinal = 0;
  
  if (usarTempo) {
    releAuxFinal = askYesNo("  MODO: ALARME PIR", "Rele aux fim tempo?", cancelled);
    if (cancelled) return;
    
    if (releAuxFinal) {
      tempoReleAuxFinal = askNumber("  MODO: ALARME PIR", "Tempo rele aux(s): ", 10, 2, 18);
      if (tempoReleAuxFinal == -1) return;
      if (tempoReleAuxFinal < 1) tempoReleAuxFinal = 10;
      if (tempoReleAuxFinal > 99) tempoReleAuxFinal = 99;
    }
  }
  
  bool releAuxDeteccao = askYesNo("  MODO: ALARME PIR", "Rele aux deteccao?", cancelled);
  if (cancelled) return;
  
  if (!askStartDelay("  MODO: ALARME PIR")) return;
  if (!waitForStart()) return;
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("=======ALARME======="));
  lcd.setCursor(0, 1);
  lcd.print(F("Monitorando..."));
  lcd.setCursor(0, 3);
  lcd.print(F("C 3seg=Sair"));
  
  unsigned long startTime = millis();
  unsigned long endTime = 0;
  if (usarTempo) {
    endTime = startTime + (minutos * 60UL * 1000UL);
  }
  
  setLED(greenLedPin, LOW);
  setLED(redLedPin, LOW);
  setLED(blueLedPin, LOW);
  bool lastPirState = false;
  unsigned long lastSecond = 0;
  bool ledState = false;
  unsigned long lastAlarmTick = 0;  // Nova variável para tick de tempo
  
  while (true) {
    unsigned long now = millis();
    testeRestante = usarTempo ? (long)((endTime - now) / 1000) : -1;
    
    if (checkCancelKey()) {
      setLED(greenLedPin, LOW);
      setLED(redLedPin, LOW);
      setLED(blueLedPin, LOW);
      stopTone();
      return;
    }
    
    if (usarTempo && now >= endTime) {
  lcd.clear();
  lcd.setCursor(2,1);  // "TEMPO ESGOTADO!" = 15 chars → (20-15)/2 = 2
  lcd.print(F("TEMPO ESGOTADO!"));
  lcd.setCursor(5,2);  // "ALARME!!!" = 9 chars → (20-9)/2 = 5
  lcd.print(F("ALARME!!!"));
      
      setLED(greenLedPin, LOW);
      setLED(redLedPin, HIGH);
      startEndHorn();
      
      if (releAuxFinal) {
        startRelayAuxTimer(tempoReleAuxFinal);
      }
      
      relayWrite(LOW);
      unsigned long startExplosion = millis();
      while (millis() - startExplosion < 10000) {
        updateRelayAux();
        delay(50);
      }
      relayWrite(HIGH);
      
      stopTone();
      setLED(redLedPin, LOW);
      
      stopRelayAux();
      
      uint16_t gameDuration = (millis() - startTime) / 1000;
      saveGameLog(2, gameDuration, 0, 0);
      
      showGameResult(2, gameDuration, 0, 0);
      return;
    }
    
    // Tick discreto a cada segundo para indicar tempo
    if (usarTempo && (now - lastAlarmTick >= 1000)) {
      lastAlarmTick = now;
      unsigned long remaining = (endTime - now) / 1000;
      
      // Tick apenas com LED azul e som curto
      if (remaining <= 10) {
        setLED(blueLedPin, HIGH);
        playTone(2200, 60);
        delay(60);
        setLED(blueLedPin, LOW);
      } else if (remaining <= 30) {
        setLED(blueLedPin, HIGH);
        playTone(1800, 50);
        delay(50);
        setLED(blueLedPin, LOW);
      }
    }
    
    lcd.setCursor(0, 2);
    if (usarTempo) {
      unsigned long remaining = (endTime - now) / 1000;
      int mins = remaining / 60;
      int secs = remaining % 60;
      
      lcd.print(F("Tempo: "));
      if (mins < 10) lcd.print('0');
      lcd.print(mins);
      lcd.print(':');
      if (secs < 10) lcd.print('0');
      lcd.print(secs);
      lcd.print(F("  "));
    } else {
      lcd.print(F("     SEM TEMPO"));
    }
    
    if (ledVermelhoPisca) {
      unsigned long currentSecond = now / 1000;
      if (currentSecond != lastSecond) {
        lastSecond = currentSecond;
        ledState = !ledState;
        setLED(redLedPin, ledState ? HIGH : LOW);
      }
    }
    
    bool pirState = digitalRead(pirPin) == HIGH;
    
    if (pirState && !lastPirState) {
      lcd.setCursor(0, 1);
      lcd.print(F("PRESENCA DETECTADA!"));
      
      setLED(blueLedPin, HIGH);
      sirenStart(SND_YELP, tempoRele * 1000UL);
      
      relayWrite(LOW);
      
      if (releAuxDeteccao) {
        digitalWrite(relayAuxPin, LOW);
      }
      
      delay(tempoRele * 1000UL);
      
      relayWrite(HIGH);
      
      if (releAuxDeteccao) {
        digitalWrite(relayAuxPin, HIGH);
      }
      
      setLED(blueLedPin, LOW);
      
      lcd.setCursor(0, 1);
      lcd.print(F("Monitorando...     "));
    } else if (!pirState && lastPirState) {
      lcd.setCursor(0, 1);
      lcd.print(F("Monitorando...     "));
    }
    
    lastPirState = pirState;
    
    delay(100);
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MODO 3: DESARME POR SENHA - v7.3.0 LED FIX
// ══════════════════════════════════════════════════════════════════════════

// Mostra "Senha: **__" (asteriscos = digitados, _ = faltam)
void mostrarSenhaDigitada(const String &digitado, int tamanho) {
  lcd.setCursor(0,3);
  lcd.print(F("Senha: "));
  for (int i = 0; i < tamanho; i++) lcd.print(i < (int)digitado.length() ? '*' : '_');
  for (int i = 7 + tamanho; i < 20; i++) lcd.print(' ');
}

void modePasswordDefuse() {
  unsigned long gameStart = millis();
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("MODO: DESARME SENHA"));
  delay(50);
  
  int totalSeconds = askTimeMinutes("MODO: DESARME SENHA", 30);
  if (totalSeconds == -1) return;
  
  bool cancelled = false;
  bool useRelayAux = askYesNo("MODO: DESARME SENHA", "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber("MODO: DESARME SENHA", "Tempo rele (s): ", 5, 2, 19);
    if (relayAuxTime == -1) return;
    if (relayAuxTime < 1) relayAuxTime = 5;
    if (relayAuxTime > 99) relayAuxTime = 99;
  }
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("MODO: DESARME SENHA"));
  lcd.setCursor(0, 1);
  lcd.print(F("Defina senha:"));
  lcd.setCursor(0, 2);
  lcd.print(F("Padrao: 7355608"));
  lcd.setCursor(0, 3);
  lcd.print(F("A=OK B=Apagar C=Sair"));
  
  String pass = "";
  while (true) {
    lcd.setCursor(0, 1);
    lcd.print(F("Senha: "));
    for(int i=0; i<pass.length(); i++) lcd.print('*');
    lcd.print(F("          "));
    
    char k = getKeyWithBeep();
    if (k >= '0' && k <= '9' && pass.length() < 10) { 
      pass += k;
    } else if (k == 'B') {
      if (pass.length() > 0) {
        pass.remove(pass.length()-1);
      }
    } else if (k == 'A') {
      if (pass.length() == 0) {
        pass = "7355608";
      }
      break;
    } else if (k == 'C') {
      return;
    }
    delay(50);
  }
  
  int attemptsAllowed = askNumber("MODO: DESARME SENHA", "Tentativas: ", 3, 1, 12);
  if (attemptsAllowed == -1) return;
  if (attemptsAllowed < 1) attemptsAllowed = 3;
  if (attemptsAllowed > 9) attemptsAllowed = 9;
  int attemptsLeft = attemptsAllowed;

  if (!askStartDelay("MODO: DESARME SENHA")) return;
  if (!waitForStart()) return;
  gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
  
  lcd.clear();
  lcd.setCursor(0,1);
  lcd.print(F("    PREPAREM-SE!"));
  playTone(2500, 300);
  delay(800);
  
  startRelayPulse(useRelayAux, relayAuxTime);
  
  setLED(greenLedPin, LOW);
  
  unsigned long startMillis = millis();
  unsigned long lastTickCheck = millis();
  String attempt = "";
  bool defused = false;
  int lastRemaining = totalSeconds;
  bool needsRedraw = true;
  unsigned long ultimoBipe = millis();
  
  while ((millis()-startMillis) < totalSeconds*1000UL && attemptsLeft>0 && !defused) {
    if (checkCancelKey()) {
      setLED(greenLedPin, HIGH);
      setLED(redLedPin, LOW);
      saveGameLog(3, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    
    checkRelayAux();
    
    unsigned long passouS = millis() - startMillis;          // v9.9.6: nunca negativo
    int remaining = (passouS >= totalSeconds*1000UL) ? 0 : (int)((totalSeconds*1000UL - passouS)/1000);
    testeRestante = remaining;
    unsigned long now = millis();
    
    // Bipe uniforme (fórmula do CS:GO)
    if (remaining < lastRemaining) {
      lastRemaining = remaining;
      lastTickCheck = now;
      needsRedraw = true;
    }
    {
      unsigned long passou = millis() - startMillis;
      unsigned long tot = totalSeconds * 1000UL;
      bipeTick(ultimoBipe, bipeIntervalo(passou < tot ? tot - passou : 0, tot));
    }
    
    if (needsRedraw) {
      lcd.setCursor(0,0);
      lcd.print(F("=== DESARME SENHA =="));
      
      lcd.setCursor(0,1);
      lcd.print(F("Tempo: "));
      displayTime(remaining, 1, 7);
      lcd.print(F("        "));
      
      lcd.setCursor(0,2);
      lcd.print(F("Tentativas: "));
      lcd.print(attemptsLeft);
      lcd.print(F("/"));
      lcd.print(attemptsAllowed);
      lcd.print(F("   "));
      
      mostrarSenhaDigitada(attempt, pass.length());
      
      needsRedraw = false;
    }
    
    // Digitou a quantidade de dígitos da senha: confere na hora (sem apertar A).
    // Errou = gasta 1 tentativa. B apaga o último dígito antes de completar.
    // A tecla vem do checkCancelKey() (lido uma vez só por volta do loop),
    // senão as duas leituras "brigavam" e o C (segurar 3 s) se perdia.
    char k = teclaCancel;
    if (k) {
      if (k >= '0' && k <= '9' && attempt.length() < pass.length()) {
        attempt += k;
        mostrarSenhaDigitada(attempt, pass.length());
        
        if (attempt.length() == pass.length()) {
          if (attempt == pass) {
            defused = true;
            break;
          }
          attemptsLeft--;
          lcd.setCursor(0,3);
          lcd.print(F("  SENHA ERRADA!     "));
          setLED(redLedPin, HIGH);
          playTone(1000, 300);
          delay(700);
          setLED(redLedPin, LOW);
          attempt = "";
          needsRedraw = true;
        }
      }
      else if (k == 'B' && attempt.length() > 0) {
        attempt.remove(attempt.length() - 1);
        mostrarSenhaDigitada(attempt, pass.length());
      }
    }
  }
  
  uint16_t duracaoSenha = (millis() - startMillis) / 1000;   // v9.9.6: antes do relé/sirene
  if (defused) {
  lcd.clear();
  lcd.setCursor(3,1);  // "SENHA CORRETA" = 13 chars → (20-13)/2 = 3
  lcd.print(F("SENHA CORRETA"));
  lcd.setCursor(2,2);  // "Bomba desarmada!" = 16 chars → (20-16)/2 = 2
  lcd.print(F("Bomba desarmada!"));
    setLED(redLedPin, HIGH);
    playTone(2000, 200);
    delay(500);
    
    triggerDefuseSuccessRelay();
    
    setLED(redLedPin, LOW);
    setLED(greenLedPin, LOW);
    
    uint16_t gameDuration = duracaoSenha;
    saveGameLog(3, gameDuration, 1, 0);
    
    showGameResult(3, gameDuration, 1, 0);
   } else {
  lcd.clear();
  if (attemptsLeft <= 0) lcdCentro(1, F("SENHA ERRADA"));   // v9.9.6: acabou o tempo
  else                   lcdCentro(1, F("TEMPO ESGOTADO!"));  // mostrava "SENHA ERRADA"
  lcd.setCursor(2,2);  // "Bomba explodiu!" = 15 chars → (20-15)/2 = 2
  lcd.print(F("Bomba explodiu!!"));
    setLED(redLedPin, HIGH);
    startEndHorn();
    
    triggerExplosionRelay(useRelayAux, relayAuxTime);
    
    stopTone();
    setLED(redLedPin, LOW);
    setLED(greenLedPin, LOW);
    
    stopRelayAux();
    
    uint16_t gameDuration = duracaoSenha;
    saveGameLog(3, gameDuration, 0, 0);

    showGameResult(3, gameDuration, 0, 0);
  }
}

// ══════════════════════════════════════════════════════════════════════════
// ══════════════════════════════════════════════════════════════════════════
// SONS DO COUNTER STRIKE - plantar e desarmar (v7.4.0)
//  Plantar: 7 "teclas" sendo digitadas (o código 7355608), espalhadas
//           pelo tempo de plantio, como no jogo.
//  Desarmar: "tic-tac" mecânico que acelera até o fim. Com kit é mais
//            rápido. Sai no Beep escolhido (buzzer ou sirene).
// ══════════════════════════════════════════════════════════════════════════

const char CS_CODIGO[] = "7355608";
// Bipe de cada tecla - tirado do áudio do CS:GO (~1700 Hz, 80 ms)
const uint16_t CS_TECLA_FREQ[7] = {1700, 1700, 1700, 1700, 1700, 1700, 1700};
const uint16_t CS_TECLA_MS = 80;

int csDigitosTocados = 0;
unsigned long csUltimoClique = 0;
bool csTicTac = false;

void csResetSom() {
  csDigitosTocados = 0;
  csUltimoClique = 0;
  csTicTac = false;
  stopTone();
}

// "Pegando a bomba" (início do áudio do CS:GO, ~350 ms):
// ruído de mexer -> estalo forte -> pausa -> clique. Para se soltar o botão.
// Retorna false se o botão foi solto no meio.
bool csIntroPlantar(bool forcado) {
  // conta o tempo em passos de 2 ms (não usa o relógio do jogo, que pode estar pausado)
  for (unsigned long t = 0; t < 350; t += 2) {
    if (BOTOES_NO_TECLADO) keypad.getKeys();                  // atualiza a tecla B
    if (!forcado && !btnBomba()) {                           // soltou: corta
      stopTone();
      return false;
    }
    uint16_t f = 0;
    if (t < 110)      f = (random(100) < 55) ? random(300, 4000) : 0;  // ruído
    else if (t < 160) f = random(1500, 3200);                         // estalo
    else if (t < 230) f = 0;
    else if (t < 260) f = random(2000, 5000);                         // clique
    if (f) playTone(f); else stopTone();
    delayMicroseconds(2000);
  }
  stopTone();
  return true;
}

void csSomPlantar(int pct) {
  int alvo = (pct * 7) / 100 + 1;       // 1ª tecla já no começo do aperto
  if (alvo > 7) alvo = 7;
  if (csDigitosTocados < alvo) {
    playTone(CS_TECLA_FREQ[csDigitosTocados], CS_TECLA_MS);
    csDigitosTocados++;
  }
}

// Tela do desarme "decodificando" como no CS: os 7 dígitos ficam girando
// (números aleatórios) e vão travando em 7355608 conforme o desarme avança.
// Ex.: "DEF [735{8}{2}{0}{9}] 6s"
void csMostrarDecodificando(const __FlashStringHelper* rotulo,
                            unsigned long holdTime, unsigned long totalMs) {
  if (totalMs == 0) totalMs = 1;
  int travados = (holdTime * 7UL) / totalMs;
  if (travados > 7) travados = 7;
  lcd.print(rotulo);
  lcd.print(F(" ["));
  for (int i = 0; i < 7; i++) {
    lcd.print(i < travados ? CS_CODIGO[i] : (char)('0' + random(10)));
  }
  lcd.print(F("] "));
  unsigned long falta = (holdTime < totalMs) ? (totalMs - holdTime + 999) / 1000 : 0;
  lcd.print(falta);
  lcd.print(F("s   "));
}

void csSomDesarmar(int pct, bool kit) {
  unsigned long ini = kit ? 220 : 320;    // intervalo no começo (ms)
  unsigned long fim = kit ? 90  : 130;    // intervalo no final (ms)
  unsigned long iv = ini - ((ini - fim) * (unsigned long)pct) / 100;
  unsigned long agora = millis();
  if (agora - csUltimoClique >= iv) {
    csUltimoClique = agora;
    csTicTac = !csTicTac;
    playTone(csTicTac ? 2600 : 2000, 15); // "tic" / "tac" bem curtinhos
  }
}
// ══════════════════════════════════════════════════════════════════════════
// MODO 4: COUNTER STRIKE - v7.3.1 COM SLIDE DE TEMPO TOTAL
// ══════════════════════════════════════════════════════════════════════════

void modeDefuseCS() {
  unsigned long gameStart = millis();
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("MODO: COUNTER STRIKE"));
  delay(50);
  
  // ========== CONFIGURAÇÕES EXPANDIDAS ==========
  
  // Tempo total do jogo (para plantar)
  int totalSeconds = askTimeMinutes("MODO: COUNTER STRIKE", 30);
  if (totalSeconds == -1) return;
  
  bool cancelled = false;
  int bombSeconds, holdToPlant, holdBombDefuse, holdExternalDefuse;
  
  // PADRÃO CS:GO (bom para 5x5): bomba em segundos (40 = jogo), plantar
  // segurando 3 s, desarme 10 s, kit 5 s.
  bool padraoCS = askYesNo("MODO: COUNTER STRIKE", "Padrao CS:GO?", cancelled);
  if (cancelled) return;
  
  if (padraoCS) {
    // Tempo da bomba em SEGUNDOS (padrão do jogo: 40)
    bombSeconds = askNumber("MODO: COUNTER STRIKE", "Tempo bomba (s): ", 40, 3, 17);
    if (bombSeconds == -1) return;
    if (bombSeconds < 10) bombSeconds = 10;
    holdToPlant = 3;                 // no jogo: 3,2 s segurando
    holdBombDefuse = 10;
    holdExternalDefuse = 5;
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("=== PADRAO CS:GO ==="));
    lcd.setCursor(0,1);
    lcd.print(F("Plantar: segurar 3s"));
    lcd.setCursor(0,2);
    lcd.print(F("Bomba: "));
    displayTime(bombSeconds, 2, 7);
    lcd.setCursor(0,3);
    lcd.print(F("Desarme 10s  Kit 5s"));
    delay(3000);
  } else {
    // Tempo de bomba após plantar
    int bombTime = askNumber("MODO: COUNTER STRIKE", "Tempo bomba (min): ", 10, 2, 18);
    if (bombTime == -1) return;
    if (bombTime < 1) bombTime = 1;
    if (bombTime > 99) bombTime = 99;
    bombSeconds = bombTime * 60;
    
    // Tempo de hold para plantar
    holdToPlant = askNumber("MODO: COUNTER STRIKE", "Hold plantar(s): ", 5, 2, 17);
    if (holdToPlant == -1) return;
    if (holdToPlant < 1) holdToPlant = 1;
    if (holdToPlant > 20) holdToPlant = 20;
    
    // Tempo de hold BOTÃO DA BOMBA para desarmar
    holdBombDefuse = askNumber("MODO: COUNTER STRIKE", "Desarme bomba(s): ", 10, 2, 18);
    if (holdBombDefuse == -1) return;
    if (holdBombDefuse < 1) holdBombDefuse = 1;
    if (holdBombDefuse > 30) holdBombDefuse = 30;
    
    // Tempo de hold BOTÃO EXTERNO para desarmar (kit)
    holdExternalDefuse = askNumber("MODO: COUNTER STRIKE", "Desarme kit(s): ", 5, 2, 16);
    if (holdExternalDefuse == -1) return;
    if (holdExternalDefuse < 1) holdExternalDefuse = 1;
  }
  
  // Validar que botão externo (kit) é menor ou igual ao botão da bomba
  if (holdExternalDefuse > holdBombDefuse) {
    holdExternalDefuse = holdBombDefuse;
    
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print(F("Kit ajustado!"));
    lcd.setCursor(0,2);
    lcd.print(F("Max: "));
    lcd.print(holdBombDefuse);
    lcd.print(F("s"));
    delay(2000);
  }
  
  // Relé auxiliar
  bool useRelayAux = askYesNo("MODO: COUNTER STRIKE", "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber("MODO: COUNTER STRIKE", "Tempo rele (s): ", 5, 2, 19);
    if (relayAuxTime == -1) return;
    if (relayAuxTime < 1) relayAuxTime = 5;
    if (relayAuxTime > 99) relayAuxTime = 99;
  }
  
  if (!askStartDelay("MODO: COUNTER STRIKE")) return;
  
  // ========== APRESENTAÇÃO EM SLIDES ==========
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("Pressione A=INICIAR"));
  lcd.setCursor(0,3);
  lcd.print(F("C=Voltar"));
  
  unsigned long slideStart = millis();
  int currentSlide = 0;
  int lastSlide = -1;
  const int totalSlides = 4;  // 4 slides incluindo tempo total
  bool waitingForStart = true;
  
  while (waitingForStart) {
    char k = getKeyWithBeep();
    if (k == 'A') {
      waitingForStart = false;
      break;
    }
    if (k == 'C') return;
    
    // Mudar slide a cada 4 segundos
    if (millis() - slideStart >= 4000) {
      slideStart = millis();
      currentSlide++;
      if (currentSlide >= totalSlides) currentSlide = 0;
    }
    
    // Limpar tela quando o slide mudar
    if (currentSlide != lastSlide) {
      lcd.clear();
      lastSlide = currentSlide;
    }
    
    // Exibir slide atual
    switch(currentSlide) {
      case 0:
        lcd.setCursor(0,0);
        lcd.print(F("==== CONFIG  CS ===="));
        lcd.setCursor(0,1);
        lcd.print(F("Tempo de jogo: "));
        displayTime(totalSeconds, 1, 15);
        lcd.setCursor(0,2);
        lcd.print(F("Tempo bomba: "));
        displayTime(bombSeconds, 2, 13);
        lcd.setCursor(0,3);
        lcd.print(F("A=Iniciar   C=Voltar"));
        break;
        
      case 1:
        lcd.setCursor(0,0);
        lcd.print(F("===== PLANTAR ======"));
        lcd.setCursor(0,1);
        lcd.print(F("Hold plantar: "));
        lcd.print(holdToPlant);
        lcd.print(F("s"));
        lcd.setCursor(0,2);
        lcd.print(F("Tempo limite: "));
        displayTime(totalSeconds, 2, 14);
        lcd.setCursor(0,3);
        lcd.print(F("A=Iniciar   C=Voltar"));
        break;
        
      case 2:
        lcd.setCursor(0,0);
        lcd.print(F("===== DESARMAR ====="));
        lcd.setCursor(0,1);
        lcd.print(F("Bomba:"));
        lcd.print(holdBombDefuse);
        lcd.print(F("s    Kit:"));
        lcd.print(holdExternalDefuse);
        lcd.print(F("s"));
        lcd.setCursor(0,2);
        lcd.print(F("Tempo limite: "));
        displayTime(bombSeconds, 2, 14);
        lcd.setCursor(0,3);
        lcd.print(F("A=Iniciar   C=Voltar"));
        break;
        
      case 3:
        {
          int totalEstimatedSeconds = totalSeconds + bombSeconds;
          lcd.setCursor(0,0);
          lcd.print(F("==== ESTIMATIVA ===="));
          lcd.setCursor(0,1);
          lcd.print(F("Tempo total max:"));
          lcd.setCursor(0,2);
          lcd.print(F("    "));
          displayTime(totalEstimatedSeconds, 2, 4);
          lcd.print(F("        "));
          lcd.setCursor(0,3);
          lcd.print(F("A=Iniciar   C=Voltar"));
        }
        break;
    }
    
    delay(50);
  }
  
  // ========== INICIAR JOGO ==========
  
  if (!waitForStart()) return;
  
  gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
  startRelayPulse(useRelayAux, relayAuxTime);
  
  // Sorteia o "bomb site" (A ou B) já no início: muda o tom do bipe depois de
  // plantada, como no jogo. EASTER EGG: aparece um "a" ou "b" minúsculo no
  // canto da tela de plantar.
  randomSeed(micros() ^ analogRead(A7));
  csBipeFreq = random(2) ? CS_BIPE_SITE_A : CS_BIPE_SITE_B;
  char siteEasterEgg = (csBipeFreq == CS_BIPE_SITE_A) ? 'a' : 'b';
  
  setLED(greenLedPin, LOW);
  setLED(redLedPin, LOW);
  setLED(blueLedPin, LOW);
  
  // ========== VARIÁVEIS DO JOGO ==========
  
  unsigned long matchStart = millis();
  unsigned long bombPlantedTime = 0;
  unsigned long lastDisplayUpdate = 0;
  unsigned long lastBeepTime = 0;
  
  bool bombPlanted = false;
  bool lastBombPlantedState = false;
  
  unsigned long pressBombStart = 0;
  bool pressingBomb = false;
  
  unsigned long pressDefuseStart = 0;
  bool pressingDefuse = false;
  
  unsigned long pressExternalStart = 0;
  bool pressingExternal = false;
  
  bool gameFinished = false;
  bool ctWins = false;
  bool forcarPlantio = false;          // modo teste: A+B planta
  unsigned long ledBipeAte = 0;        // LED vermelho aceso até (bipe da bomba)
  
  // ========== LOOP PRINCIPAL ==========
  
  lcd.clear();
  
  while (!gameFinished) {
    if (checkCancelKey()) {
      setLED(greenLedPin, HIGH);
      setLED(redLedPin, LOW);
      stopTone();
      saveGameLog(4, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    
    unsigned long now = millis();
    int remaining;
    
    // Calcular tempo restante baseado na fase
    if (!bombPlanted) {
      // Fase de plantar - usa tempo total
      unsigned long elapsed = now - matchStart;
      remaining = (totalSeconds * 1000UL - elapsed) / 1000;
      
      // Verificar se tempo de plantar acabou
      if (elapsed >= totalSeconds * 1000UL) {
        gameFinished = true;
        ctWins = true;
        break;
      }
    } else {
      // Fase de desarmar - usa tempo da bomba
      unsigned long bombElapsed = now - bombPlantedTime;
      remaining = (bombSeconds * 1000UL - bombElapsed) / 1000;
      
      // Verificar se bomba explodiu
      if (bombElapsed >= bombSeconds * 1000UL) {
        gameFinished = true;
        ctWins = false;
        break;
      }
    }
    
    testeRestante = remaining;
    testeEtapaCustom = !bombPlanted;    // A+B na fase de plantar = planta
    if (testeEtapa && !bombPlanted) {
      testeEtapa = false;
      forcarPlantio = true;
      pressingBomb = true;
      pressBombStart = millis() - (unsigned long)holdToPlant * 1000UL;
    }
    
    // ===== BEEP MELHORADO BASEADO NA FASE =====
    unsigned long tickInterval;
    
    if (!bombPlanted) {
      // Fase de plantar - tick normal
      tickInterval = 1000;
      
      if (!pressingBomb && (now - lastBeepTime >= tickInterval)) {
        lastBeepTime = now;
        
        setLED(blueLedPin, HIGH);
        standardTick(remaining, 1.0, false);
        setLED(blueLedPin, LOW);
      }
    } else {
      // Fase de desarmar - tom do site sorteado (A 4250 Hz / B 3600 Hz) e
      // ritmo FIEL ao CS:GO (medido do áudio do jogo,
      // gritter.nl/posts/csgo-bomb-beep-pattern):
      //   bipes por segundo = 1,04865 x e^(0,24402.p + 1,7638.p²)
      //   p = fração do tempo da bomba que já passou (0 a 1)
      //   cada bipe dura 125 ms
      // Vale para qualquer tempo de bomba (40 s, 10 min...).
      {
        unsigned long bombMs = (unsigned long)bombSeconds * 1000UL;
        unsigned long passou = now - bombPlantedTime;
        unsigned long faltaMs = (passou < bombMs) ? (bombMs - passou) : 0;
        tickInterval = bipeIntervalo(faltaMs, bombMs);
        
        // Como no jogo, o bipe fica mais ALTO perto do fim. Só dá para fazer
        // na sirene: o volume sobe do 1 até o volume configurado.
        if (beepMode == BEEP_PIEZO && piezoVolume != VOL_TESTE) {   // no TESTE fica baixinho
          uint8_t vMax = piezoVolume;
          uint8_t v = 1 + (uint8_t)(((unsigned long)(vMax - 1) * (bombMs - faltaMs)) / bombMs);
          piezoVolOverride = (v < 1) ? 1 : v;
        }
      }
      
      if (!pressingDefuse && !pressingExternal) bipeTick(lastBeepTime, tickInterval);
      else bipeLedUpdate();
    }
    
    // ========== FASE 1: PLANTAR BOMBA ==========
    
    if (!bombPlanted) {
      // Lógica do botão da bomba para PLANTAR (segurar o botão)
      if (forcarPlantio || btnBomba()) {
        if (!pressingBomb) {
          pressingBomb = true;
          pressBombStart = millis();
          csResetSom();
          csIntroPlantar(forcarPlantio);   // se soltar no meio, o "else" abaixo cancela
        }
        
        unsigned long holdTime = millis() - pressBombStart;
        {
          int pct = (holdTime * 100) / (holdToPlant * 1000UL);
          csSomPlantar(pct > 100 ? 100 : pct);
        }
        
        // BOMBA PLANTADA!
        if (holdTime >= (unsigned long)holdToPlant * 1000UL) {
          bombPlanted = true;
          forcarPlantio = false;
          bombPlantedTime = millis();
          pressingBomb = false;
          
          lcd.clear();
          lcd.setCursor(3,0);
          lcd.print(F("BOMB HAS BEEN"));
          lcd.setCursor(6,1);
          lcd.print(F("PLANTED"));
          lcd.setCursor(0,3);
          lcd.print(F("   Tempo: "));
          displayTime(bombSeconds, 3, 11);
          
          setLED(blueLedPin, LOW);
          setLED(redLedPin, HIGH);
          
          // Som de bomba plantada
          for (int i = 0; i < 5; i++) {
            playTone(2000 + (i * 200), 150);
            delay(200);
          }
          
          stopTone();
          
          // AVISO - BOMBA PLANTADA (sirene YELP 2 s + relé)
          sirenStart(SND_YELP, 2000);
          relayWrite(LOW);
          delay(1000);
          relayWrite(HIGH);
          
          setLED(redLedPin, LOW);
          
          delay(500);
          lastBeepTime = millis();
          lcd.clear();
        }
      } else {
        if (pressingBomb) {
          pressingBomb = false;
          pressBombStart = 0;
          lastBeepTime = millis();
          stopTone();
        }
      }
    }
    
    // ========== FASE 2: DESARMAR BOMBA ==========
    
    if (bombPlanted) {
      // Botão da bomba para DESARMAR
      if (btnBomba()) {
        if (!pressingDefuse) {
          pressingDefuse = true;
          pressDefuseStart = millis();
          csResetSom();
        }
        
        unsigned long holdTime = millis() - pressDefuseStart;
        {
          int pct = (holdTime * 100) / (holdBombDefuse * 1000UL);
          csSomDesarmar(pct > 100 ? 100 : pct, false);
        }
        
        // BOMBA DESARMADA!
        if (holdTime >= (unsigned long)holdBombDefuse * 1000UL) {
          gameFinished = true;
          ctWins = true;
          break;
        }
      } else {
        if (pressingDefuse) {
          pressingDefuse = false;
          pressDefuseStart = 0;
          lastBeepTime = millis();
          stopTone();
        }
      }
      
      // Botão externo para DESARMAR (kit)
      if (btnKitCS()) {                                  // botão ou 1 + D
        if (!pressingExternal) {
          pressingExternal = true;
          pressExternalStart = millis();
          csResetSom();
        }
        
        unsigned long holdTime = millis() - pressExternalStart;
        {
          int pct = (holdTime * 100) / (holdExternalDefuse * 1000UL);
          csSomDesarmar(pct > 100 ? 100 : pct, true);
          radarKitPct = pct > 100 ? 100 : pct;            // v9.10.0: vai pro radar
        }
        
        // BOMBA DESARMADA COM KIT!
        if (holdTime >= (unsigned long)holdExternalDefuse * 1000UL) {
          gameFinished = true;
          ctWins = true;
          break;
        }
      } else {
        if (pressingExternal) {
          pressingExternal = false;
          pressExternalStart = 0;
          lastBeepTime = millis();
          stopTone();
        }
        radarKitPct = 255;
      }
    }
    
    // ========== ATUALIZAÇÃO DO DISPLAY ==========
    
    if (now - lastDisplayUpdate >= ((pressingDefuse || pressingExternal) ? 90UL : 200UL)) {
      lastDisplayUpdate = now;
      
      // Linha 0: Fase do jogo
      lcd.setCursor(0,0);
      if (!bombPlanted) {
        lcd.print(F("== PLANTAR  BOMBA =="));
      } else {
        lcd.print(F("=== BOMBA ARMADA ==="));
      }
      
      // Linha 1: Tempo restante
      lcd.setCursor(0,1);
      if (!bombPlanted) {
        lcd.print(F("Plante em: "));
        displayTime(remaining, 1, 11);
      } else {
        lcd.print(F("Explode em: "));
        displayTime(remaining, 1, 12);
      }
      
      // Indicadores de urgência
      if (bombPlanted) {
        if (remaining <= 30) {
          lcd.print(F("!!!"));
        } else if (remaining <= 60) {
          lcd.print(F(" !!"));
        } else if (remaining <= 120) {
          lcd.print(F("  !"));
        } else {
          lcd.print(F("   "));
        }
      } else {
        lcd.print(F("   "));
      }
      
      // Linha 2: Barra de progresso ORIGINAL com blocos
      lcd.setCursor(0,2);
      
      if (!bombPlanted) {
        if (pressingBomb) {
          unsigned long holdTime = millis() - pressBombStart;
          int percentage = (holdTime * 100) / (holdToPlant * 1000UL);
          if (percentage > 100) percentage = 100;
          
          // Código sendo "digitado" como no CS: 7355608
          lcd.print(F("CODIGO:  "));
          for (int i = 0; i < 7; i++) {
            lcd.print(i < csDigitosTocados ? CS_CODIGO[i] : '*');
          }
          lcd.print(F("    "));
        } else {
          progressBuzzer(0, false);
          lcd.print(F("Segure botao "));
          lcd.print(holdToPlant);
          lcd.print(F("s   "));
        }
      } else {
        if (pressingDefuse) {
          unsigned long holdTime = millis() - pressDefuseStart;
          int percentage = (holdTime * 100) / (holdBombDefuse * 1000UL);
          if (percentage > 100) percentage = 100;
          
          csMostrarDecodificando(F("DEF"), holdTime, holdBombDefuse * 1000UL);
          
        } else if (pressingExternal) {
          unsigned long holdTime = millis() - pressExternalStart;
          int percentage = (holdTime * 100) / (holdExternalDefuse * 1000UL);
          if (percentage > 100) percentage = 100;
          
          csMostrarDecodificando(F("KIT"), holdTime, holdExternalDefuse * 1000UL);
          
        } else {
          progressBuzzer(0, false);
          lcd.print(F("CTs: DESARMAR!      "));
        }
      }
      
      // Easter egg: "a" ou "b" no canto da 4ª linha enquanto é para plantar
      if (!bombPlanted) {
        lcd.setCursor(19,3);
        lcd.print(siteEasterEgg);
      }
      
      // Linha 3: Informação da fase - SÓ ATUALIZAR SE MUDOU DE FASE
      if (bombPlanted != lastBombPlantedState) {
        lastBombPlantedState = bombPlanted;
        lcd.setCursor(19,3);
        lcd.print(' ');               // some com o easter egg depois de plantar
        
        lcd.setCursor(0,3);
        if (!bombPlanted) {
          lcd.print(F("Hold: "));
          lcd.print(holdToPlant);
          lcd.print(F("s           "));
        } else {
          lcd.print(F("Def:"));
          lcd.print(holdBombDefuse);
          lcd.print(F("s Kit:"));
          lcd.print(holdExternalDefuse);
          lcd.print(F("s   "));
        }
      }
    }
    
    delay(20);
  }
  
  // ========== RESULTADO FINAL ==========
  radarKitPct = 255;                                     // v9.10.0
  uint16_t duracaoCS = (millis() - matchStart) / 1000;   // v9.9.6: tempo real do jogo
  
  stopTone();
  progressBuzzer(0, false);
  setLED(blueLedPin, LOW);
  setLED(redLedPin, LOW);
  setLED(greenLedPin, LOW);
  
  if (ctWins) {
    // COUNTER-TERRORISTS VENCEM
    lcd.clear();
    
    if (bombPlanted) {
          lcd.setCursor(3,0);
          lcd.print(F("BOMB HAS BEEN"));
          lcd.setCursor(6,1);
          lcd.print(F("DEFUSED"));
          lcd.setCursor(3,3);
          lcd.print(F("CT VITORIA!!!"));
    } else {
      lcd.setCursor(2,1);
      lcd.print(F("TEMPO ESGOTADO!"));
      lcd.setCursor(3,3);
      lcd.print(F("CT VITORIA!!!"));
    }
    
    setLED(greenLedPin, HIGH);
    
    playTone(2000, 200);
    delay(250);
    playTone(2500, 400);
    delay(500);
    
    if (bombPlanted) {
      setLED(redLedPin, HIGH);
      triggerDefuseSuccessRelay();
      setLED(redLedPin, LOW);
    }
    
    setLED(greenLedPin, LOW);
    
    uint16_t gameDuration = duracaoCS;
    saveGameLog(4, gameDuration, 1, 0);
    showGameResult(4, gameDuration, 1, 0);
    
  } else {
    // TERRORISTS VENCEM (bomba explodiu)
    lcd.clear();
    lcd.setCursor(2,1);
    lcd.print(F("BOMBA EXPLODIU!"));
    lcd.setCursor(1,3);
    lcd.print(F("TERRORIST WINS!!!"));
    
    setLED(redLedPin, HIGH);
    // Explosão na hora e, quando ela acabar, a buzina de fim
    stopTone();
    endHornStarted = true;
    sirenStart(SND_EXPLOSAO);
    sndNext = SND_AIRHORN;
    
    triggerExplosionRelay(useRelayAux, relayAuxTime);
    
    stopTone();
    relayWrite(HIGH);
    setLED(redLedPin, LOW);
    setLED(greenLedPin, LOW);
    
    stopRelayAux();
    
    // Calcular duração real do jogo
    uint16_t gameDuration = bombPlanted ? 
      ((bombPlantedTime - matchStart) / 1000) + bombSeconds : 
      totalSeconds;
      
    saveGameLog(4, gameDuration, 0, 0);
    showGameResult(4, gameDuration, 0, 0);
  }
}

// MODO 5: DOMÍNIO (mantém comportamento original - modo de equipe)
void modeDominion() {
  btnCartaoModo = true;                  // v9.6.9 (o menu principal desliga)
  unsigned long gameStart = millis();
  setLED(blueLedPin, HIGH);
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("===MODO:  DOMINIO==="));
  delay(50);
  
  bool cancelled = false;
  
  int totalSeconds = askTimeMinutes("===MODO:  DOMINIO===", 30);
  if (totalSeconds == -1) return;
  if (!perguntaEntrada("===MODO:  DOMINIO===")) return;   // v9.7.6
  
  bool useRelayAux = askYesNo("===MODO:  DOMINIO===", "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber("===MODO:  DOMINIO===", "Tempo rele (s): ", 5, 2, 19);
    if (relayAuxTime == -1) return;
    if (relayAuxTime <= 0) relayAuxTime = 5;
  }
  
  int captureTime = askNumber("===MODO:  DOMINIO===", "Tempo captura (s): ", 0, 2, 19);
  if (captureTime == -1) return;
  bool instantCapture = (captureTime == 0);
  
  bool useCaptureRelayPulse = askYesNo("===MODO:  DOMINIO===", "Avisar captura?", cancelled);
  if (cancelled) return;
  
  // Toque da equipe que domina, repetido a cada X s (0 = só na captura)
  int teamCallInterval = askNumber("===MODO:  DOMINIO===", "Som equipe (s): ", 30, 3, 16);
  if (teamCallInterval == -1) return;
  if (teamCallInterval < 0) teamCallInterval = 0;
  unsigned long lastTeamCall = 0;
  
  if (!askStartDelay("===MODO:  DOMINIO===")) return;
  
  if (!waitForStart()) return;
  
  gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
  
  startRelayPulse(useRelayAux, relayAuxTime);
  
  bool alphaActive = false;
  bool deltaActive = false;
  char current = ' ';
  
  setLED(blueLedPin, HIGH);
  setLED(greenLedPin, LOW);
  setLED(redLedPin, LOW);
  
  unsigned long startMillis = millis();
  unsigned long lastDominioMillis = millis();
  unsigned long lastDisplayUpdate = 0;
  unsigned long elapsed = 0;
  unsigned long alphaMillis = 0, deltaMillis = 0;
  int lastRemaining = totalSeconds;
  
  unsigned long captureStartTime = 0;
  bool capturing = false;
  char capturingTeam = ' ';
  
  bool alphaCanCapture = true;
  bool deltaCanCapture = true;
  bool lastAlphaPressed = false;
  bool lastDeltaPressed = false;
  
  while (elapsed < totalSeconds*1000UL) {
    if (checkCancelKey()) {
      setLED(greenLedPin, HIGH);
      setLED(redLedPin, LOW);
      saveGameLog(5, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    
    checkRelayAux();
    
    unsigned long now = millis();
    elapsed = now - startMillis;
    if (elapsed > totalSeconds*1000UL) elapsed = totalSeconds*1000UL;   // v9.9.6: no fim não mostra tempo maluco
    int remaining = (totalSeconds*1000UL - elapsed)/1000;
    testeRestante = remaining;
    
    unsigned long dt = now - lastDominioMillis;
    if (alphaActive) alphaMillis += dt;
    if (deltaActive) deltaMillis += dt;
    lastDominioMillis = now;
    
    if (remaining < lastRemaining) {
      lastRemaining = remaining;
      
      if (alphaActive) {
        setLED(greenLedPin, HIGH);
        playTone(2000, 80);
        delay(80);
        setLED(greenLedPin, LOW);
      } else if (deltaActive) {
        setLED(redLedPin, HIGH);
        playTone(2500, 80);
        delay(80);
        setLED(redLedPin, LOW);
      } else {
        setLED(blueLedPin, HIGH);
        playTone(1800, 60);
        delay(60);
        setLED(blueLedPin, LOW);
      }
    }
    
    // Lembrete periódico de quem está dominando
    if (teamCallInterval > 0 && (alphaActive || deltaActive) &&
        (now - lastTeamCall >= (unsigned long)teamCallInterval * 1000UL)) {
      lastTeamCall = now;
      teamCall(alphaActive ? 'A' : 'D', false);
    }
    
    bool alphaPressed = btnAlpha();
    bool deltaPressed = btnDelta();
    
    if (capturing && !instantCapture) {
      bool stillHolding = (capturingTeam == 'A') ? alphaPressed : deltaPressed;
      
      if (!stillHolding) {
        capturing = false;
        capturingTeam = ' ';
        playTone(600, 100);
      } else {
        unsigned long captureHoldTime = millis() - captureStartTime;
        if (captureHoldTime >= (unsigned long)captureTime * 1000UL) {
          capturing = false;
          
          if (capturingTeam == 'A') {
            alphaActive = true;
            deltaActive = false;
            current = 'A';
          teamCall('A', true); lastTeamCall = millis();
            alphaCanCapture = false;
            deltaCanCapture = true;
            lastDominioMillis = millis();
            
            setLED(greenLedPin, HIGH);
            setLED(redLedPin, LOW);
            setLED(blueLedPin, LOW);
            playTone(2000, 300);
            delay(300);
            setLED(greenLedPin, LOW);
            
            if (useCaptureRelayPulse) {
              relayWrite(LOW);
              delay(1000);
              relayWrite(HIGH);
            }
          } else {
            deltaActive = true;
            alphaActive = false;
            current = 'D';
          teamCall('D', true); lastTeamCall = millis();
            deltaCanCapture = false;
            alphaCanCapture = true;
            lastDominioMillis = millis();
            
            setLED(redLedPin, HIGH);
            setLED(greenLedPin, LOW);
            setLED(blueLedPin, LOW);
            playTone(2500, 300);
            delay(300);
            setLED(redLedPin, LOW);
            
            if (useCaptureRelayPulse) {
              relayWrite(LOW);
              delay(1000);
              relayWrite(HIGH);
            }
          }
        }
      }
    }
    
    if (!capturing) {
      if (alphaPressed && !lastAlphaPressed && alphaCanCapture && !alphaActive) {
        if (instantCapture) {
          alphaActive = true;
          deltaActive = false;
          current = 'A';
          teamCall('A', true); lastTeamCall = millis();
          alphaCanCapture = false;
          deltaCanCapture = true;
          lastDominioMillis = millis();
          
          setLED(greenLedPin, HIGH);
          setLED(redLedPin, LOW);
          setLED(blueLedPin, LOW);
          playTone(2000, 150);
          delay(150);
          setLED(greenLedPin, LOW);
          
          if (useCaptureRelayPulse) {
            relayWrite(LOW);
            delay(1000);
            relayWrite(HIGH);
          }
        } else {
          capturing = true;
          capturingTeam = 'A';
          captureStartTime = millis();
          playTone(2000, 100);
        }
      }
      
      if (deltaPressed && !lastDeltaPressed && deltaCanCapture && !deltaActive) {
        if (instantCapture) {
          deltaActive = true;
          alphaActive = false;
          current = 'D';
          teamCall('D', true); lastTeamCall = millis();
          deltaCanCapture = false;
          alphaCanCapture = true;
          lastDominioMillis = millis();
          
          setLED(redLedPin, HIGH);
          setLED(greenLedPin, LOW);
          setLED(blueLedPin, LOW);
          playTone(2500, 150);
          delay(150);
          setLED(redLedPin, LOW);
          
          if (useCaptureRelayPulse) {
            relayWrite(LOW);
            delay(1000);
            relayWrite(HIGH);
          }
        } else {
          capturing = true;
          capturingTeam = 'D';
          captureStartTime = millis();
          playTone(2500, 100);
        }
      }
    }
    
    lastAlphaPressed = alphaPressed;
    lastDeltaPressed = deltaPressed;
    
    if (now - lastDisplayUpdate >= 300) {
      lastDisplayUpdate = now;
      
      lcd.setCursor(0,0);
      lcd.print(F("===== DOMINIO ======"));
      
      lcd.setCursor(0,1);
      lcd.print(F("Tempo: "));
      displayTime(remaining, 1, 7);
      lcd.print(F("        "));
      
      lcd.setCursor(0,2);
      if (capturing && !instantCapture) {
        unsigned long captureHoldTime = millis() - captureStartTime;
        int barLength = (captureHoldTime * 13) / (captureTime * 1000UL);
        
        int percentage = (captureHoldTime * 100) / (captureTime * 1000UL);
        if (percentage > 100) percentage = 100;
        progressBuzzer(percentage, true);
        if (barLength > 13) barLength = 13;
        
        lcd.print(F("Cap "));
        lcd.print(capturingTeam);
        lcd.print(F(":["));
        for (int i = 0; i < 12; i++) {
          if (i < barLength) lcd.write(255);
          else lcd.print(' ');
        }
        lcd.print(F("]"));
      } else {
        progressBuzzer(0, false);
        if (alphaActive) {
          lcd.print(F("Controlando: ALPHA  "));
        } else if (deltaActive) {
          lcd.print(F("Controlando: DELTA  "));
        } else {
          lcd.print(F("Status: NEUTRO      "));
        }
      }
      
      lcd.setCursor(0,3);
      lcd.print(F("A:"));
      displayTime(alphaMillis/1000, 3, 2);
      lcd.print(F(" D:"));
      displayTime(deltaMillis/1000, 3, 10);
      lcd.print(F("  "));
    }
    
    delay(20);
  }
  
  setLED(redLedPin, HIGH);
  setLED(greenLedPin, LOW);
  startEndHorn();
  
  triggerExplosionRelay(useRelayAux, relayAuxTime);
  
  stopTone();
  setLED(redLedPin, LOW);
  setLED(greenLedPin, LOW);
  
  stopRelayAux();
  
  uint8_t winner = 0;
  if (alphaMillis > deltaMillis) {
    winner = 1;
  } else if (deltaMillis > alphaMillis) {
    winner = 2;
  }
  
  saveGameLog(5, totalSeconds, 1, winner);
  
  showGameResult(5, totalSeconds, 1, winner);
}

// MODO 6: CAPTURA (mantém comportamento original - modo de equipe)
void modeCapture() {
  btnCartaoModo = true;                  // v9.6.9 (o menu principal desliga)
  unsigned long gameStart = millis();
  setLED(blueLedPin, HIGH);
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("===MODO:  CAPTURA==="));
  delay(50);
  
  bool cancelled = false;
  
  int totalSeconds = askTimeMinutes("===MODO:  CAPTURA===", 30);
  if (totalSeconds == -1) return;
  if (!perguntaEntrada("===MODO:  CAPTURA===")) return;   // v9.7.6
  
  bool useRelayAux = askYesNo("===MODO:  CAPTURA===", "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber("===MODO:  CAPTURA===", "Tempo rele (s): ", 5, 2, 19);
    if (relayAuxTime == -1) return;
    if (relayAuxTime <= 0) relayAuxTime = 5;
  }
  
  int captureTime = askNumber("===MODO:  CAPTURA===", "Tempo captura (s): ", 0, 2, 19);
  if (captureTime == -1) return;
  bool instantCapture = (captureTime == 0);
  
  int pirCheckInterval = askNumber("===MODO:  CAPTURA===", "Verif. PIR (s): ", 10, 2, 16);
  if (pirCheckInterval == -1) return;
  if (pirCheckInterval <= 0) pirCheckInterval = 10;
  
  bool useCaptureRelayPulse = askYesNo("===MODO:  CAPTURA===", "Avisar captura?", cancelled);
  if (cancelled) return;
  
  // Toque da equipe que domina, repetido a cada X s (0 = só na captura)
  int teamCallInterval = askNumber("===MODO:  CAPTURA===", "Som equipe (s): ", 30, 3, 16);
  if (teamCallInterval == -1) return;
  if (teamCallInterval < 0) teamCallInterval = 0;
  unsigned long lastTeamCall = 0;
  
  if (!askStartDelay("===MODO:  CAPTURA===")) return;

  if (!waitForStart()) return;

  gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
  startRelayPulse(useRelayAux, relayAuxTime);
  
  bool alphaActive = false;
  bool deltaActive = false;
  char current = ' ';
  
  setLED(blueLedPin, HIGH);
  setLED(greenLedPin, LOW);
  setLED(redLedPin, LOW);
  
  unsigned long startMillis = millis();
  unsigned long lastCapturaMillis = millis();
  unsigned long lastDisplayUpdate = 0;
  unsigned long lastPirCheck = millis();
  
  unsigned long elapsed = 0;
  unsigned long alphaMillis = 0, deltaMillis = 0;
  int lastRemaining = totalSeconds;
  
  const unsigned long PIR_CHECK_INTERVAL = pirCheckInterval * 1000UL;
  const unsigned long PIR_WARNING_TIME = (PIR_CHECK_INTERVAL >= 10000UL) ? 5000UL : PIR_CHECK_INTERVAL / 2;   // v9.9.6: intervalo curto não quebra o aviso
  bool pirDetected = false;
  
  unsigned long captureStartTime = 0;
  bool capturing = false;
  char capturingTeam = ' ';
  
  bool alphaCanCapture = true;
  bool deltaCanCapture = true;
  
  bool blueLedState = false;
  unsigned long lastBlueBlinkTime = 0;
  unsigned long lastUrgentBeepTime = 0;
  bool isInWarningZone = false;
  
  bool ledBlinkState = false;
  unsigned long lastLedBlinkTime = 0;
  
  while (elapsed < totalSeconds*1000UL) {
    if (checkCancelKey()) {
      setLED(greenLedPin, HIGH);
      setLED(redLedPin, LOW);
      setLED(blueLedPin, LOW);
      stopTone();
      saveGameLog(6, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    
    unsigned long now = millis();
    elapsed = now - startMillis;
    if (elapsed > totalSeconds*1000UL) elapsed = totalSeconds*1000UL;   // v9.9.6: no fim não mostra tempo maluco
    int remaining = (totalSeconds*1000UL - elapsed)/1000;
    testeRestante = remaining;
    
    unsigned long timeSinceLastCheck = now - lastPirCheck;
    isInWarningZone = (timeSinceLastCheck >= (PIR_CHECK_INTERVAL - PIR_WARNING_TIME)) && 
                      (alphaActive || deltaActive) && 
                      !pirDetected;
    
    if (isInWarningZone) {
      if (now - lastBlueBlinkTime >= 250) {
        lastBlueBlinkTime = now;
        blueLedState = !blueLedState;
        setLED(blueLedPin, blueLedState ? HIGH : LOW);
      }
      
      if (now - lastUrgentBeepTime >= 400) {
        lastUrgentBeepTime = now;
        playTone(3000, 100);
      }
      
      if (alphaActive) {
        setLED(greenLedPin, HIGH);
        setLED(redLedPin, LOW);
      } else if (deltaActive) {
        setLED(redLedPin, HIGH);
        setLED(greenLedPin, LOW);
      }
    } else {
      if (now - lastLedBlinkTime >= 500) {
        lastLedBlinkTime = now;
        ledBlinkState = !ledBlinkState;
      }
      
      if (alphaActive) {
        setLED(greenLedPin, ledBlinkState ? HIGH : LOW);
        setLED(redLedPin, LOW);
        setLED(blueLedPin, LOW);
      } else if (deltaActive) {
        setLED(redLedPin, ledBlinkState ? HIGH : LOW);
        setLED(greenLedPin, LOW);
        setLED(blueLedPin, LOW);
      } else {
        setLED(greenLedPin, LOW);
        setLED(redLedPin, LOW);
        setLED(blueLedPin, ledBlinkState ? HIGH : LOW);
      }
    }
    
    if (now - lastPirCheck >= PIR_CHECK_INTERVAL) {
      lastPirCheck = now;
      
      if (!pirDetected && (alphaActive || deltaActive)) {
        alphaActive = false;
        deltaActive = false;
        current = ' ';
        
        alphaCanCapture = true;
        deltaCanCapture = true;
        teamCall('N', false);
        
        setLED(greenLedPin, LOW);
        setLED(redLedPin, LOW);
        setLED(blueLedPin, LOW);
        
        for (int i=0; i<5; i++) {
          setLED(blueLedPin, HIGH);
          setLED(redLedPin, HIGH);
          playTone(800, 100);
          delay(100);
          setLED(blueLedPin, LOW);
          setLED(redLedPin, LOW);
          delay(100);
        }
        
  lcd.clear();
  lcd.setCursor(3,1);  // "SEM PRESENCA!" = 13 chars → (20-13)/2 = 3
  lcd.print(F("SEM PRESENCA!"));
  lcd.setCursor(1,2);  // "Controle perdido!" = 17 chars → (20-17)/2 = 1
  lcd.print(F("Controle perdido!"));
        delay(1500);
        
        lastPirCheck = millis();
      }
      
      pirDetected = false;
      isInWarningZone = false;
    }
    
    if (digitalRead(pirPin) == HIGH) {
      if (!pirDetected) {
        pirDetected = true;
        isInWarningZone = false;
        setLED(blueLedPin, LOW);
        stopTone();
        
        if (alphaActive || deltaActive) {
          if (alphaActive) {
            setLED(greenLedPin, LOW);
            delay(50);
            setLED(greenLedPin, HIGH);
          } else if (deltaActive) {
            setLED(redLedPin, LOW);
            delay(50);
            setLED(redLedPin, HIGH);
          }
          playTone(2200, 50);
          delay(50);
        }
      }
    }
    
    unsigned long dt = now - lastCapturaMillis;
    if (alphaActive) alphaMillis += dt;
    if (deltaActive) deltaMillis += dt;
    lastCapturaMillis = now;
    
    if (remaining < lastRemaining && !isInWarningZone) {
      lastRemaining = remaining;
      
      if (alphaActive) {
        playTone(2000, 80);
        setLED(greenLedPin, HIGH);
        delay(80);
      } else if (deltaActive) {
        playTone(2500, 80);
        setLED(redLedPin, HIGH);
        delay(80);
      } else {
        playTone(1800, 60);
        delay(60);
      }
    }
    
    // Lembrete periódico de quem está dominando
    if (teamCallInterval > 0 && (alphaActive || deltaActive) &&
        (now - lastTeamCall >= (unsigned long)teamCallInterval * 1000UL)) {
      lastTeamCall = now;
      teamCall(alphaActive ? 'A' : 'D', false);
    }
    
    bool alphaPressed = btnAlpha();
    bool deltaPressed = btnDelta();
    
    if (capturing && !instantCapture) {
      bool stillPressed = (capturingTeam == 'A') ? alphaPressed : deltaPressed;
      
      if (!stillPressed) {
        capturing = false;
        capturingTeam = ' ';
      } else {
        unsigned long captureHoldTime = millis() - captureStartTime;
        if (captureHoldTime >= (unsigned long)captureTime * 1000UL) {
          capturing = false;
          
          if (capturingTeam == 'A') {
            alphaActive = true;
            deltaActive = false;
            current = 'A';
          teamCall('A', true); lastTeamCall = millis();
            alphaCanCapture = false;
            deltaCanCapture = true;
            lastCapturaMillis = millis();
            
            setLED(greenLedPin, HIGH);
            setLED(redLedPin, LOW);
            setLED(blueLedPin, LOW);
            playTone(2000, 300);
            delay(300);
            setLED(greenLedPin, HIGH);
            
            lastPirCheck = millis();
            pirDetected = true;
            
            if (useCaptureRelayPulse) {
              relayWrite(LOW);
              delay(1000);
              relayWrite(HIGH);
            }
          } else {
            deltaActive = true;
            alphaActive = false;
            current = 'D';
          teamCall('D', true); lastTeamCall = millis();
            deltaCanCapture = false;
            alphaCanCapture = true;
            lastCapturaMillis = millis();
            
            setLED(redLedPin, HIGH);
            setLED(greenLedPin, LOW);
            setLED(blueLedPin, LOW);
            playTone(2500, 300);
            delay(300);
            setLED(redLedPin, HIGH);
            
            lastPirCheck = millis();
            pirDetected = true;
            
            if (useCaptureRelayPulse) {
              relayWrite(LOW);
              delay(1000);
              relayWrite(HIGH);
            }
          }
        }
      }
    }
    
    if (!capturing) {
      if (alphaPressed && alphaCanCapture && !alphaActive) {
        if (instantCapture) {
          alphaActive = true;
          deltaActive = false;
          current = 'A';
          teamCall('A', true); lastTeamCall = millis();
          alphaCanCapture = false;
          deltaCanCapture = true;
          lastCapturaMillis = millis();
          
          setLED(greenLedPin, HIGH);
          setLED(redLedPin, LOW);
          setLED(blueLedPin, LOW);
          playTone(2000, 300);
          delay(300);
          setLED(greenLedPin, HIGH);
          
          lastPirCheck = millis();
          pirDetected = true;
          
          if (useCaptureRelayPulse) {
            relayWrite(LOW);
            delay(1000);
            relayWrite(HIGH);
          }
        } else {
          capturing = true;
          capturingTeam = 'A';
          captureStartTime = millis();
          playTone(2000, 100);
        }
      }
      
      if (deltaPressed && deltaCanCapture && !deltaActive) {
        if (instantCapture) {
          deltaActive = true;
          alphaActive = false;
          current = 'D';
          teamCall('D', true); lastTeamCall = millis();
          deltaCanCapture = false;
          alphaCanCapture = true;
          lastCapturaMillis = millis();
          
          setLED(redLedPin, HIGH);
          setLED(greenLedPin, LOW);
          setLED(blueLedPin, LOW);
          playTone(2500, 300);
          delay(300);
          setLED(redLedPin, HIGH);
          
          lastPirCheck = millis();
          pirDetected = true;
          
          if (useCaptureRelayPulse) {
            relayWrite(LOW);
            delay(1000);
            relayWrite(HIGH);
          }
        } else {
          capturing = true;
          capturingTeam = 'D';
          captureStartTime = millis();
          playTone(2500, 100);
        }
      }
    }
    
    if (now - lastDisplayUpdate >= 300) {
      lastDisplayUpdate = now;
      
      lcd.setCursor(0,0);
      lcd.print(F("===== CAPTURA ======"));
      
      lcd.setCursor(0,1);
      lcd.print(F("Tempo: "));
      displayTime(remaining, 1, 7);
      lcd.print(F("        "));
      
      lcd.setCursor(0,2);
      if (capturing && !instantCapture) {
        unsigned long captureHoldTime = millis() - captureStartTime;
        int barLength = (captureHoldTime * 13) / (captureTime * 1000UL);
        
        int percentageCap = (captureHoldTime * 100) / (captureTime * 1000UL);
        if (percentageCap > 100) percentageCap = 100;
        progressBuzzer(percentageCap, true);
        if (barLength > 13) barLength = 13;
        
        lcd.print(F("Cap "));
        lcd.print(capturingTeam);
        lcd.print(F(":["));
        for (int i = 0; i < 12; i++) {
          if (i < barLength) lcd.write(255);
          else lcd.print(' ');
        }
        lcd.print(F("]"));
      } else if (alphaActive || deltaActive) {
        progressBuzzer(0, false);
        lcd.print(F("Controle: "));
        lcd.print(current=='A' ? F("ALPHA") : F("DELTA"));
        lcd.print(F("  "));
        
        if (isInWarningZone) {
          lcd.print(F("!!!"));
        } else if (pirDetected) {
          lcd.print(F("OK "));
        } else {
          lcd.print(F("   "));
        }
      } else {
        lcd.print(F("Status: NEUTRO      "));
      }
      
      lcd.setCursor(0,3);
      lcd.print(F("A:"));
      displayTime(alphaMillis/1000, 3, 2);
      lcd.print(F(" D:"));
      displayTime(deltaMillis/1000, 3, 10);
      
      if (alphaActive || deltaActive) {
        int pirCountdown = (timeSinceLastCheck >= PIR_CHECK_INTERVAL) ? 0 : (int)((PIR_CHECK_INTERVAL - timeSinceLastCheck) / 1000);   // v9.9.6
        lcd.print(F(" P:"));
        if (pirCountdown < 10) lcd.print('0');
        lcd.print(pirCountdown);
      } else {
        lcd.print(F("      "));
      }
    }
    
    delay(20);
  }
  
  setLED(redLedPin, HIGH);
  setLED(greenLedPin, LOW);
  setLED(blueLedPin, LOW);
  startEndHorn();
  
  triggerExplosionRelay(useRelayAux, relayAuxTime);
  
  stopTone();
  setLED(redLedPin, LOW);
  setLED(greenLedPin, LOW);
  setLED(blueLedPin, LOW);
  
  stopRelayAux();
  
  uint8_t winner = 0;
  if (alphaMillis > deltaMillis) {
    winner = 1;
  } else if (deltaMillis > alphaMillis) {
    winner = 2;
  }
  
  saveGameLog(6, totalSeconds, 1, winner);
  
  showGameResult(6, totalSeconds, 1, winner);
}

// MODO 7: DEMOLIÇÃO - v7.4.0 (reescrito)
// ══════════════════════════════════════════════════════════════════════════
//  REGRAS
//  - O artefato (esta bomba) tem POSSE: ninguém, ALPHA ou DELTA.
//    Para pegar a posse, a equipe segura a SUA chave na bomba pelo
//    "Tempo captura".
//  - Cada base tem um cartão RFID (cadastre em CONFIG > Config RFID >
//    1=Bases, em ALPHA e em DELTA).
//  - ATAQUE: quem tem a posse coloca a bomba na base inimiga. O leitor
//    lê o cartão da base e começa a contagem de explosão (sempre cheia).
//  - DESARME: a equipe defensora segura a chave dela pelo tempo de
//    captura. A contagem para e a posse passa para ela.
//  - TRANSPORTE: só existe depois que alguma base foi atacada. Toda
//    troca de posse (ou tirar a bomba armada da base) dispara o tempo de
//    transporte para quem está com ela. Acabou o tempo: a bomba explode
//    na mão de quem transporta e a OUTRA equipe vence.
//  - Base explodiu: a equipe atacante vence.
//  - Tempo total acabou:
//      bomba armada -> a contagem continua (prorrogação). Explodiu =
//                      atacante vence. Desarmou = EMPATE.
//      bomba não armada -> EMPATE.
// ══════════════════════════════════════════════════════════════════════════

const unsigned long BASE_RFID_POLL_MS   = 300;   // lê o cartão a cada 0,3 s
const unsigned long BASE_RFID_PERDA_MS  = 2000;  // 2 s sem ler = saiu da base

// Lê o cartão que está no leitor, MESMO que esteja parado lá
// (WakeupA acorda cartões que já foram lidos e "dormiram").
// Retorna 'A', 'D', '?' (cartão desconhecido) ou 0 (nenhum).
char readBaseTag() {
  byte atqa[2];
  byte tam = sizeof(atqa);
  byte r = (byte)rfid.PICC_WakeupA(atqa, &tam);
  if (r != MFRC522::STATUS_OK && r != MFRC522::STATUS_COLLISION) return 0;
  if (!rfid.PICC_ReadCardSerial()) return 0;
  char res = '?';
  if (uidIsTeamAny('A', rfid.uid.uidByte)) res = 'A';          // v9.6.7: qualquer cartão da equipe
  else if (uidIsTeamAny('D', rfid.uid.uidByte)) res = 'D';
  rfid.PICC_HaltA();
  return res;
}

void demolitionEnd(const __FlashStringHelper* l1, const __FlashStringHelper* l2,
                   bool explosao, uint8_t winner, unsigned long gameStart,
                   bool useRelayAux, int relayAuxTime) {
  uint16_t gameDuration = (millis() - gameStart) / 1000;   // v9.9.6: antes da sirene/relé (não soma o fim)
  stopTone();
  progressBuzzer(0, false);
  lcd.clear();
  lcd.setCursor(0,1);
  lcd.print(l1);
  lcd.setCursor(0,2);
  lcd.print(l2);
  
  setLED(blueLedPin, LOW);
  setLED(greenLedPin, winner == 1 ? HIGH : LOW);
  setLED(redLedPin, (winner == 2 || explosao) ? HIGH : LOW);
  
  startEndHorn();
  if (explosao) triggerExplosionRelay(useRelayAux, relayAuxTime);
  else          triggerDefuseSuccessRelay();
  
  stopRelayAux();
  setLED(redLedPin, LOW);
  setLED(greenLedPin, LOW);
  
  saveGameLog(7, gameDuration, 1, winner);     // winner 0 = EMPATE
  showGameResult(7, gameDuration, 1, winner);
}

void modeDemolition() {
  const char* T = "==MODO:  DEMOLICAO==";
  
  // Precisa dos cartões das duas bases
  if (rfidTotal('A') == 0 || rfidTotal('D') == 0) {   // v9.6.7
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(T);
    lcd.setCursor(0,1);
    lcd.print(F("Falta cartao A ou D"));
    lcd.setCursor(0,2);
    lcd.print(F("Cadastre em CONFIG"));
    lcd.setCursor(0,3);
    lcd.print(F("> Config RFID"));
    playTone(800, 300);
    delay(3500);
    return;
  }
  
  int totalSeconds = askTimeMinutes(T, 30);
  if (totalSeconds == -1) return;
  
  int explodeTime = askNumber(T, "Tempo bomba (min): ", 5, 2, 19);
  if (explodeTime == -1) return;
  if (explodeTime < 1) explodeTime = 5;
  unsigned long explodeMs = explodeTime * 60000UL;
  
  int captureTime = askNumber(T, "Tempo captura (s): ", 5, 2, 19);
  if (captureTime == -1) return;
  if (captureTime < 0) captureTime = 0;
  
  int transportTime = askNumber(T, "Tempo transp.(s): ", 120, 3, 18);
  if (transportTime == -1) return;
  if (transportTime <= 0) transportTime = 120;
  unsigned long transportMs = transportTime * 1000UL;
  
  bool cancelled = false;
  bool useRelayAux = askYesNo(T, "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber(T, "Tempo rele (s): ", 5, 2, 16);
    if (relayAuxTime == -1) return;
    if (relayAuxTime < 1) relayAuxTime = 5;
  }
  
  bool useCaptureRelayPulse = askYesNo(T, "Avisar captura?", cancelled);
  if (cancelled) return;
  
  int teamCallInterval = askNumber(T, "Som equipe (s): ", 30, 3, 16);
  if (teamCallInterval == -1) return;
  if (teamCallInterval < 0) teamCallInterval = 0;
  
  if (!askStartDelay(T)) return;
  if (!waitForStart()) return;
  
  unsigned long gameStart = millis();
  startRelayPulse(useRelayAux, relayAuxTime);
  
  // ---------- Estado ----------
  char posse = ' ';              // ' ', 'A' ou 'D'
  bool armed = false;            // contagem de explosão rodando
  char armedBase = ' ';          // base sendo atacada
  unsigned long armStart = 0;
  bool transporting = false;
  unsigned long transportStart = 0;
  bool everAttacked = false;     // alguma base já foi atacada?
  bool totalEnded = false;       // prorrogação
  
  char baseNow = 0;              // base lida (com tolerância)
  unsigned long lastTagSeen = 0, lastRFIDPoll = 0;
  
  bool capturing = false;
  char capturingTeam = ' ';
  unsigned long captureStart = 0;
  
  unsigned long startMillis = millis();
  unsigned long lastDisplay = 0, lastTick = 0, lastTeamCall = 0, lastBlink = 0;
  bool blinkState = false;
  int lastSecond = -1;
  
  lcd.clear();
  
  while (true) {
    if (checkCancelKey()) {
      setLED(greenLedPin, LOW);
      setLED(redLedPin, LOW);
      sirenStop();
      saveGameLog(7, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    checkRelayAux();
    
    unsigned long now = millis();
    unsigned long elapsed = now - startMillis;
    
    // ===== Leitura da base (RFID) =====
    if (now - lastRFIDPoll >= BASE_RFID_POLL_MS) {
      lastRFIDPoll = now;
      char tag = readBaseTag();
      if (tag == 'A' || tag == 'D') {
        baseNow = tag;
        lastTagSeen = now;
      } else if (baseNow && now - lastTagSeen >= BASE_RFID_PERDA_MS) {
        baseNow = 0;
      }
    }
    
    // ===== Tempo total =====
    if (!totalEnded && elapsed >= (unsigned long)totalSeconds * 1000UL) {
      totalEnded = true;
      if (!armed) {
        demolitionEnd(F("  TEMPO ESGOTADO!"), F("      EMPATE"),
                      false, 0, gameStart, useRelayAux, relayAuxTime);
        return;
      }
      // Bomba armada: prorrogação até explodir ou ser desarmada
      transporting = false;
      sirenStart(SND_YELP, 1500);
    }
    
    // ===== Armar: posse na base inimiga =====
    if (!armed && !totalEnded && posse != ' ' && baseNow != 0 && baseNow != posse) {
      armed = true;
      armedBase = baseNow;
      armStart = now;
      everAttacked = true;
      transporting = false;
      capturing = false;
      progressBuzzer(0, false);
      
      lcd.clear();
      lcd.setCursor(0,1);
      lcd.print(armedBase == 'A' ? F(" BASE ALPHA ATACADA") : F(" BASE DELTA ATACADA"));
      lcd.setCursor(0,2);
      lcd.print(F("  Explode em: "));
      displayTime(explodeTime * 60, 2, 14);
      sirenStart(SND_YELP, 2000);
      if (useCaptureRelayPulse) { relayWrite(LOW); delay(1000); relayWrite(HIGH); }
      else delay(1000);
      lcd.clear();
      now = millis();
      lastTick = now;
    }
    
    // ===== Bomba armada saiu da base =====
    if (armed && baseNow != armedBase) {
      armed = false;
      if (totalEnded) {
        // Na prorrogação só conta desarme pela chave; tirar da base = empate
        demolitionEnd(F(" BOMBA RETIRADA!"), F("      EMPATE"),
                      false, 0, gameStart, useRelayAux, relayAuxTime);
        return;
      }
      transporting = true;           // atacante reposicionando
      transportStart = now;
      playTone(1000, 300);
    }
    
    // ===== Explosão da base =====
    if (armed && now - armStart >= explodeMs) {
      uint8_t w = (posse == 'A') ? 1 : 2;
      demolitionEnd(armedBase == 'A' ? F("BASE ALPHA DESTRUIDA") : F("BASE DELTA DESTRUIDA"),
                    posse == 'A' ? F(" ALPHA VENCEU!") : F(" DELTA VENCEU!"),
                    true, w, gameStart, useRelayAux, relayAuxTime);
      return;
    }
    
    // ===== Transporte esgotado: explode na mão =====
    if (transporting && now - transportStart >= transportMs) {
      uint8_t w = (posse == 'A') ? 2 : 1;     // quem carregava perde
      demolitionEnd(posse == 'A' ? F("ALPHA SE EXPLODIU!") : F("DELTA SE EXPLODIU!"),
                    posse == 'A' ? F(" DELTA VENCEU!") : F(" ALPHA VENCEU!"),
                    true, w, gameStart, useRelayAux, relayAuxTime);
      return;
    }
    
    // ===== Captura / desarme pelas chaves =====
    bool alphaHeld = btnAlpha();
    bool deltaHeld = btnDelta();
    
    if (!capturing) {
      char quer = ' ';
      if (alphaHeld && posse != 'A') quer = 'A';
      else if (deltaHeld && posse != 'D') quer = 'D';
      // Na prorrogação só a defesa da base armada pode agir (desarmar)
      if (totalEnded && quer != armedBase) quer = ' ';
      if (quer != ' ') {
        capturing = true;
        capturingTeam = quer;
        captureStart = now;
        playTone(quer == 'A' ? 2000 : 2500, 100);
      }
    } else {
      bool still = (capturingTeam == 'A') ? alphaHeld : deltaHeld;
      if (!still) {
        capturing = false;
        progressBuzzer(0, false);
        playTone(600, 100);
      } else if (now - captureStart >= (unsigned long)captureTime * 1000UL) {
        capturing = false;
        progressBuzzer(0, false);
        bool eraDesarme = armed;
        armed = false;
        
        if (eraDesarme && totalEnded) {
          demolitionEnd(F("  BOMBA DESARMADA"), F("      EMPATE"),
                        false, 0, gameStart, useRelayAux, relayAuxTime);
          return;
        }
        
        posse = capturingTeam;
        if (everAttacked) {
          transporting = true;
          transportStart = millis();
        } else {
          transporting = false;
        }
        
        teamCall(posse, true);
        lastTeamCall = millis();
        lcd.clear();
        lcd.setCursor(0,1);
        if (eraDesarme) lcd.print(F("  BOMBA DESARMADA!"));
        else            lcd.print(F(" ARTEFATO CAPTURADO"));
        lcd.setCursor(0,2);
        lcd.print(posse == 'A' ? F("   Posse: ALPHA") : F("   Posse: DELTA"));
        if (useCaptureRelayPulse) { relayWrite(LOW); delay(1000); relayWrite(HIGH); }
        else delay(1000);
        lcd.clear();
        now = millis();
      }
    }
    
    // Modo teste: qual cronômetro está valendo agora
    if (armed)             testeRestante = (long)((explodeMs - (now - armStart)) / 1000);
    else if (transporting) testeRestante = (long)((transportMs - (now - transportStart)) / 1000);
    else                   testeRestante = totalEnded ? 0 : (long)(((unsigned long)totalSeconds * 1000UL - elapsed) / 1000);
    
    // ===== Sons periódicos =====
    if (armed) {                       // bipe uniforme (fórmula do CS:GO)
      unsigned long p = now - armStart;
      if (!capturing) bipeTick(lastTick, bipeIntervalo(p < explodeMs ? explodeMs - p : 0, explodeMs));
      else bipeLedUpdate();
    } else if (transporting) {
      unsigned long p = now - transportStart;
      if (!capturing) bipeTick(lastTick, bipeIntervalo(p < transportMs ? transportMs - p : 0, transportMs));
      else bipeLedUpdate();
    } else {
      int sec = elapsed / 1000;
      if (!capturing && sec != lastSecond) {
        lastSecond = sec;
        playTone(posse == 'A' ? 2000 : posse == 'D' ? 2500 : 1800, 50);
      }
    }
    
    if (!armed && posse != ' ' && teamCallInterval > 0 && !capturing &&
        now - lastTeamCall >= (unsigned long)teamCallInterval * 1000UL) {
      lastTeamCall = now;
      teamCall(posse, false);
    }
    
    // ===== LEDs =====
    unsigned long piscaMs = armed ? 150 : transporting ? 300 : 600;
    if (now - lastBlink >= piscaMs) {
      lastBlink = now;
      blinkState = !blinkState;
      if (armed) {
        setLED(redLedPin, blinkState ? HIGH : LOW);
        setLED(greenLedPin, LOW);
        setLED(blueLedPin, LOW);
      } else if (posse == 'A') {
        setLED(greenLedPin, (transporting && !blinkState) ? LOW : HIGH);
        setLED(redLedPin, LOW);
        setLED(blueLedPin, LOW);
      } else if (posse == 'D') {
        setLED(redLedPin, (transporting && !blinkState) ? LOW : HIGH);
        setLED(greenLedPin, LOW);
        setLED(blueLedPin, LOW);
      } else {
        setLED(blueLedPin, blinkState ? HIGH : LOW);
      }
    }
    
    // ===== Display =====
    if (now - lastDisplay >= 300) {
      lastDisplay = now;
      
      lcd.setCursor(0,0);
      lcd.print(totalEnded ? F("=== PRORROGACAO ====") : F("==== DEMOLICAO ====="));
      
      // Linha 1: tempo total + posse
      lcd.setCursor(0,1);
      lcd.print(F("Jogo "));
      long totRem = totalEnded ? 0 : (long)(((unsigned long)totalSeconds * 1000UL - elapsed) / 1000);
      displayTime(totRem, 1, 5);
      lcd.print(F("  Posse:"));
      lcd.print(posse == ' ' ? '-' : posse);
      lcd.print(' ');
      
      // Linha 2: situação
      lcd.setCursor(0,2);
      if (capturing) {
        unsigned long h = now - captureStart;
        unsigned long tot = (unsigned long)captureTime * 1000UL;
        if (tot == 0) tot = 1;
        int pct = (h * 100) / tot; if (pct > 100) pct = 100;
        progressBuzzer(pct, true);
        int bar = (h * 12) / tot; if (bar > 12) bar = 12;
        lcd.print(armed ? F("DEF ") : F("CAP "));
        lcd.print(capturingTeam);
        lcd.print(F(":["));
        for (int i = 0; i < 12; i++) {
          if (i < bar) lcd.write(255); else lcd.print(' ');
        }
        lcd.print(F("]"));
      } else if (armed) {
        lcd.print(F("BASE "));
        lcd.print(armedBase);
        lcd.print(F(" EXPLODE "));
        displayTime((explodeMs - (now - armStart)) / 1000, 2, 15);
      } else if (transporting) {
        lcd.print(F("TRANSPORTE   "));
        displayTime((transportMs - (now - transportStart)) / 1000, 2, 13);
        lcd.print(F("  "));
      } else if (posse == 'A') {
        lcd.print(F("Leve p/ base DELTA  "));
      } else if (posse == 'D') {
        lcd.print(F("Leve p/ base ALPHA  "));
      } else {
        lcd.print(F("Capture o artefato  "));
      }
      
      // Linha 3: base lida
      lcd.setCursor(0,3);
      lcd.print(F("Base lida: "));
      if (baseNow == 'A')      lcd.print(F("ALPHA    "));
      else if (baseNow == 'D') lcd.print(F("DELTA    "));
      else                     lcd.print(F("---      "));
    }
    
    delay(20);
  }
}



// ══════════════════════════════════════════════════════════════════════════
// MODO 8: DESARME FIOS - v7.4.1 COM LIMITE CONFIGURÁVEL
// ══════════════════════════════════════════════════════════════════════════

void modeWireDefuse() {
  unsigned long gameStart = millis();
  
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(F("=MODO: DESARME FIOS="));
  delay(50);
  
  // ESCOLHA DO MODO
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("=MODO: DESARME FIOS="));
  lcd.setCursor(0,1);
  lcd.print(F("Escolha o modo:"));
  lcd.setCursor(0,2);
  lcd.print(F("1=Desarme"));
  lcd.setCursor(0,3);
  lcd.print(F("2=Sequencia C=Cancel"));
  
  int modeChoice = 0;
  while (true) {
    char k = getKeyWithBeep();
    if (k == '1') { modeChoice = 1; break; }
    if (k == '2') { modeChoice = 2; break; }
    if (k == 'C') return;
    delay(50);
  }
  
  int totalSeconds = askTimeMinutes("=MODO: DESARME FIOS=", 30);
  if (totalSeconds == -1) return;
  
  bool cancelled = false;
  bool useRelayAux = askYesNo("=MODO: DESARME FIOS=", "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber("=MODO: DESARME FIOS=", "Tempo rele (s): ", 5, 2, 19);
    if (relayAuxTime == -1) return;
    if (relayAuxTime < 1) relayAuxTime = 5;
    if (relayAuxTime > 99) relayAuxTime = 99;
  }
  
  if (!askStartDelay("=MODO: DESARME FIOS=")) return;
  
  // ========== MODO 1: DESARME (cada fio tem uma função) ==========
  if (modeChoice == 1) {
    int func[3] = {1,2,3};
    for (int i=0;i<3;i++) {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print(F("=MODO: DESARME FIOS="));
      lcd.setCursor(0,1);
      lcd.print(F("Fio "));
      lcd.print(i+1);
      lcd.print(F(" - Funcao:"));
      lcd.setCursor(0,2);
      lcd.print(F("1=Desarme 2=Detona"));
      lcd.setCursor(0,3);
      lcd.print(F("3=+Rapido C=Cancelar"));
      while (true) {
        char k = getKeyWithBeep();
        if (k=='1' || k=='2' || k=='3') {
          func[i] = k - '0';
          break;
        }
        if (k=='C') return;
        delay(50);
      }
    }
    
    lcd.clear();
    lcd.setCursor(2,0);
    lcd.print(F("Atribuicoes:"));
    lcd.setCursor(0,1);
    lcd.print(F("Fio 1: "));
    if (func[0]==1) lcd.print(F("Desarme"));
    else if (func[0]==2) lcd.print(F("Detona"));
    else lcd.print(F("+Rapido"));
    
    lcd.setCursor(0,2);
    lcd.print(F("Fio 2: "));
    if (func[1]==1) lcd.print(F("Desarme"));
    else if (func[1]==2) lcd.print(F("Detona"));
    else lcd.print(F("+Rapido"));
    
    lcd.setCursor(0,3);
    lcd.print(F("Fio 3: "));
    if (func[2]==1) lcd.print(F("Desarme"));
    else if (func[2]==2) lcd.print(F("Detona"));
    else lcd.print(F("+Rapido"));
    
    delay(3000);
    
    if (!waitForStart()) return;
    
    gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
    startRelayPulse(useRelayAux, relayAuxTime);
    setLED(greenLedPin, LOW);
    
    float speedMultiplier = 1.0;
    int speedWiresCut = 0;
    unsigned long startMillis = millis();
    float acelAcum = 0;                  // v9.9.6: tempo de jogo já corrido (acelerado)
    unsigned long acelUlt = startMillis;
    unsigned long lastUpdate = millis();
    unsigned long lastTickMillis = millis();
    bool finished = false;
    bool wireCut[3] = {false, false, false};
    unsigned long wireDebounceTime[3] = {0, 0, 0};
    
    while (!finished) {
      if (checkCancelKey()) {
        setLED(greenLedPin, HIGH);
        setLED(redLedPin, LOW);
        saveGameLog(8, (millis() - gameStart) / 1000, 2, 0);
        return;
      }
      
      unsigned long now = millis();
      // v9.9.6: acelerar vale DAQUI PARA FRENTE (antes multiplicava o tempo
      // que já tinha passado: fio +Rápido na metade do jogo explodia na hora)
      acelAcum += (float)(now - acelUlt) * speedMultiplier;
      acelUlt = now;
      unsigned long acceleratedElapsed = (unsigned long)acelAcum;
      
      if (acceleratedElapsed >= totalSeconds*1000UL) {
        lcd.clear();
        lcd.setCursor(2,1);
        lcd.print(F("Tempo esgotado!"));
        lcd.setCursor(5,2);
        lcd.print(F("Explodiu!"));
        
        setLED(redLedPin, HIGH);
        startEndHorn();
        
        triggerExplosionRelay(useRelayAux, relayAuxTime);
        
        stopTone();
        setLED(redLedPin, LOW);
        setLED(greenLedPin, LOW);
        
        stopRelayAux();
        setLED(greenLedPin, LOW);
        saveGameLog(8, totalSeconds, 0, 0);
        showGameResult(8, totalSeconds, 0, 0);
        return;
      }
      
      int rem = (totalSeconds*1000UL - acceleratedElapsed)/1000;
      testeRestante = rem;
      testeVelocidade = speedMultiplier;
      
      {                                  // bipe uniforme (fórmula do CS:GO)
        unsigned long tot = totalSeconds * 1000UL;
        unsigned long falta = (acceleratedElapsed < tot) ? tot - acceleratedElapsed : 0;
        bipeTick(lastTickMillis, (unsigned long)(bipeIntervalo(falta, tot) / speedMultiplier));
      }
      
      if (now - lastUpdate >= 500) {
        lastUpdate = now;
        
        lcd.setCursor(0,0);
        lcd.print(F("=== DESARME FIOS ==="));
        
        lcd.setCursor(0,1);
        lcd.print(F("Tempo: "));
        displayTime(rem, 1, 7);
        lcd.print(F("        "));
        
        lcd.setCursor(0,2);
        if (speedMultiplier > 1.0) {
          lcd.print(F("Status: ACELERADO! "));
        } else {
          lcd.print(F("Status: Aguardando "));
        }
        
        lcd.setCursor(0,3);
        lcd.print(F("Velocidade: "));
        lcd.print(speedMultiplier, 1);
        lcd.print(F("x   "));
      }
      
      if (!wireCut[0] && digitalRead(fio1Pin)==HIGH && (now - wireDebounceTime[0] > WIRE_DEBOUNCE_TIME)) { 
        wireDebounceTime[0] = now;
        wireCut[0] = true;
        unsigned long corteEm = millis();      // v9.9.6: duração sem o relé/sirene do fim
        int result = handleWireEvent(1, func[0], speedMultiplier, speedWiresCut, useRelayAux, relayAuxTime);
        if (result == 1) {
          uint16_t gameDuration = (corteEm - gameStart) / 1000;
          saveGameLog(8, gameDuration, 1, 0);
          setLED(greenLedPin, HIGH);
          showGameResult(8, gameDuration, 1, 0);
          finished = true; 
          break;
        } else if (result == 2) {
          uint16_t gameDuration = (corteEm - gameStart) / 1000;
          saveGameLog(8, gameDuration, 0, 0);
          setLED(greenLedPin, HIGH);
          showGameResult(8, gameDuration, 0, 0);
          finished = true; 
          break;
        }
        lastTickMillis = millis();
      }
      
      if (!wireCut[1] && digitalRead(fio2Pin)==HIGH && (now - wireDebounceTime[1] > WIRE_DEBOUNCE_TIME)) { 
        wireDebounceTime[1] = now;
        wireCut[1] = true;
        unsigned long corteEm = millis();      // v9.9.6: duração sem o relé/sirene do fim
        int result = handleWireEvent(2, func[1], speedMultiplier, speedWiresCut, useRelayAux, relayAuxTime);
        if (result == 1) {
          uint16_t gameDuration = (corteEm - gameStart) / 1000;
          saveGameLog(8, gameDuration, 1, 0);
          setLED(greenLedPin, HIGH);
          showGameResult(8, gameDuration, 1, 0);
          finished = true; 
          break;
        } else if (result == 2) {
          uint16_t gameDuration = (corteEm - gameStart) / 1000;
          saveGameLog(8, gameDuration, 0, 0);
          setLED(greenLedPin, HIGH);
          showGameResult(8, gameDuration, 0, 0);
          finished = true; 
          break;
        }
        lastTickMillis = millis();
      }
      
      if (!wireCut[2] && digitalRead(fio3Pin)==HIGH && (now - wireDebounceTime[2] > WIRE_DEBOUNCE_TIME)) { 
        wireDebounceTime[2] = now;
        wireCut[2] = true;
        unsigned long corteEm = millis();      // v9.9.6: duração sem o relé/sirene do fim
        int result = handleWireEvent(3, func[2], speedMultiplier, speedWiresCut, useRelayAux, relayAuxTime);
        if (result == 1) {
          uint16_t gameDuration = (corteEm - gameStart) / 1000;
          saveGameLog(8, gameDuration, 1, 0);
          setLED(greenLedPin, HIGH);
          showGameResult(8, gameDuration, 1, 0);
          finished = true; 
          break;
        } else if (result == 2) {
          uint16_t gameDuration = (corteEm - gameStart) / 1000;
          saveGameLog(8, gameDuration, 0, 0);
          setLED(greenLedPin, HIGH);
          showGameResult(8, gameDuration, 0, 0);
          finished = true; 
          break;
        }
        lastTickMillis = millis();
      }
      
      delay(50);
    }
  }
  // ========== MODO 2: SEQUÊNCIA (cortar na ordem certa) ==========
  else if (modeChoice == 2) {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("=MODO: DESARME FIOS="));
    lcd.setCursor(0,1);
    lcd.print(F("Modo penalidade:"));
    lcd.setCursor(0,2);
    lcd.print(F("1=Tempo 2=Acel 3=Det"));
    lcd.setCursor(0,3);
    lcd.print(F("C=Cancelar"));
    
    int penaltyMode = 0;
    while (true) {
      char k = getKeyWithBeep();
      if (k == '1') { penaltyMode = 1; break; }
      if (k == '2') { penaltyMode = 2; break; }
      if (k == '3') { penaltyMode = 3; break; }
      if (k == 'C') return;
      delay(50);
    }
    
    // ========== CONFIGURAR LIMITE DE ERROS NO MODO 3 ==========
    int maxWrongAttempts = 5; // Padrão para modos 1 e 2
    
    if (penaltyMode == 3) {
      maxWrongAttempts = askNumber("=MODO: DESARME FIOS=", "Max erros (1-9): ", 2, 1, 17);
      if (maxWrongAttempts == -1) return;
      if (maxWrongAttempts < 1) maxWrongAttempts = 1;
      if (maxWrongAttempts > 9) maxWrongAttempts = 9;
      
      // Mostrar confirmação
      lcd.clear();
      lcd.setCursor(0,1);
      lcd.print(F("Modo Detonacao:"));
      lcd.setCursor(0,2);
      lcd.print(F("Maximo "));
      lcd.print(maxWrongAttempts);
      lcd.print(F(" erros"));
      delay(2000);
    }
    
    bool showNextWireHint = askYesNo("=MODO: DESARME FIOS=", "Mostrar prox. fio?", cancelled);
    if (cancelled) return;
    
    // ========== DEFINIR SEQUÊNCIA COM VALIDAÇÃO ==========
    int correctSequence[3] = {0, 0, 0};
    bool wireUsed[4] = {false, false, false, false}; // índice 0 não usado, 1-3 para fios
    
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("=MODO: DESARME FIOS="));
    lcd.setCursor(0,1);
    lcd.print(F("Defina sequencia:"));
    lcd.setCursor(0,3);
    lcd.print(F("C=Cancelar B=Voltar"));
    
    for (int i = 0; i < 3; i++) {
      bool validInput = false;
      
      while (!validInput) {
        lcd.setCursor(0,2);
        lcd.print(F("Fio "));
        lcd.print(i+1);
        lcd.print(F(": "));
        
        // Mostrar sequência atual
        for (int j = 0; j < i; j++) {
          lcd.print(correctSequence[j]);
          if (j < i-1) lcd.print('-');
        }
        lcd.print(F("_    "));
        
        char k = getKeyWithBeep();
        
        if (k == 'C') return;
        
        // Permitir voltar no passo anterior
        if (k == 'B' && i > 0) {
          wireUsed[correctSequence[i-1]] = false; // Liberar fio anterior
          i -= 2; // Volta 2 porque o for vai incrementar 1
          break;
        }
        
        if (k >= '1' && k <= '3') {
          int selectedWire = k - '0';
          
          // VALIDAÇÃO: Verificar se fio já foi usado
          if (wireUsed[selectedWire]) {
            // Mostrar erro
            lcd.clear();
            lcd.setCursor(0,1);
            lcd.print(F("Fio "));
            lcd.print(selectedWire);
            lcd.print(F(" ja usado!"));
            lcd.setCursor(0,2);
            lcd.print(F("Escolha outro fio"));
            playTone(800, 300);
            delay(1500);
            
            // Restaurar tela
            lcd.clear();
            lcd.setCursor(0,0);
            lcd.print(F("=MODO: DESARME FIOS="));
            lcd.setCursor(0,1);
            lcd.print(F("Defina sequencia:"));
            lcd.setCursor(0,3);
            lcd.print(F("C=Cancelar B=Voltar"));
          } else {
            // Fio válido
            correctSequence[i] = selectedWire;
            wireUsed[selectedWire] = true;
            
            // Mostrar confirmação
            lcd.setCursor(0,2);
            lcd.print(F("Fio "));
            lcd.print(i+1);
            lcd.print(F(": "));
            for (int j = 0; j <= i; j++) {
              lcd.print(correctSequence[j]);
              if (j < i) lcd.print('-');
            }
            lcd.print(F("   "));
            
            playTone(2000, 100);
            delay(300);
            validInput = true;
          }
        }
        
        delay(50);
      }
    }
    
    // Mostrar sequência completa
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print(F("Sequencia definida:"));
    lcd.setCursor(0,2);
    for (int i = 0; i < 3; i++) {
      lcd.print(correctSequence[i]);
      if (i < 2) lcd.print('-');
    }
    playTone(2500, 200);
    delay(2000);
    
    if (!waitForStart()) return;
    
    gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
    startRelayPulse(useRelayAux, relayAuxTime);
    setLED(greenLedPin, LOW);
    setLED(blueLedPin, LOW);
    
    float speedMultiplier = 1.0;
    int wrongAttempts = 0;
    
    unsigned long startMillis = millis();
    float acelAcum = 0;                  // v9.9.6: tempo de jogo já corrido (acelerado)
    unsigned long acelUlt = startMillis;
    unsigned long lastUpdate = millis();
    unsigned long lastTickMillis = millis();
    bool finished = false;
    bool wireCut[3] = {false, false, false};
    bool recolocar[3] = {false, false, false};   // fio errado esperando ser recolocado
    int currentStep = 0;
    bool defused = false;
    
    unsigned long wireDebounceTime[3] = {0, 0, 0};
    
    while (!finished) {
      if (checkCancelKey()) {
        setLED(greenLedPin, HIGH);
        setLED(redLedPin, LOW);
        saveGameLog(8, (millis() - gameStart) / 1000, 2, 0);
        return;
      }
      
      unsigned long now = millis();
      // v9.9.6: acelerar vale DAQUI PARA FRENTE (antes multiplicava o tempo
      // que já tinha passado: fio +Rápido na metade do jogo explodia na hora)
      acelAcum += (float)(now - acelUlt) * speedMultiplier;
      acelUlt = now;
      unsigned long acceleratedElapsed = (unsigned long)acelAcum;
      
      if (acceleratedElapsed >= totalSeconds*1000UL) {
        lcd.clear();
        lcd.setCursor(2,1);
        lcd.print(F("Tempo esgotado!"));
        lcd.setCursor(5,2);
        lcd.print(F("Explodiu!"));
        
        setLED(redLedPin, HIGH);
        startEndHorn();
        
        triggerExplosionRelay(useRelayAux, relayAuxTime);
        
        stopTone();
        setLED(redLedPin, LOW);
        setLED(greenLedPin, LOW);
        
        stopRelayAux();
        saveGameLog(8, totalSeconds, 0, 0);
        showGameResult(8, totalSeconds, 0, 0);
        return;
      }
      
      int rem = (totalSeconds*1000UL - acceleratedElapsed)/1000;
      testeRestante = rem;
      testeVelocidade = speedMultiplier;
      
      {                                  // bipe uniforme (fórmula do CS:GO)
        unsigned long tot = totalSeconds * 1000UL;
        unsigned long falta = (acceleratedElapsed < tot) ? tot - acceleratedElapsed : 0;
        bipeTick(lastTickMillis, (unsigned long)(bipeIntervalo(falta, tot) / speedMultiplier));
      }
      
      if (now - lastUpdate >= 500) {
        lastUpdate = now;
        
        lcd.setCursor(0,0);
        lcd.print(F("=== DESARME FIOS ==="));
        
        lcd.setCursor(0,1);
        lcd.print(F("Tempo: "));
        displayTime(rem, 1, 7);
        
        if (rem <= 10) {
          lcd.print(F(" !!!"));
        } else {
          lcd.print(F("    "));
        }
        
        lcd.setCursor(0,2);
        lcd.print(F("Erros: "));
        lcd.print(wrongAttempts);
        lcd.print(F("/"));
        lcd.print(maxWrongAttempts);
        lcd.print(F(" V:"));
        lcd.print(speedMultiplier, 1);
        lcd.print(F("x  "));
        
        lcd.setCursor(0,3);
        lcd.print(F("P"));
        lcd.print(currentStep + 1);
        lcd.print(F("/3:"));
        for (int i = 0; i < 3; i++) {
          if (i < currentStep) {
            lcd.write(255);
          } else if (i == currentStep) {
            if (showNextWireHint) {
              lcd.print(correctSequence[i]);
            } else {
              lcd.print('?');
            }
          } else {
            lcd.print('?');
          }
          if (i < 2) lcd.print(' ');
        }
        lcd.print(F("     "));
      }
      
      int wirePins[3] = {fio1Pin, fio2Pin, fio3Pin};
      
      for (int wireNum = 0; wireNum < 3; wireNum++) {
        // Fio errado recolocado: volta a valer
        if (recolocar[wireNum] && digitalRead(wirePins[wireNum]) == LOW &&
            (now - wireDebounceTime[wireNum] > WIRE_DEBOUNCE_TIME)) {
          recolocar[wireNum] = false;
          wireCut[wireNum] = false;
          wireDebounceTime[wireNum] = now;
          playTone(1500, 80);
        }
        
        if (!wireCut[wireNum] && digitalRead(wirePins[wireNum]) == HIGH && 
            (now - wireDebounceTime[wireNum] > WIRE_DEBOUNCE_TIME)) {
          
          wireDebounceTime[wireNum] = now;
          wireCut[wireNum] = true;
          
          lcd.clear();
          lcd.setCursor(3,1);
          lcd.print(F("Fio "));
          lcd.print(wireNum + 1);
          lcd.print(F(" cortado!"));
          delay(800);
          
          if (correctSequence[currentStep] == (wireNum + 1)) {
            currentStep++;
            playTone(2000, 200);
            setLED(greenLedPin, HIGH);
            delay(200);
            setLED(greenLedPin, LOW);
            
            if (currentStep >= 3) {
              defused = true;
              finished = true;
              break;
            }
          } else {
            wrongAttempts++;
            playTone(800, 500);
            
            // ========== VERIFICAÇÃO DE EXPLOSÃO (MODO 3) ==========
            if (penaltyMode == 3 && wrongAttempts > maxWrongAttempts) {
              lcd.clear();
              lcd.setCursor(1,1);
              lcd.print(F(" Erros excedidos!"));
              lcd.setCursor(4,2);
              lcd.print(F("EXPLOSAO!!!"));
              uint16_t gameDuration = (millis() - gameStart) / 1000;   // v9.9.6: antes do relé
              
              setLED(redLedPin, HIGH);
              startEndHorn();
              
              triggerExplosionRelay(useRelayAux, relayAuxTime);
              
              stopTone();
              setLED(redLedPin, LOW);
              setLED(greenLedPin, LOW);
              
              stopRelayAux();
              
              saveGameLog(8, gameDuration, 0, 0);
              
              showGameResult(8, gameDuration, 0, 0);
              return;
            }
            
            // ========== ACELERAÇÃO (MODOS 2 E 3) ==========
            if (penaltyMode == 2 || penaltyMode == 3) {
              speedMultiplier += 0.5;
              lcd.clear();
              lcd.setCursor(4,0);
              lcd.print(F("Fio errado!"));
              lcd.setCursor(3,1);
              lcd.print(F("Acelerando "));
              lcd.print(speedMultiplier, 1);
              lcd.print(F("x!"));
              lcd.setCursor(1,2);
              lcd.print(F("Recoloque o fio "));
              lcd.print(wireNum + 1);
              
              // Mostrar erros restantes no modo 3
              if (penaltyMode == 3) {
                lcd.setCursor(0,3);
                lcd.print(F("Restam "));
                lcd.print(maxWrongAttempts - wrongAttempts);
                lcd.print(F(" erro(s)!"));
              }
              
              delay(2000);
            } else {
              // v9.9.6: penalidade TEMPO = o tempo que falta cai pela metade
              {
                float tot = (float)totalSeconds * 1000.0f;
                if (acelAcum < tot) acelAcum += (tot - acelAcum) / 2.0f;
              }
              lcd.clear();
              lcd.setCursor(4,0);
              lcd.print(F("Fio errado!"));
              lcdCentro(1, F("TEMPO PELA METADE!"));
              lcd.setCursor(1,2);
              lcd.print(F("Recoloque o fio "));
              lcd.print(wireNum + 1);
              delay(2000);
            }
            // Fio errado: fica "cortado" (não lê de novo sem parar) até ser
            // RECOLOCADO. Depois de recolocado, volta a valer na sequência.
            recolocar[wireNum] = true;
          }
          lastTickMillis = millis();
        }
      }
      
      delay(50);
    }
    
    if (defused) {
      uint16_t gameDuration = (millis() - gameStart) / 1000;   // v9.9.6: antes do relé
      lcd.clear();
      lcd.setCursor(3,1);
      lcd.print(F("FIOS CORRETOS"));
      lcd.setCursor(2,2);
      lcd.print(F("Bomba desarmada!"));
      
      setLED(greenLedPin, HIGH);
      playTone(1500, 200);
      delay(250);
      playTone(2000, 200);
      delay(250);
      playTone(2500, 400);
      delay(500);
      
      setLED(redLedPin, HIGH);
      
      triggerDefuseSuccessRelay();
      
      setLED(redLedPin, LOW);
      setLED(greenLedPin, LOW);
      
      saveGameLog(8, gameDuration, 1, 0);
      
      showGameResult(8, gameDuration, 1, 0);
    }
  }
}
int handleWireEvent(int fioNumber, int func, float &speedMultiplier, int &speedWiresCut, bool useRelayAux, int relayAuxTime) {
  lcd.clear();
  lcd.setCursor(3,1);  // "Fio X cortado" = 13 chars → (20-13)/2 = 3
  lcd.print(F("Fio "));
  lcd.print(fioNumber);
  lcd.print(F(" cortado"));
  delay(800);
  
  if (func==1) {
  lcd.clear();
  lcd.setCursor(3,1);  // "FIOS CORRETOS" = 13 chars → (20-13)/2 = 3
  lcd.print(F("FIOS CORRETOS"));
  lcd.setCursor(2,2);  // "Bomba desarmada!" = 16 chars → (20-16)/2 = 2
  lcd.print(F("Bomba desarmada!"));
    setLED(redLedPin, HIGH);
    
    triggerDefuseSuccessRelay();
    
    setLED(redLedPin, LOW);
    return 1;
    
  } else if (func==2) {
  lcd.clear();
  lcd.setCursor(2,1);  // "Fio detona! BOOM" = 16 chars → (20-16)/2 = 2
  lcd.print(F("Fio detona! BOOM"));
  lcd.setCursor(4,2);  // "Explosao!!!" = 11 chars → (20-11)/2 = 4
  lcd.print(F("Explosao!!!"));

    
    setLED(redLedPin, HIGH);
    startEndHorn();
    
    triggerExplosionRelay(useRelayAux, relayAuxTime);
    
    stopTone();
    setLED(redLedPin, LOW);
    
    stopRelayAux();
    
    return 2;
  } else if (func==3) {
    speedWiresCut++;
    
    if (speedWiresCut == 1) {
      speedMultiplier = 2.0;
    } else if (speedWiresCut == 2) {
      speedMultiplier = 3.0;
    } else if (speedWiresCut >= 3) {
      speedMultiplier = 4.0;
    }
    
  lcd.clear();
  lcd.setCursor(2,1);  // "Tempo acelerado!" = 16 chars → (20-16)/2 = 2
  lcd.print(F("Tempo acelerado!"));
  lcd.setCursor(3,2);  // "Velocidade Xx!" varia mas começar em 3
  lcd.print(F("Velocidade "));
  lcd.print(speedMultiplier, 0);
  lcd.print(F("x!"));
    playTone(3000, 500);
    delay(2000);
    return 3;
  }
  
  return 0;
}

// ══════════════════════════════════════════════════════════════════════════
// MODO 9: COLETE - v7.3.0 LED FIX
// ══════════════════════════════════════════════════════════════════════════

void modeColete() {
  unsigned long gameStart = millis();
  setLED(blueLedPin, HIGH);
  
  lcd.clear();
  lcd.setCursor(0,1);
  lcd.print(F("====MODO: COLETE===="));
  delay(50);
  
  bool cancelled = false;
  
  int totalSeconds = askTimeMinutes("====MODO: COLETE====", 30);
  if (totalSeconds == -1) return;
  
  bool useRelayAux = askYesNo("====MODO: COLETE====", "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber("====MODO: COLETE====", "Tempo rele (s): ", 5, 2, 19);
    if (relayAuxTime == -1) return;
    if (relayAuxTime <= 0) relayAuxTime = 5;
  }
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("====MODO: COLETE===="));
  lcd.setCursor(0,1);
  lcd.print(F("Modo penalidade:"));
  lcd.setCursor(0,2);
  lcd.print(F("1=Tempo 2=Acel 3=Det"));
  lcd.setCursor(0,3);
  lcd.print(F("C=Cancelar"));
  
  int penaltyMode = 0;
  while (true) {
    char k = getKeyWithBeep();
    if (k == '1') { penaltyMode = 1; break; }
    if (k == '2') { penaltyMode = 2; break; }
    if (k == '3') { penaltyMode = 3; break; }
    if (k == 'C') return;
    delay(50);
  }
  
  bool showNextWireHint = askYesNo("====MODO: COLETE====", "Mostrar prox. fio?", cancelled);
  if (cancelled) return;
  
  int correctSequence[5] = {0, 0, 0, 0, 0};
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(F("====MODO: COLETE===="));
  lcd.setCursor(0,1);
  lcd.print(F("Defina sequencia:"));
  lcd.setCursor(0,3);
  lcd.print(F("C=Cancelar"));
  
  for (int i = 0; i < 5; i++) {
    lcd.setCursor(0,2);
    lcd.print(F("Fio "));
    lcd.print(i+1);
    lcd.print(F(": "));
    for (int j = 0; j < i; j++) {
      lcd.print(correctSequence[j]);
      if (j < i-1) lcd.print('-');
    }
    lcd.print(F("_    "));
    
    while (true) {
      char k = getKeyWithBeep();
      if (k >= '1' && k <= '5') {
        correctSequence[i] = k - '0';
        lcd.setCursor(0,2);
        lcd.print(F("Fio "));
        lcd.print(i+1);
        lcd.print(F(": "));
        for (int j = 0; j <= i; j++) {
          lcd.print(correctSequence[j]);
          if (j < i) lcd.print('-');
        }
        lcd.print(F("   "));
        delay(300);
        break;
      }
      if (k == 'C') return;
      delay(50);
    }
  }
  
  lcd.clear();
  lcd.setCursor(0,1);
  lcd.print(F("Sequencia definida:"));
  lcd.setCursor(0,2);
  for (int i = 0; i < 5; i++) {
    lcd.print(correctSequence[i]);
    if (i < 4) lcd.print('-');
  }
  delay(2000);
  
  if (!askStartDelay("====MODO: COLETE====")) return;
  if (!waitForStart()) return;
  gameStart = millis();              // v9.9.6: duração conta do início do jogo (sem a configuração)
  startRelayPulse(useRelayAux, relayAuxTime);
  setLED(greenLedPin, LOW);
  setLED(blueLedPin, LOW);
  
  float speedMultiplier = 1.0;
  int wrongAttempts = 0;
  int maxWrongAttempts = (penaltyMode == 3) ? 4 : 5;
  
  unsigned long startMillis = millis();
  float acelAcum = 0;                    // v9.9.6
  unsigned long acelUlt = startMillis;
  unsigned long lastUpdate = millis();
  unsigned long lastTickMillis = millis();
  bool finished = false;
  bool wireCut[5] = {false, false, false, false, false};
  int currentStep = 0;
  bool defused = false;
  
  unsigned long wireDebounceTime[5] = {0, 0, 0, 0, 0};
  
  while (!finished) {
    if (checkCancelKey()) {
      setLED(greenLedPin, HIGH);
      setLED(redLedPin, LOW);
      saveGameLog(9, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    
    unsigned long now = millis();
    acelAcum += (float)(now - acelUlt) * speedMultiplier;   // v9.9.6: acelera daqui para frente
    acelUlt = now;
    unsigned long acceleratedElapsed = (unsigned long)acelAcum;
    
    if (acceleratedElapsed >= totalSeconds*1000UL) {
  lcd.clear();
  lcd.setCursor(2,1);  // "Tempo esgotado!" = 15 chars → (20-15)/2 = 2
  lcd.print(F("Tempo esgotado!"));
  lcd.setCursor(5,2);  // "Explodiu!" = 9 chars → (20-9)/2 = 5
  lcd.print(F("Explodiu!"));
      
      setLED(redLedPin, HIGH);
      startEndHorn();
      
      triggerExplosionRelay(useRelayAux, relayAuxTime);
      
      stopTone();
      setLED(redLedPin, LOW);
      setLED(greenLedPin, LOW);
      
      stopRelayAux();
      saveGameLog(9, totalSeconds, 0, 0);
      showGameResult(9, totalSeconds, 0, 0);
      return;
    }
    
    int rem = (totalSeconds*1000UL - acceleratedElapsed)/1000;
    testeRestante = rem;
    testeVelocidade = speedMultiplier;
    
    {                                    // bipe uniforme (fórmula do CS:GO)
      unsigned long tot = totalSeconds * 1000UL;
      unsigned long falta = (acceleratedElapsed < tot) ? tot - acceleratedElapsed : 0;
      bipeTick(lastTickMillis, (unsigned long)(bipeIntervalo(falta, tot) / speedMultiplier));
    }
    
    if (now - lastUpdate >= 500) {
      lastUpdate = now;
      
      lcd.setCursor(0,0);
      lcd.print(F("===== COLETE ======="));
      
      lcd.setCursor(0,1);
      lcd.print(F("Tempo: "));
      displayTime(rem, 1, 7);
      
      if (rem <= 10) {
        lcd.print(F(" !!!"));
      } else {
        lcd.print(F("    "));
      }
      
      lcd.setCursor(0,2);
      lcd.print(F("Erros: "));
      lcd.print(wrongAttempts);
      lcd.print(F("/"));
      lcd.print(maxWrongAttempts);
      lcd.print(F(" V:"));
      lcd.print(speedMultiplier, 1);
      lcd.print(F("x  "));
      
      lcd.setCursor(0,3);
      lcd.print(F("P"));
      lcd.print(currentStep + 1);
      lcd.print(F("/5:"));
      for (int i = 0; i < 5; i++) {
        if (i < currentStep) {
          lcd.write(255);
        } else if (i == currentStep) {
          if (showNextWireHint) {
            lcd.print(correctSequence[i]);
          } else {
            lcd.print('?');
          }
        } else {
          lcd.print('?');
        }
        if (i < 4) lcd.print(' ');
      }
    }
    
    for (int wireNum = 0; wireNum < 5; wireNum++) {
      int wirePins[5] = {coleteWire1, coleteWire2, coleteWire3, coleteWire4, coleteWire5};
      
      // Fio errado só volta a contar depois de recolocado (a sequência
      // do colete pode repetir fio). Antes ele ficava lendo sem parar.
      if (wireCut[wireNum] && digitalRead(wirePins[wireNum]) == LOW &&
          (now - wireDebounceTime[wireNum] > WIRE_DEBOUNCE_TIME)) {
        wireCut[wireNum] = false;
        wireDebounceTime[wireNum] = now;
      }
      
      if (!wireCut[wireNum] && digitalRead(wirePins[wireNum]) == HIGH && 
          (now - wireDebounceTime[wireNum] > WIRE_DEBOUNCE_TIME)) {
        
        wireDebounceTime[wireNum] = now;
        wireCut[wireNum] = true;
        
  lcd.clear();
  lcd.setCursor(3,1);  // "Fio X cortado!" = 14 chars → (20-14)/2 = 3
  lcd.print(F("Fio "));
  lcd.print(wireNum + 1);
  lcd.print(F(" cortado!"));
        delay(800);
        
        if (correctSequence[currentStep] == (wireNum + 1)) {
          currentStep++;
          playTone(2000, 200);
          setLED(greenLedPin, HIGH);
          delay(200);
          setLED(greenLedPin, LOW);
          
          if (currentStep >= 5) {
            defused = true;
            finished = true;
            break;
          }
        } else {
          wrongAttempts++;
          playTone(800, 500);
          
          if (penaltyMode == 3 && wrongAttempts > maxWrongAttempts) {
  lcd.clear();
  lcd.setCursor(1,1);  // "Sequencia errada!" = 17 chars → (20-17)/2 = 1
  lcd.print(F("Sequencia errada!"));
  lcd.setCursor(4,2);  // "EXPLOSAO!!!" = 11 chars → (20-11)/2 = 4
  lcd.print(F("EXPLOSAO!!!"));
            uint16_t gameDuration = (millis() - gameStart) / 1000;   // v9.9.6: antes do relé
            
            setLED(redLedPin, HIGH);
            startEndHorn();
            
            triggerExplosionRelay(useRelayAux, relayAuxTime);
            
            stopTone();
            setLED(redLedPin, LOW);
            setLED(greenLedPin, LOW);
            
            stopRelayAux();
            saveGameLog(9, gameDuration, 0, 0);
            
            showGameResult(9, gameDuration, 0, 0);
            return;
          }
          
          if (penaltyMode == 2 || penaltyMode == 3) {
            speedMultiplier += 0.5;
  lcd.clear();
  lcd.setCursor(4,1);  // "Fio errado!" = 11 chars → (20-11)/2 = 4
  lcd.print(F("Fio errado!"));
  lcd.setCursor(3,2);  // "Acelerando Xx!" varia mas começar em 3
  lcd.print(F("Acelerando "));
  lcd.print(speedMultiplier, 1);
  lcd.print(F("x!"));
            delay(2000);
          } else {
            // v9.9.6: penalidade TEMPO = o tempo que falta cai pela metade
            {
              float tot = (float)totalSeconds * 1000.0f;
              if (acelAcum < tot) acelAcum += (tot - acelAcum) / 2.0f;
            }
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print(F("Fio errado!"));
  lcdCentro(1, F("TEMPO PELA METADE!"));
  lcd.setCursor(2,2);  // "Tente novamente" = 15 chars
  lcd.print(F("Tente novamente"));
            delay(2000);
          }
          
        }
        lastTickMillis = millis();
      }
    }
    
    delay(50);
  }
  
  if (defused) {
  uint16_t gameDuration = (millis() - gameStart) / 1000;   // v9.9.6: antes do relé
  lcd.clear();
  lcd.setCursor(1,1);  // "COLETE DESARMADO!" = 17 chars → (20-17)/2 = 1
  lcd.print(F("COLETE DESARMADO!"));
  lcd.setCursor(2,2);  // "5 Fios Corretos!" = 16 chars → (20-16)/2 = 2
  lcd.print(F("5 Fios Corretos!"));
    
    setLED(greenLedPin, HIGH);
    playTone(1500, 200);
    delay(250);
    playTone(2000, 200);
    delay(250);
    playTone(2500, 400);
    delay(500);
    
    setLED(redLedPin, HIGH);
    
    triggerDefuseSuccessRelay();
    
    setLED(redLedPin, LOW);
    setLED(greenLedPin, LOW);
    saveGameLog(9, gameDuration, 1, 0);
    
    showGameResult(9, gameDuration, 1, 0);
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MODO 10: DESARME VIP - v7.4.0
//  A bomba conta o tempo. Só o cartão autorizado desarma: deixe o cartão
//  no leitor pelo "Tempo desarme". Os cartões autorizados vêm de
//  CONFIG > Config RFID > 2=Equipes (todos da equipe ou um específico).
//  Cartão errado: 1=Ignora  2=Acelera (+0,5x)  3=Detona
// ══════════════════════════════════════════════════════════════════════════

const unsigned long VIP_RFID_POLL_MS  = 250;
const unsigned long VIP_RFID_PERDA_MS = 700;   // sem ler por 0,7 s = tirou o cartão

// Lê o UID do cartão no leitor, mesmo parado lá. true = tem cartão
bool readCardUID(byte *uid) {
  byte atqa[2];
  byte tam = sizeof(atqa);
  byte r = (byte)rfid.PICC_WakeupA(atqa, &tam);
  if (r != MFRC522::STATUS_OK && r != MFRC522::STATUS_COLLISION) return false;
  if (!rfid.PICC_ReadCardSerial()) return false;
  memcpy(uid, rfid.uid.uidByte, 4);
  rfid.PICC_HaltA();
  return true;
}

void modeVIPDefuse() {
  const char* T = "== DESARME VIP ===";
  bool cancelled = false;
  
  int totalSeconds = askTimeMinutes(T, 20);
  if (totalSeconds == -1) return;
  
  // Equipe dona dos cartões que desarmam
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(T);
  lcd.setCursor(0,1);
  lcd.print(F("Quem desarma?"));
  lcd.setCursor(0,2);
  lcd.print(F("A=ALPHA  D=DELTA"));
  lcd.setCursor(0,3);
  lcd.print(F("C=Sair"));
  char team = ' ';
  while (team == ' ') {
    char k = getKeyWithBeep();
    if (k == 'A') team = 'A';
    else if (k == 'D') team = 'D';
    else if (k == 'C') return;
    delay(50);
  }
  
  int count = getRFIDCount(team, RFID_EQUIPES);   // cartão específico: lista EQUIPES
  if (rfidTotal(team) == 0) {                     // v9.6.7: 0=todos vale EQUIPE ou BASE
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(T);
    lcd.setCursor(0,1);
    lcd.print(team == 'A' ? F("ALPHA sem cartoes") : F("DELTA sem cartoes"));
    lcd.setCursor(0,2);
    lcd.print(F("Cadastre em CONFIG"));
    lcd.setCursor(0,3);
    lcd.print(F("> Config RFID"));
    playTone(800, 300);
    delay(3500);
    return;
  }
  
  // Cartão específico ou todos da equipe
  int cardIdx = 0;
  while (true) {
    cardIdx = askNumber(T, "Cartao (0=todos): ", 0, 1, 18);
    if (cardIdx == -1) return;
    if (cardIdx >= 0 && cardIdx <= count) break;
    lcd.clear();
    lcd.setCursor(0,1);
    lcd.print(F("Equipe: "));
    lcd.print(count);
    lcd.print(F(" cartao(s)"));
    playTone(800, 300);
    delay(1800);
  }
  byte cartaoVIP[4] = {0, 0, 0, 0};
  if (cardIdx > 0) {
    loadRFIDUID(team, cardIdx - 1, cartaoVIP, RFID_EQUIPES);
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(F("Cartao autorizado:"));
    lcd.setCursor(0,1);
    lcd.print(team == 'A' ? F("ALPHA #") : F("DELTA #"));
    lcd.print(cardIdx);
    lcd.setCursor(0,2);
    printUID(cartaoVIP);
    delay(2000);
  }
  
  int holdDefuse = askNumber(T, "Tempo desarme(s): ", 5, 2, 18);
  if (holdDefuse == -1) return;
  if (holdDefuse < 0) holdDefuse = 0;
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print(T);
  lcd.setCursor(0,1);
  lcd.print(F("Cartao errado:"));
  lcd.setCursor(0,2);
  lcd.print(F("1=Nada 2=Acel 3=Det"));
  lcd.setCursor(0,3);
  lcd.print(F("C=Sair"));
  int penalty = 0;
  while (penalty == 0) {
    char k = getKeyWithBeep();
    if (k >= '1' && k <= '3') penalty = k - '0';
    else if (k == 'C') return;
    delay(50);
  }
  
  bool useRelayAux = askYesNo(T, "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber(T, "Tempo rele (s): ", 5, 2, 16);
    if (relayAuxTime == -1) return;
    if (relayAuxTime < 1) relayAuxTime = 5;
  }
  
  if (!askStartDelay(T)) return;
  if (!waitForStart()) return;
  
  unsigned long gameStart = millis();
  startRelayPulse(useRelayAux, relayAuxTime);
  setLED(greenLedPin, LOW);
  setLED(blueLedPin, LOW);
  
  // ---------- Estado ----------
  float speedMultiplier = 1.0;
  float virtualMs = 0;                 // tempo "gasto" (acelera com penalidade)
  unsigned long lastLoop = millis();
  unsigned long totalMs = (unsigned long)totalSeconds * 1000UL;
  
  bool cardPresent = false, cardOk = false;
  byte uidAtual[4];
  unsigned long lastSeen = 0, lastPoll = 0;
  unsigned long defuseStart = 0;
  bool defusing = false;
  
  unsigned long invalidoAte = 0;       // mostra "CARTAO INVALIDO" até
  int erros = 0;
  unsigned long lastTick = 0, lastDisplay = 0;
  
  lcd.clear();
  
  while (true) {
    if (checkCancelKey()) {
      setLED(greenLedPin, LOW);
      setLED(redLedPin, LOW);
      progressBuzzer(0, false);
      saveGameLog(10, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    checkRelayAux();
    
    unsigned long now = millis();
    virtualMs += (now - lastLoop) * speedMultiplier;
    lastLoop = now;
    
    // ===== Tempo esgotado =====
    if (virtualMs >= totalMs) {
      progressBuzzer(0, false);
      lcd.clear();
      lcd.setCursor(2,1);
      lcd.print(F("Tempo esgotado!"));
      lcd.setCursor(2,2);
      lcd.print(F("Bomba explodiu!!"));
      setLED(redLedPin, HIGH);
      startEndHorn();
      triggerExplosionRelay(useRelayAux, relayAuxTime);
      stopRelayAux();
      setLED(redLedPin, LOW);
      uint16_t d = (now - gameStart) / 1000;   // v9.9.6: sem o tempo do relé/sirene do fim
      saveGameLog(10, d, 0, 0);
      showGameResult(10, d, 0, 0);
      return;
    }
    long rem = (long)((totalMs - (unsigned long)virtualMs) / 1000);
    testeRestante = rem;
    testeVelocidade = speedMultiplier;
    
    // ===== Leitura do cartão =====
    if (now - lastPoll >= VIP_RFID_POLL_MS) {
      lastPoll = now;
      byte uid[4];
      if (readCardUID(uid)) {
        bool novo = !cardPresent || memcmp(uid, uidAtual, 4) != 0;
        memcpy(uidAtual, uid, 4);
        lastSeen = now;
        if (novo) {
          cardPresent = true;
          if (cardIdx == 0) cardOk = uidIsTeamAny(team, uid);   // v9.6.7
          else              cardOk = (memcmp(uid, cartaoVIP, 4) == 0);
          
          if (cardOk) {
            defusing = true;
            defuseStart = now;
            playTone(1500, 100);
          } else {
            defusing = false;
            progressBuzzer(0, false);
            erros++;
            invalidoAte = now + 1500;
            playTone(600, 400);
            setLED(redLedPin, HIGH);
            
            if (penalty == 3) {
              lcd.clear();
              lcd.setCursor(1,1);
              lcd.print(F("CARTAO INVALIDO!"));
              lcd.setCursor(4,2);
              lcd.print(F("EXPLOSAO!!!"));
              startEndHorn();
              triggerExplosionRelay(useRelayAux, relayAuxTime);
              stopRelayAux();
              setLED(redLedPin, LOW);
              uint16_t d = (now - gameStart) / 1000;   // v9.9.6: sem o tempo do relé/sirene do fim
              saveGameLog(10, d, 0, 0);
              showGameResult(10, d, 0, 0);
              return;
            }
            if (penalty == 2) speedMultiplier += 0.5;
          }
        }
      } else if (cardPresent && now - lastSeen >= VIP_RFID_PERDA_MS) {
        cardPresent = false;
        cardOk = false;
        if (defusing) {
          defusing = false;
          progressBuzzer(0, false);
          playTone(600, 150);      // tirou antes da hora
        }
      }
    }
    
    // ===== Desarme concluído =====
    if (defusing && now - defuseStart >= (unsigned long)holdDefuse * 1000UL) {
      progressBuzzer(0, false);
      lcd.clear();
      lcd.setCursor(1,1);
      lcd.print(F("CARTAO AUTORIZADO"));
      lcd.setCursor(2,2);
      lcd.print(F("Bomba desarmada!"));
      setLED(greenLedPin, HIGH);
      startEndHorn();
      triggerDefuseSuccessRelay();
      setLED(greenLedPin, LOW);
      uint16_t d = (now - gameStart) / 1000;   // v9.9.6: sem o tempo do relé/sirene do fim
      saveGameLog(10, d, 1, 0);
      showGameResult(10, d, 1, 0);
      return;
    }
    
    // ===== Tick =====
    if (!defusing) {                     // bipe uniforme (fórmula do CS:GO)
      unsigned long v = (unsigned long)virtualMs;
      bipeTick(lastTick, (unsigned long)(bipeIntervalo(v < totalMs ? totalMs - v : 0, totalMs) / speedMultiplier));
    } else {
      bipeLedUpdate();
    }
    if (invalidoAte && now >= invalidoAte) {
      invalidoAte = 0;
      setLED(redLedPin, LOW);
    }
    
    // ===== Display =====
    if (now - lastDisplay >= 250) {
      lastDisplay = now;
      lcd.setCursor(0,0);
      lcd.print(F("=== DESARME VIP ===="));
      
      lcd.setCursor(0,1);
      lcd.print(F("Tempo "));
      displayTime(rem, 1, 6);
      lcd.print(F("  V:"));
      lcd.print(speedMultiplier, 1);
      lcd.print(F("x "));
      
      lcd.setCursor(0,2);
      if (invalidoAte) {
        lcd.print(F("CARTAO INVALIDO!    "));
      } else if (defusing) {
        unsigned long h = now - defuseStart;
        unsigned long tot = (unsigned long)holdDefuse * 1000UL;
        if (tot == 0) tot = 1;
        int pct = (h * 100) / tot; if (pct > 100) pct = 100;
        progressBuzzer(pct, true);
        int bar = (h * 13) / tot; if (bar > 13) bar = 13;
        lcd.print(F("DEF:["));
        for (int i = 0; i < 13; i++) {
          if (i < bar) lcd.write(255); else lcd.print(' ');
        }
        lcd.print(F("] "));
      } else {
        lcd.print(F("Aproxime o cartao   "));
      }
      
      lcd.setCursor(0,3);
      lcd.print(F("Desarma: "));
      lcd.print(team == 'A' ? F("ALPHA") : F("DELTA"));
      if (cardIdx > 0) { lcd.print(F(" #")); lcd.print(cardIdx); lcd.print(F("  ")); }
      else lcd.print(F(" todos"));
    }
    
    delay(20);
  }
}

// MODO 11: TESTE DE HARDWARE
void modeHardwareTest() {
  lcd.clear();
  lcd.setCursor(2,0);
  lcd.print(F("TESTE HARDWARE"));
  lcd.setCursor(0,2);
  lcd.print(F("Pressione C p/ sair"));
  delay(1500);

  bool exitTest = false;
  int testStep = 0;
  int lastTestStep = -1;
  bool needsUpdate = true;
  
  bool lastPirState = false;
  bool lastFio1State = false;
  bool lastFio2State = false;
  bool lastFio3State = false;
  bool lastColete1State = false;
  bool lastColete2State = false;
  bool lastColete3State = false;
  bool lastColete4State = false;
  bool lastColete5State = false;
  bool lastDefuseButtonState = false;
  bool lastExternalButtonState = false;
  bool lastAlphaState = false;
  bool lastDeltaState = false;
  bool lastRelayState = false;
  bool lastRelayAuxState = false;
  int piezoTestSound = 0;
  // Passo 12: tocador de sons em loop
  int  somLoop = 0;
  bool somLoopPausa = false;
  bool somLoopEsperando = false;
  unsigned long somLoopFim = 0;
  // Passo 14: leitor RFID (v9.5.5)
  bool rfidTesteTem = false;
  byte rfidTesteUid[4] = {0, 0, 0, 0};
  unsigned long rfidTesteUlt = 0, rfidTesteLeitura = 0;
  // Passo 13: fita de LED (v9.5.1)
  uint8_t fitaPadrao = 0;
  int fitaInfoMostrada = -2;
  // Passo 11: ressonância
  int resFreq = 3000;
  bool resTocando = false, resVarrendo = false;
  unsigned long resProx = 0;
  int resUltimoMostrado = -1;
  const uint8_t SONS_TESTE[] = {SND_MECANICA, SND_AIRHORN, SND_ALPHA_LONGO, SND_DELTA_LONGO,
                                SND_NEUTRO, SND_YELP, SND_LOC_CHIRP, SND_LOC_HILO,
                                SND_LOC_WAIL, SND_LOC_EMERG, SND_LOC_YELP, SND_LOC_WAIL_G,
                                SND_LOC_YELP_RAP, SND_LOC_PHASER, SND_LOC_HORN, SND_BOOT,
                                SND_VIT_ALPHA, SND_VIT_DELTA, SND_EMPATE, SND_DESARMADA,
                                SND_EXPLOSAO, SND_AEREA, SND_R_ALPHA_L, SND_R_DELTA_L,
                                SND_R_ALPHA, SND_R_DELTA, SND_R_NEUTRO, SND_N_DESARMADA,
                                SND_Q_ALARME, SND_Q_NUCLEAR, SND_Q_CARGA};
  const int NUM_SONS_TESTE = sizeof(SONS_TESTE);
  const char* const NOMES_TESTE[] = {"Mecanica  ", "Air horn  ", "ALPHA     ", "DELTA     ",
                                     "Neutro    ", "Yelp      ", "Loc CHIRP ", "Loc HI-LO ",
                                     "Loc WAIL  ", "Loc EMERG ", "GF YELP   ", "GF WAIL   ",
                                     "GF YELP R ", "GF PHASER ", "GF HORN   ", "Abertura  ",
                                     "Vit ALPHA ", "Vit DELTA ", "Empate    ", "Desarmada ",
                                     "Explosao  ", "Ataque aer", "R ALPHA   ", "R DELTA   ",
                                     "R ALPHA cu", "R DELTA cu", "R Neutro  ", "N Desarmad",
                                     "Q Alarme  ", "Q Nuclear ", "Q Coletar "};
  
  while (!exitTest) {
    char k = getKeyWithBeep();
    if (k == 'C') {
      exitTest = true;
      break;
    } else if (k == '#') {
      testStep++;
      if (testStep > 14) testStep = 0;
      needsUpdate = true;
    }
    else if (k == '*') {
      testStep--;
      if (testStep < 0) testStep = 14;
      needsUpdate = true;
    }

    if (testStep != lastTestStep) {
      sirenStop();
      stopTone();
      fitaTesteApaga();                   // v9.5.1
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print(F("TESTE "));
      lcd.print(testStep);
      lcd.print(F(" - *<<  #>>"));
      lastTestStep = testStep;
      needsUpdate = true;
    }
    
    switch(testStep) {
      case 0:
        if (needsUpdate) {
          lcd.setCursor(0,1);
          lcd.print(F("LED Verde"));
          setLED(greenLedPin, HIGH);
          setLED(redLedPin, LOW);
          setLED(blueLedPin, LOW);
          needsUpdate = false;
        }
        break;
        
      case 1:
        if (needsUpdate) {
          lcd.setCursor(0,1);
          lcd.print(F("LED Vermelho"));
          setLED(greenLedPin, LOW);
          setLED(redLedPin, HIGH);
          setLED(blueLedPin, LOW);
          needsUpdate = false;
        }
        break;
        
      case 2:
        if (needsUpdate) {
          lcd.setCursor(0,1);
          lcd.print(F("LED Azul"));
          setLED(greenLedPin, LOW);
          setLED(redLedPin, LOW);
          setLED(blueLedPin, HIGH);
          needsUpdate = false;
        }
        break;
        
      case 3:
        if (needsUpdate) {
          lcd.setCursor(0,1);
          lcd.print(F("Buzzer 2000Hz"));
          setLED(greenLedPin, LOW);
          setLED(redLedPin, LOW);
          setLED(blueLedPin, LOW);
          tone(buzzerPin, 2000);   // testa o buzzer direto
          needsUpdate = false;
        }
        break;
        
      case 4:
        {
          if (!RELE_PRINCIPAL_EXISTE) {
            if (needsUpdate) {
              stopTone();
              lcd.setCursor(0,1);
              lcd.print(F("Rele Principal"));
              lcd.setCursor(0,2);
              lcd.print(F("Removido: pino 39"));
              lcd.setCursor(0,3);
              lcd.print(F("agora e o SOM"));
              needsUpdate = false;
            }
            break;
          }
          if (needsUpdate) {
            stopTone();
            lcd.setCursor(0,1);
            lcd.print(F("Rele Principal"));
            lcd.setCursor(0,2);
            lcd.print(F("Pressione A p/togl"));
          }
          
          if (k == 'A' || needsUpdate) {
            lcd.setCursor(0,3);
            lcd.print(F("Status: "));
            if (digitalRead(relayPin) == HIGH) {
              lcd.print(F("ATIVADO  "));
              digitalWrite(relayPin, LOW);
            } else {
              lcd.print(F("DESATIVADO "));
              digitalWrite(relayPin, HIGH);
            }
            needsUpdate = false;
          }
        }
        break;
        
      case 5:
        {
          if (needsUpdate) {
            stopTone();
            lcd.setCursor(0,1);
            lcd.print(F("Rele Aux"));
            lcd.setCursor(0,2);
            lcd.print(F("Pressione A p/togl"));
          }
          
          if (k == 'A' || needsUpdate) {
            lcd.setCursor(0,3);
            lcd.print(F("Status: "));
            if (digitalRead(relayAuxPin) == HIGH) {
              lcd.print(F("ATIVADO   "));
              digitalWrite(relayAuxPin, LOW);
            } else {
              lcd.print(F("DESATIVADO"));
              digitalWrite(relayAuxPin, HIGH);
            }
            needsUpdate = false;
          }
        }
        break;
        
        
      case 6:
        {
          digitalWrite(relayAuxPin, HIGH);
          bool pirState = digitalRead(pirPin) == HIGH;
          
          if (needsUpdate) {
            lcd.setCursor(0,1);
            lcd.print(F("Sensor PIR"));
            needsUpdate = false;
          }
          
          if (pirState != lastPirState) {
            lcd.setCursor(0,2);
            lcd.print(F("Estado: "));
            if (pirState) {
              lcd.print(F("DETECTADO "));
              setLED(blueLedPin, HIGH);
            } else {
              lcd.print(F("NORMAL   "));
              setLED(blueLedPin, LOW);
            }
            lastPirState = pirState;
          }
        }
        break;
        
      case 7:
        {
          bool fio1State = digitalRead(fio1Pin) == HIGH;
          bool fio2State = digitalRead(fio2Pin) == HIGH;
          bool fio3State = digitalRead(fio3Pin) == HIGH;
          
          if (needsUpdate) {
            lcd.setCursor(0,1);
            lcd.print(F("Fios (1,2,3)"));
            lcd.setCursor(0,3);
            lcd.print(F("C=Cortado N=Normal"));
            needsUpdate = false;
          }
          
          if (fio1State != lastFio1State || fio2State != lastFio2State || 
              fio3State != lastFio3State || needsUpdate) {
            lcd.setCursor(0,2);
            lcd.print(F("1:"));
            lcd.print(fio1State ? 'C' : 'N');
            lcd.print(F(" 2:"));
            lcd.print(fio2State ? 'C' : 'N');
            lcd.print(F(" 3:"));
            lcd.print(fio3State ? 'C' : 'N');
            lcd.print(F("   "));
            
            lastFio1State = fio1State;
            lastFio2State = fio2State;
            lastFio3State = fio3State;
          }
        }
        break;
        
      case 8:
        {
          bool colete1State = digitalRead(coleteWire1) == HIGH;
          bool colete2State = digitalRead(coleteWire2) == HIGH;
          bool colete3State = digitalRead(coleteWire3) == HIGH;
          bool colete4State = digitalRead(coleteWire4) == HIGH;
          bool colete5State = digitalRead(coleteWire5) == HIGH;
          
          if (needsUpdate) {
            lcd.setCursor(0,1);
            lcd.print(F("Colete (1-5)"));
            needsUpdate = false;
          }
          
          if (colete1State != lastColete1State || colete2State != lastColete2State ||
              colete3State != lastColete3State || colete4State != lastColete4State ||
              colete5State != lastColete5State || needsUpdate) {
            
            lcd.setCursor(0,2);
            lcd.print(F("1:"));
            lcd.print(colete1State ? 'C' : 'N');
            lcd.print(F(" 2:"));
            lcd.print(colete2State ? 'C' : 'N');
            lcd.print(F(" 3:"));
            lcd.print(colete3State ? 'C' : 'N');
            
            lcd.setCursor(0,3);
            lcd.print(F("4:"));
            lcd.print(colete4State ? 'C' : 'N');
            lcd.print(F(" 5:"));
            lcd.print(colete5State ? 'C' : 'N');
            lcd.print(F("  C=Cort N=Ok"));
            
            lastColete1State = colete1State;
            lastColete2State = colete2State;
            lastColete3State = colete3State;
            lastColete4State = colete4State;
            lastColete5State = colete5State;
          }
        }
        break;
        
      case 9:
        {
          bool defuseButtonState = digitalRead(defuseButtonPin) == LOW;
          bool externalButtonState = digitalRead(externalButtonPin) == LOW;
          bool alphaState = digitalRead(alphaSwitch) == LOW;
          bool deltaState = digitalRead(deltaSwitch) == LOW;
          
          if (needsUpdate) {
            lcd.setCursor(0,1);
            lcd.print(F("Botoes"));
            needsUpdate = false;
          }
          
          if (defuseButtonState != lastDefuseButtonState || 
              externalButtonState != lastExternalButtonState ||
              alphaState != lastAlphaState || 
              deltaState != lastDeltaState || needsUpdate) {
            
            lcd.setCursor(0,2);
            lcd.print(F("Int:"));
            lcd.print(defuseButtonState ? 'P' : 'S');
            lcd.print(F(" Ext:"));
            lcd.print(externalButtonState ? 'P' : 'S');
            
            lcd.setCursor(0,3);
            lcd.print(F("A:"));
            lcd.print(alphaState ? 'P' : 'S');
            lcd.print(F(" D:"));
            lcd.print(deltaState ? 'P' : 'S');
            lcd.print(F(" P=Ap S=Solto"));
            
            lastDefuseButtonState = defuseButtonState;
            lastExternalButtonState = externalButtonState;
            lastAlphaState = alphaState;
            lastDeltaState = deltaState;
          }
        }
        break;
      case 11:
        {
          // ===== RESSONÂNCIA: acha a frequência em que a sirene fica mais alta =====
          if (needsUpdate) {
            lcd.setCursor(0,1);
            lcd.print(F("Ressonancia sirene"));
            lcd.setCursor(0,3);
            lcd.print(F("1/3=-+100 4/6=-+10"));
            resTocando = false; resVarrendo = false;
            resUltimoMostrado = -1;
            needsUpdate = false;
          }
          if (k == '1') resFreq -= 100;
          if (k == '3') resFreq += 100;
          if (k == '4') resFreq -= 10;
          if (k == '6') resFreq += 10;
          if (resFreq < 300) resFreq = 300;
          if (resFreq > 8000) resFreq = 8000;
          if (k == 'A') {                    // tom fixo liga/desliga
            resVarrendo = false;
            resTocando = !resTocando;
            if (!resTocando) sirenStop();
          }
          if (k == 'B') {                    // varredura 1000 -> 6000 Hz
            resTocando = false;
            resVarrendo = !resVarrendo;
            if (resVarrendo) { resFreq = 1000; resProx = millis() + 300; }
            else sirenStop();
          }
          if (resVarrendo && millis() >= resProx) {
            resProx = millis() + 300;
            resFreq += 100;
            if (resFreq > 6000) { resVarrendo = false; sirenStop(); }
          }
          // Toca usando o bipe do piezo (sempre no volume atual)
          if (resTocando || resVarrendo) {
            uint8_t s = SREG; cli();
            bpFreq = resFreq; bpInfinite = true; bpActive = true;
            SREG = s;
          } else {
            piezoBeepStop();
          }
          int mostrar = resFreq * 10 + (resTocando ? 1 : 0) + (resVarrendo ? 2 : 0);
          if (mostrar != resUltimoMostrado) {
            resUltimoMostrado = mostrar;
            lcd.setCursor(0,2);
            lcd.print(F("F:"));
            lcd.print(resFreq);
            lcd.print(F("Hz "));
            if (resVarrendo)     lcd.print(F("VARRENDO "));
            else if (resTocando) lcd.print(F("TOCANDO  "));
            else                 lcd.print(F("A=tom B=var"));
            lcd.print(F("   "));
          }
        }
        break;

      case 10:
        {
          if (needsUpdate) {
            lcd.setCursor(0,1);
            if (SAIDA_SOM == SAIDA_PINO_RELE)        lcd.print(F("Sirene (pino 39)"));
            else if (SAIDA_SOM == SAIDA_PINO7_TRAFO) lcd.print(F("Sirene (pino 7)"));
            else                                     lcd.print(F("Piezo (pinos 7/8)"));
            lcd.setCursor(0,2);
            lcd.print(F("A=Tocar  B=Proximo"));
            needsUpdate = false;
            lcd.setCursor(0,3);
            lcd.print(F("Som: "));
            lcd.print(NOMES_TESTE[piezoTestSound]);
          }
          if (k == 'B') {
            sirenStop();
            piezoTestSound = (piezoTestSound + 1) % NUM_SONS_TESTE;
            lcd.setCursor(0,3);
            lcd.print(F("Som: "));
            lcd.print(NOMES_TESTE[piezoTestSound]);
          }
          if (k == 'A') {
            if (sirenActive()) sirenStop();
            else sirenStart(SONS_TESTE[piezoTestSound], 20000);
          }
        }
        break;

      case 12:
        {
          // TOCADOR DE SONS: toca o som escolhido em LOOP até trocar.
          // A = anterior   B = próximo   D = pausa/continua
          bool trocou = false;
          if (k == 'B') { somLoop = (somLoop + 1) % NUM_SONS_TESTE; trocou = true; }
          if (k == 'A') { somLoop = (somLoop + NUM_SONS_TESTE - 1) % NUM_SONS_TESTE; trocou = true; }
          if (k == 'D') {
            somLoopPausa = !somLoopPausa;
            if (somLoopPausa) sirenStop();
            trocou = true;
          }
          if (needsUpdate || trocou) {
            lcd.setCursor(0,1);
            lcd.print(F("SONS EM LOOP  "));
            if (somLoop + 1 < 10) lcd.print(' ');
            lcd.print(somLoop + 1);
            lcd.print('/');
            lcd.print(NUM_SONS_TESTE);
            lcd.print(F("  "));
            lcd.setCursor(0,2);
            lcd.print(somLoopPausa ? F("|| ") : F(">> "));
            lcd.print(NOMES_TESTE[somLoop]);
            lcd.print(F("       "));
            lcd.setCursor(0,3);
            lcd.print(F("A<< B>> D=pausa     "));
            if (!somLoopPausa) {               // troca na hora
              sirenStop();
              sirenStart(SONS_TESTE[somLoop]);
              somLoopEsperando = false;
            }
            needsUpdate = false;
          }
          // acabou -> espera 0,8 s e toca de novo
          if (!somLoopPausa && !sirenActive()) {
            if (!somLoopEsperando) { somLoopEsperando = true; somLoopFim = millis(); }
            else if (millis() - somLoopFim >= 800) {
              somLoopEsperando = false;
              sirenStart(SONS_TESTE[somLoop]);
            }
          }
        }
        break;

      case 13:
        {
          // v9.5.1 - FITA DE LED (pino 24). A = padrão anterior, B = próximo
          bool trocou = false;
          if (k == 'B') { fitaPadrao = (fitaPadrao + 1) % FITA_TESTE_N; trocou = true; }
          if (k == 'A') { fitaPadrao = (fitaPadrao + FITA_TESTE_N - 1) % FITA_TESTE_N; trocou = true; }
          if (needsUpdate || trocou) {
            fitaTesteApaga();
            lcd.setCursor(0,1);
            lcd.print(F("FITA LED (pino "));
            lcd.print(FITA_PINO);
            lcd.print(F(")  "));
            lcd.setCursor(0,2);
            lcd.print(FITA_TESTE_NOMES[fitaPadrao]);
            lcd.setCursor(0,3);
            lcd.print(F("A<< B>> padrao      "));
            fitaInfoMostrada = -2;
            needsUpdate = false;
          }
          fitaTeste(fitaPadrao, millis());
          if (fitaTesteInfo != fitaInfoMostrada && fitaPadrao != 2) {   // detalhe na linha 3
            fitaInfoMostrada = fitaTesteInfo;
            lcd.setCursor(0,3);
            if (fitaPadrao == 0) {
              const char* const CORES[] = {"VERMELHO  ", "VERDE     ", "AZUL      ", "BRANCO    "};
              lcd.print(F("Cor: ")); lcd.print(CORES[fitaTesteInfo & 3]);
              lcd.print(F("     "));
            } else if (fitaPadrao == 1) {
              lcd.print(F("LED "));
              if (fitaTesteInfo + 1 < 10) lcd.print(' ');
              lcd.print(fitaTesteInfo + 1);
              lcd.print('/');
              lcd.print(FITA_NUM_LEDS);
              lcd.print(F("  A<< B>> "));
            } else {
              const char* const FASES[] = {"PARADA      ", "TRANSPORTE  ", "TRANCO!     ", "ESTABILIZAND"};
              lcd.print(F("Fase: ")); lcd.print(FASES[fitaTesteInfo & 3]);
              lcd.print(F("  "));
            }
          }
        }
        break;

      case 14:
        {
          // v9.5.5 - LEITOR RFID: mostra de quem é o cartão encostado
          if (needsUpdate) {
            lcd.setCursor(0,1); lcd.print(F("LEITOR RFID         "));
            lcd.setCursor(0,2); lcd.print(F("Aproxime um cartao  "));
            lcd.setCursor(0,3); lcd.print(F("Ganho "));
            lcd.print(RFID_GANHO_DB[rfidGanho]); lcd.print(F("dB  A+ B-   "));
            rfidTesteTem = false;
            rfidTesteUlt = 0;
            needsUpdate = false;
          }
          if ((k == 'A' && rfidGanho < 5) || (k == 'B' && rfidGanho > 0)) {   // v9.6.2
            rfidGanho += (k == 'A') ? 1 : -1;
            rfid.PCD_SetAntennaGain(RFID_GANHO_REG[rfidGanho]);
            EEPROM.update(RFID_GANHO_EE, rfidGanho);
            rfidTesteTem = false;
            lcd.setCursor(0,1); lcd.print(F("LEITOR RFID         "));
            lcd.setCursor(0,2); lcd.print(F("Aproxime um cartao  "));
            lcd.setCursor(0,3); lcd.print(F("Ganho "));
            lcd.print(RFID_GANHO_DB[rfidGanho]); lcd.print(F("dB  A+ B-   "));
          }
          if (millis() - rfidTesteLeitura >= 250) {
            rfidTesteLeitura = millis();
            byte uid[4];
            if (readCardUID(uid)) {
              rfidTesteUlt = millis();
              if (!rfidTesteTem || memcmp(uid, rfidTesteUid, 4) != 0) {   // cartão novo no leitor
                rfidTesteTem = true;
                memcpy(rfidTesteUid, uid, 4);
                lcd.setCursor(0,1);
                lcd.print(F("UID: "));
                printUID(uid);
                lcd.print(F("    "));
                // procura nas 4 listas (pode estar em mais de uma)
                uint8_t achados = 0;
                const char TIMES[2] = {'A', 'D'};
                for (uint8_t g = 0; g < 2; g++) {
                  for (uint8_t t = 0; t < 2; t++) {
                    int n = getRFIDCount(TIMES[t], g);
                    byte guardado[4];
                    for (int i = 0; i < n; i++) {
                      if (loadRFIDUID(TIMES[t], i, guardado, g) && memcmp(guardado, uid, 4) == 0) {
                        if (achados < 2) {
                          lcd.setCursor(0, 2 + achados);
                          if (g == RFID_BASES) lcd.print(F("BASE "));   // v9.6.8
                          lcd.print(TIMES[t] == 'A' ? F("ALPHA") : F("DELTA"));
                          lcd.print(F(" #"));
                          lcd.print(i + 1);
                          lcd.print(F("            "));   // v9.7.9: limpa o resto da linha
                        }
                        achados++;
                        break;
                      }
                    }
                  }
                }
                if (achados == 0) {
                  lcd.setCursor(0,2); lcd.print(F("NAO CADASTRADO      "));
                  lcd.setCursor(0,3); lcd.print(F("CONFIG > RFID       "));
                  playTone(500, 200);
                } else {
                  if (achados == 1) { lcd.setCursor(0,3); lcd.print(F("                    ")); }
                  playTone(2000, 80);
                }
              }
            } else if (rfidTesteTem && millis() - rfidTesteUlt > 800) {   // tirou o cartão
              rfidTesteTem = false;
              lcd.setCursor(0,1); lcd.print(F("LEITOR RFID         "));
              lcd.setCursor(0,2); lcd.print(F("Aproxime um cartao  "));
              lcd.setCursor(0,3); lcd.print(F("Ganho "));
              lcd.print(RFID_GANHO_DB[rfidGanho]); lcd.print(F("dB  A+ B-   "));
            }
          }
        }
        break;
    }
    
    delay(50);
  }
  
  sirenStop();
  stopTone();
  fitaTesteApaga();                       // v9.5.1
  setLED(greenLedPin, LOW);
  setLED(redLedPin, LOW);
  setLED(blueLedPin, HIGH);
  relayWrite(HIGH);
  digitalWrite(relayAuxPin, HIGH);
  
  lcd.clear();
  lcd.setCursor(2,1);  // "Teste concluido" = 15 chars → (20-15)/2 = 2
  lcd.print(F("Teste concluido"));
  delay(1000);
}


// ══════════════════════════════════════════════════════════════════════════
// MODO 13: TESTE DE SONS - v8.4.0
//  Escolhe o modo de jogo e ouve o som de cada etapa, do jeito que toca
//  no jogo (no volume e na saída de bipe escolhidos em CONFIG).
//  Lista de modos:  * / #  navega   A = entra    C = sai
//  Etapas do modo:  * / #  navega   A = toca/para (fica em LOOP)
//                   C = volta pra lista de modos
//  B (nas duas telas) = troca o tema NORMAL/RONIN só pro teste
// ══════════════════════════════════════════════════════════════════════════

enum : uint8_t {
  ET_SIRENE = 0,    // som da sirene (param = SND_..., dur = x100 ms, 0 = inteiro)
  ET_INICIA,        // últimos 10 s do "Inicia em" + sirene de início
  ET_BIPES,         // bipes finais da bomba (últimos 45 s, padrão CS:GO)
  ET_CS_PLANTAR,    // CS: pegar a bomba + 7 teclas + aviso de plantada
  ET_CS_DESARMAR,   // CS: tic-tac do desarme (param 1 = com kit)
  ET_CS_EXPLODIU,   // CS: explosão emendando na buzina
  ET_LOCALIZADOR,   // localizador escolhido em CONFIG > SONS
  ET_GEIGER         // bomba química: Geiger de parada até o limite e de volta
};

struct EtapaSom {
  uint8_t modo;     // 0 = geral, 1..10 = modos de jogo
  uint8_t tipo;
  uint8_t param;
  uint8_t dur;
  char nome[19];
};

#define ES_INICIA(m)  {m, ET_INICIA, 0, 0, "Inicia em (10s)"}, \
                      {m, ET_SIRENE, SND_AEREA, 0, "Inicio do jogo"}
#define ES_FIM(m)     {m, ET_SIRENE, SND_AIRHORN, 0, "Fim: buzina"}
#define ES_LOC(m)     {m, ET_LOCALIZADOR, 0, 0, "Localizador"}
#define ES_BOMBA(m)   ES_INICIA(m), {m, ET_BIPES, 0, 0, "Bipes finais (45s)"}, ES_FIM(m), \
                      {m, ET_SIRENE, SND_DESARMADA, 0, "Res: desarmada"}, \
                      {m, ET_SIRENE, SND_EXPLOSAO, 0, "Res: explodiu"}, ES_LOC(m)
#define ES_EQUIPES(m) {m, ET_SIRENE, SND_ALPHA_LONGO, 0, "ALPHA capturou"}, \
                      {m, ET_SIRENE, SND_DELTA_LONGO, 0, "DELTA capturou"}, \
                      {m, ET_SIRENE, SND_ALPHA, 0, "Lembrete ALPHA"}, \
                      {m, ET_SIRENE, SND_DELTA, 0, "Lembrete DELTA"}
#define ES_VITORIA(m) ES_FIM(m), \
                      {m, ET_SIRENE, SND_VIT_ALPHA, 0, "Res: vitoria ALPHA"}, \
                      {m, ET_SIRENE, SND_VIT_DELTA, 0, "Res: vitoria DELTA"}, \
                      {m, ET_SIRENE, SND_EMPATE, 0, "Res: empate"}, ES_LOC(m)

const EtapaSom ETAPAS_SOM[] PROGMEM = {
  {0, ET_SIRENE, SND_BOOT, 0, "Abertura RONIN"},
  {0, ET_SIRENE, SND_MECANICA, 0, "Sirene mecanica"},
  {0, ET_LOCALIZADOR, 0, 0, "Localizador"},
  // 1 CRONOMETRO
  ES_INICIA(1), {1, ET_BIPES, 0, 0, "Bipes finais (45s)"}, ES_FIM(1),
  {1, ET_SIRENE, SND_EXPLOSAO, 0, "Res: tempo acabou"}, ES_LOC(1),
  // 2 ALARME
  {2, ET_SIRENE, SND_YELP, 50, "Presenca (PIR)"}, ES_FIM(2),
  {2, ET_SIRENE, SND_EXPLOSAO, 0, "Res: disparou"}, ES_LOC(2),
  // 3 SENHA
  ES_BOMBA(3),
  // 4 COUNTER STRIKE
  ES_INICIA(4),
  {4, ET_CS_PLANTAR, 0, 0, "Plantando"},
  {4, ET_SIRENE, SND_YELP, 20, "Bomba plantada"},
  {4, ET_BIPES, 0, 0, "Bipes da bomba(45s)"},
  {4, ET_CS_DESARMAR, 0, 0, "Desarmando"},
  {4, ET_CS_DESARMAR, 1, 0, "Desarmando c/ kit"},
  {4, ET_CS_EXPLODIU, 0, 0, "Bomba explodiu"},
  ES_FIM(4),
  {4, ET_SIRENE, SND_DESARMADA, 0, "Res: desarmada"}, ES_LOC(4),
  // 5 DOMINIO
  ES_INICIA(5), ES_EQUIPES(5), ES_VITORIA(5),
  // 6 CAPTURA
  ES_INICIA(6), ES_EQUIPES(6), {6, ET_SIRENE, SND_NEUTRO, 0, "Base ficou neutra"},
  ES_VITORIA(6),
  // 7 DEMOLICAO
  ES_INICIA(7),
  {7, ET_SIRENE, SND_ALPHA_LONGO, 0, "ALPHA pegou bomba"},
  {7, ET_SIRENE, SND_DELTA_LONGO, 0, "DELTA pegou bomba"},
  {7, ET_SIRENE, SND_ALPHA, 0, "Lembrete ALPHA"},
  {7, ET_SIRENE, SND_DELTA, 0, "Lembrete DELTA"},
  {7, ET_SIRENE, SND_YELP, 20, "Base atacada"},
  {7, ET_SIRENE, SND_YELP, 15, "Prorrogacao"},
  {7, ET_BIPES, 0, 0, "Bipes finais (45s)"},
  ES_VITORIA(7),
  // 8 FIOS, 9 COLETE, 10 VIP
  ES_BOMBA(8), ES_BOMBA(9), ES_BOMBA(10),
  // 11 BOMBA QUIMICA
  ES_INICIA(11),
  {11, ET_SIRENE, SND_Q_CARGA, 50, "Coletar (5s)"},
  {11, ET_GEIGER, 0, 0, "Geiger (10s)"},
  {11, ET_SIRENE, SND_Q_ALARME, 0, "Tranco: alarme"},
  {11, ET_SIRENE, SND_Q_CARGA, 50, "Entregar (5s)"},
  {11, ET_SIRENE, SND_DESARMADA, 0, "Res: entregue"},
  {11, ET_SIRENE, SND_Q_NUCLEAR, 0, "Explosao nuclear"},
  ES_FIM(11), ES_LOC(11)
};
const uint8_t NUM_ETAPAS_SOM = sizeof(ETAPAS_SOM) / sizeof(EtapaSom);

const char TS_M0[] PROGMEM = "0-GERAL";
const char TS_M1[] PROGMEM = "1-CRONOMETRO";
const char TS_M2[] PROGMEM = "2-ALARME";
const char TS_M3[] PROGMEM = "3-DESARME SENHA";
const char TS_M4[] PROGMEM = "4-COUNTER STRIKE";
const char TS_M5[] PROGMEM = "5-DOMINIO";
const char TS_M6[] PROGMEM = "6-CAPTURA";
const char TS_M7[] PROGMEM = "7-DEMOLICAO";
const char TS_M8[] PROGMEM = "8-DESARME FIOS";
const char TS_M9[] PROGMEM = "9-COLETE";
const char TS_M10[] PROGMEM = "10-DESARME VIP";
const char TS_M11[] PROGMEM = "11-C3H5N3O9";
const char* const TS_MODOS[] PROGMEM = {TS_M0, TS_M1, TS_M2, TS_M3, TS_M4, TS_M5,
                                        TS_M6, TS_M7, TS_M8, TS_M9, TS_M10, TS_M11};

char tsTecla = 0;        // tecla apertada no meio de uma simulação

// Espera ms, olhando o teclado. false = apertou algo (fica em tsTecla)
static bool tsEspera(unsigned long ms) {
  unsigned long t0 = millis();
  while (millis() - t0 < ms) {
    bipeLedUpdate();
    char k = teclaLer();
    if (k) { tsTecla = k; return false; }
    delay(2);
  }
  return true;
}
// Espera a sirene acabar. false = apertou algo
static bool tsEsperaSirene() {
  while (sirenActive()) if (!tsEspera(20)) return false;
  return true;
}

// Toca uma etapa uma vez. false = interrompida por uma tecla
// (parâmetros simples: o Arduino cria protótipos no topo do arquivo, antes
//  da struct EtapaSom existir - por isso não dá pra receber a struct aqui)
static bool tsTocaEtapa(uint8_t eTipo, uint8_t eParam, uint8_t eDur) {
  switch (eTipo) {
    case ET_SIRENE: {
      uint8_t snd = somTema(eParam);           // segue o tema escolhido
      if (snd == SND_NONE) {                    // não existe nesse tema
        lcd.setCursor(0,3); lcd.print(F("Mudo no tema NORMAL "));
        return tsEspera(1500);
      }
      sirenStart(snd, eDur ? (uint32_t)eDur * 100UL : 0);
      return tsEsperaSirene();
    }
    case ET_LOCALIZADOR:
      sirenStart(locatorSound(locatorType), 9000);
      return tsEsperaSirene();
    case ET_INICIA:
      for (int r = 10; r >= 1; r--) {
        lcd.setCursor(15,3); lcd.print(r); lcd.print(F("s  "));
        setLED(redLedPin, HIGH);
        if (r <= 3) playTone(2800, 150); else playTone(2200, 80);
        if (!tsEspera(r <= 3 ? 150 : 80)) { setLED(redLedPin, LOW); return false; }
        setLED(redLedPin, LOW);
        if (!tsEspera(r <= 3 ? 850 : 920)) return false;
      }
      lcd.setCursor(15,3); lcd.print(F("     "));
      sirenStart(SND_AEREA);
      return tsEsperaSirene();
    case ET_BIPES: {
      const unsigned long tot = BIPE_JANELA_MS;
      unsigned long t0 = millis(), ultimo = t0;
      int mostrado = -1;
      while (millis() - t0 < tot) {
        unsigned long passou = millis() - t0;
        int falta = (tot - passou + 999) / 1000;
        if (falta != mostrado) {
          mostrado = falta;
          lcd.setCursor(15,3); lcd.print(falta); lcd.print(F("s  "));
        }
        bipeTick(ultimo, bipeIntervalo(tot - passou, tot));
        char k = teclaLer();
        if (k) { tsTecla = k; stopTone(); setLED(redLedPin, LOW); return false; }
        delay(2);
      }
      setLED(redLedPin, LOW);
      lcd.setCursor(15,3); lcd.print(F("     "));
      return true;
    }
    case ET_CS_PLANTAR: {
      csResetSom();
      csIntroPlantar(true);
      unsigned long t0 = millis();
      while (millis() - t0 < 3000) {
        csSomPlantar((millis() - t0) * 100UL / 3000);
        if (!tsEspera(10)) { stopTone(); return false; }
      }
      csSomPlantar(100);
      if (!tsEspera(300)) return false;
      sirenStart(SND_YELP, 2000);                 // bomba plantada
      return tsEsperaSirene();
    }
    case ET_CS_DESARMAR: {
      bool kit = eParam;
      unsigned long tot = kit ? 5000UL : 10000UL;
      csResetSom();
      unsigned long t0 = millis();
      while (millis() - t0 < tot) {
        csSomDesarmar((millis() - t0) * 100UL / tot, kit);
        if (!tsEspera(5)) { stopTone(); return false; }
      }
      playTone(2000, 200);                       // desarmou
      if (!tsEspera(250)) return false;
      playTone(2500, 400);
      return tsEspera(500);
    }
    case ET_GEIGER: {   // 10 s: parada -> mexendo cada vez mais -> acalmando
      unsigned long t0 = millis(), proxA = 0, proxC = 0, fimA = 0;
      while (millis() - t0 < 10000UL) {
        unsigned long t = millis() - t0;
        float nv = (t < 2000) ? 0.05f : (t < 7000) ? (float)(t - 2000) / 5000.0f : 1.0f - (float)(t - 7000) / 3000.0f;
        if (nv < 0) nv = 0;
        unsigned long now = millis();
        if (nv > 0.15f && now >= proxA) {
          float x = (nv - 0.15f) / 0.85f;
          unsigned long iv = 600 - (unsigned long)(x * 540);
          unsigned long d = iv * 6 / 10; if (d > 45) d = 45;
          if (x > 0.9f) d = iv;
          piezoBeep(1500 + (uint16_t)(nv * 2200), d);
          proxA = now + iv; fimA = now + d;
        } else if (now >= proxC && now >= fimA) {
          unsigned long media = (unsigned long)(1000.0f / (1.0f + 30.0f * nv));
          proxC = now + 5 + random(media * 2);
          piezoBeep(3800, 3);
        }
        char k = teclaLer();
        if (k) { tsTecla = k; sirenStop(); return false; }
        delay(1);
      }
      return true;
    }
    case ET_CS_EXPLODIU:
      sirenStart(SND_EXPLOSAO);
      sndNext = SND_AIRHORN;
      return tsEsperaSirene();
  }
  return true;
}

void modeTesteSons() {
  int modo = 0;
  bool sair = false;
  uint8_t temaSalvo = temaSom;      // B troca o tema só aqui dentro (não salva)
  while (!sair) {
    // ---------- escolhe o modo ----------
    bool mostrar = true;
    bool entrou = false;
    while (!entrou) {
      if (mostrar) {
        mostrar = false;
        char nome[20];
        strcpy_P(nome, (PGM_P)pgm_read_ptr(&TS_MODOS[modo]));
        lcd.clear();
        lcd.setCursor(0,0); lcd.print(F("=== TESTE  SONS ==="));
        lcd.setCursor(1,1); lcd.print(nome);
        lcd.setCursor(0,2);
        lcd.print(temaSom == TEMA_RONIN ? F("Tema RONIN  B=troca ") : F("Tema NORMAL B=troca "));
        lcd.setCursor(0,3); lcd.print(F("A=OK C=Sai  *<< #>>"));
      }
      char k = getKeyWithBeep();
      if (k == '#') { modo = (modo + 1) % 12; mostrar = true; }
      else if (k == '*') { modo = (modo + 11) % 12; mostrar = true; }
      else if (k == 'A') entrou = true;
      else if (k == 'B') { temaSom = (temaSom == TEMA_RONIN) ? TEMA_NORMAL : TEMA_RONIN; mostrar = true; }
      else if (k == 'C') { sair = true; break; }
      delay(50);
    }
    if (sair) break;

    // ---------- etapas do modo ----------
    uint8_t lista[20];
    uint8_t n = 0;
    for (uint8_t i = 0; i < NUM_ETAPAS_SOM && n < 20; i++)
      if (pgm_read_byte(&ETAPAS_SOM[i].modo) == modo) lista[n++] = i;
    int sel = 0;
    bool tocando = false;
    mostrar = true;
    EtapaSom e;
    while (true) {
      if (mostrar) {
        mostrar = false;
        memcpy_P(&e, &ETAPAS_SOM[lista[sel]], sizeof(EtapaSom));
        char nome[20];
        strcpy_P(nome, (PGM_P)pgm_read_ptr(&TS_MODOS[modo]));
        lcd.clear();
        lcd.setCursor(0,0); lcd.print(nome);
        lcd.setCursor(0,1);
        if (sel + 1 < 10) lcd.print(' ');
        lcd.print(sel + 1); lcd.print('/'); lcd.print(n);
        lcd.print(tocando ? F("  >> TOCANDO") : F("  || parado"));
        lcd.setCursor(0,2); lcd.print(e.nome);
        lcd.setCursor(0,3);
        lcd.print(temaSom == TEMA_RONIN ? F("A=Toca B=RONIN  C=<<") : F("A=Toca B=NORMAL C=<<"));
      }
      char k = 0;
      if (tocando) {
        tsTecla = 0;
        bool ok = tsTocaEtapa(e.tipo, e.param, e.dur);
        if (ok) ok = tsEspera(800);              // pausa e repete (loop)
        if (!ok) k = tsTecla;
        if (k) keyBeep(1800, 50);
      } else {
        k = getKeyWithBeep();
      }
      if (k == 'A') {
        tocando = !tocando;
        if (!tocando) { sirenStop(); stopTone(); setLED(redLedPin, LOW); }
        mostrar = true;
      } else if (k == '#' || k == '*') {
        sirenStop(); stopTone(); setLED(redLedPin, LOW);
        sel = (k == '#') ? (sel + 1) % n : (sel + n - 1) % n;
        mostrar = true;                          // continua tocando se estava
      } else if (k == 'B') {                     // troca o tema (som antigo/RONIN)
        sirenStop(); stopTone(); setLED(redLedPin, LOW);
        temaSom = (temaSom == TEMA_RONIN) ? TEMA_NORMAL : TEMA_RONIN;
        mostrar = true;                          // continua tocando se estava
      } else if (k == 'C') {
        sirenStop(); stopTone(); setLED(redLedPin, LOW);
        break;                                   // volta pra lista de modos
      }
      if (!tocando) delay(50);
    }
  }
  temaSom = temaSalvo;              // volta o tema da CONFIG
  sirenStop();
  stopTone();
  setLED(redLedPin, LOW);
  setLED(blueLedPin, HIGH);
}


// ══════════════════════════════════════════════════════════════════════════
// MODO 11: BOMBA QUÍMICA - v9.1.0  (usa o sensor de movimento)
//  A bomba tem que ir do local A ao local B sem tranco.
//  1. No local A: COLETAR = segurar B (botão da bomba) -> transporte.
//  2. Transporte: tranco acima do limite calibrado = 1 tranco gasto.
//     Passou do número de trancos aceitos = EXPLODE.
//     Depois de cada tranco ela fica INSTÁVEL: tem X s para ficar parada na
//     base (dentro da zona morta) por Y s seguidos. Não conseguiu = EXPLODE.
//  3. No local B: ENTREGAR = com ela parada na base, segurar B =
//     entregue e estabilizada (vitória). Acabou o tempo antes = EXPLODE.
//  Coletar/entregar tocam um tom subindo, com o volume crescendo.
// ══════════════════════════════════════════════════════════════════════════

// Tela sem piscar: guarda o que está no LCD e só escreve as letras que
// mudaram (reescrever tudo a cada atualização deixava letras "apagando").
char lcdCache[4][20];
void lcdCacheLimpa() { memset(lcdCache, 0, sizeof(lcdCache)); }
void lcdLinha(uint8_t lin, const char* txt) {
  // v9.9.4: linhas 1 e 2 (avisos) saem centralizadas; 0 (cabeçalho) e 3 (barra) à esquerda
  uint8_t n = strlen(txt); if (n > 20) n = 20;
  uint8_t ini = (lin == 1 || lin == 2) ? (20 - n) / 2 : 0;
  for (uint8_t col = 0; col < 20; col++) {
    char c = ' ';
    if (col >= ini && col < ini + n) c = txt[col - ini];
    if (lcdCache[lin][col] != c) {
      lcd.setCursor(col, lin);
      lcd.write((uint8_t)c);
      lcdCache[lin][col] = c;
    }
  }
}
// Barra de 20 colunas em texto (para lcdLinha)
void barraTexto(char* buf, float v, float max) {
  int n = (max > 0) ? (int)(v / max * 20.0f + 0.5f) : 0;
  if (n > 20) n = 20;
  for (int i = 0; i < 20; i++) buf[i] = (i < n) ? (char)255 : (i == 19 ? '|' : ' ');
  buf[20] = 0;
}

// Coletar/entregar: volume da sirene subindo de 1 até o volume escolhido
static float clampf01(float v) { return v < 0 ? 0 : (v > 1 ? 1 : v); }

void quimVolumeCarga(unsigned long passou, unsigned long total) {
  if (piezoVolume == VOL_TESTE || total == 0) { piezoVolOverride = 0; return; }
  if (passou > total) passou = total;
  uint8_t v = 1 + (uint8_t)((unsigned long)(piezoVolume - 1) * passou / total);
  piezoVolOverride = v;
}

// Nesse modo o som é fixo: Geiger/alarmes na SIRENE e bipe do tempo no
// BUZZER, seja qual for o "Beep tempo" da CONFIG (que não é alterado).
NOINLINE void modeQuimicaJogo();
// ══════════════════════════════════════════════════════════════════════════
// v9.5.0 - FITA DE LED da bomba química
// ══════════════════════════════════════════════════════════════════════════
Adafruit_NeoPixel fita(FITA_NUM_LEDS, FITA_PINO, NEO_GRB + NEO_KHZ800);
uint32_t fitaCorAtual = 0xFFFFFFFFUL;
unsigned long fitaUltima = 0;

void fitaInit() {
  if (!FITA_ATIVA) return;
  fita.begin();
  fita.setBrightness(FITA_BRILHO);
  fita.clear();
  fita.show();
  fitaCorAtual = 0;
}

// pinta a fita inteira (só manda pra fita se a cor mudou)
void fitaCor(uint8_t r, uint8_t g, uint8_t b) {
  if (!FITA_ATIVA) return;
  if (!stealthLEDsEnabled) r = g = b = 0;     // STEALTH: LEDs desligados
  uint32_t c = fita.Color(r, g, b);
  if (c == fitaCorAtual) return;
  fitaCorAtual = c;
  fita.fill(c);
  fita.show();
}
void fitaApaga() { fitaCor(0, 0, 0); }

// respiração suave: 'minimo'..255 num período (ms)
uint8_t fitaPulso(unsigned long agora, unsigned long periodo, uint8_t minimo) {
  float f = 0.5f - 0.5f * cos(6.2831853f * (float)(agora % periodo) / (float)periodo);
  return minimo + (uint8_t)((255 - minimo) * f);
}

// estado: 0 = espera (antes da coleta), 1 = transporte, 2 = instável
// estabFrac: 0..1 do tempo de estabilizar já somado (instável)
void fitaQuimica(unsigned long agora, uint8_t estado, unsigned long estabAcum, unsigned long estabTotal) {
  if (agora - fitaUltima < 30) return;        // ~33 vezes por segundo
  fitaUltima = agora;
  if (estado == 0) {                          // parada: verde pulsando devagar
    fitaCor(0, fitaPulso(agora, 3000, 10), 0);
  } else if (estado == 1) {                   // transporte: verde pulsando rápido
    fitaCor(0, fitaPulso(agora, 700, 10), 0);
  } else if (estabAcum == 0) {                // tranco: vermelho piscando
    fitaCor(((agora / 120) & 1) ? 255 : 0, 0, 0);
  } else {                                    // estabilizando: amarelo -> verde
    float p = estabTotal ? (float)estabAcum / (float)estabTotal : 1.0f;
    if (p > 1) p = 1;
    uint8_t v = fitaPulso(agora, 1500, 150);  // respira de leve
    uint8_t r = (uint8_t)(255.0f * (1.0f - p));
    uint8_t g = (uint8_t)(170.0f + 85.0f * p);
    fitaCor((uint16_t)r * v / 255, (uint16_t)g * v / 255, 0);
  }
}

// ---- v9.5.1: TESTE HARDWARE 13 (ignora o STEALTH: é teste) ----

void fitaTesteApaga() {
  if (!FITA_ATIVA) return;
  fita.clear();
  fita.show();
  fitaCorAtual = 0;
}

void fitaTeste(uint8_t padrao, unsigned long agora) {
  if (!FITA_ATIVA) return;
  static unsigned long ult = 0;
  if (agora - ult < 30) return;               // ~33 quadros por segundo
  ult = agora;
  if (padrao == 3) {                          // simulação da química (ciclo de 16 s)
    unsigned long t = agora % 16000UL;
    uint8_t est = t < 4000 ? 0 : t < 8000 ? 1 : 2;
    unsigned long acc = t < 10000 ? 0 : t - 10000;      // 8-10 s tranco, 10-16 s estabilizando
    fitaTesteInfo = t < 4000 ? 0 : t < 8000 ? 1 : t < 10000 ? 2 : 3;
    bool st = stealthLEDsEnabled;
    stealthLEDsEnabled = true;                // mostra mesmo no STEALTH
    fitaUltima = 0;
    fitaQuimica(agora, est, acc, 6000UL);
    stealthLEDsEnabled = st;
    return;
  }
  fitaCorAtual = 0xFFFFFFFFUL;                // depois do teste a fita repinta do zero
  if (padrao == 0) {                          // cores fixas, 1 s cada
    uint8_t f = (agora / 1000) % 4;
    fitaTesteInfo = f;
    uint32_t c = f == 0 ? fita.Color(255, 0, 0) : f == 1 ? fita.Color(0, 255, 0)
               : f == 2 ? fita.Color(0, 0, 255) : fita.Color(180, 180, 180);
    fita.fill(c);
  } else if (padrao == 1) {                   // um LED de cada vez, 0,6 s cada
    uint8_t n = (agora / 600) % FITA_NUM_LEDS;
    fitaTesteInfo = n;
    fita.clear();
    fita.setPixelColor(n, fita.Color(180, 180, 180));
  } else {                                    // arco-íris correndo
    fitaTesteInfo = -1;
    for (uint8_t i = 0; i < FITA_NUM_LEDS; i++)
      fita.setPixelColor(i, fita.gamma32(fita.ColorHSV((uint16_t)(agora * 20UL + (uint32_t)i * 65536UL / FITA_NUM_LEDS))));
  }
  fita.show();
}

void modeQuimica() {
  uint8_t bmSalvo = beepMode;
  if (beepMode != BEEP_OFF) beepMode = BEEP_BUZZER;
  modeQuimicaJogo();
  beepMode = bmSalvo;
  fitaApaga();                                // v9.5.0: saiu do modo, fita apagada
}

void modeQuimicaJogo() {
  const char* T = "===== C3H5N3O9 =====";   // v9.9.7: modo renomeado (nitroglicerina)
  bool cancelled = false;

  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(T);
  lcd.setCursor(0, 1); lcd.print(F("Sensor: "));
  bool achou = acDetecta();
  acNomeSensor();
  acCarregaCal();
  if (!achou || !acCalibrado) {
    lcd.setCursor(0, 2);
    lcd.print(!achou ? F("Sem sensor de movim.") : F("Sensor sem calibrar"));
    lcd.setCursor(0, 3); lcd.print(F("CONFIG > 4 e 5"));
    playTone(800, 300);
    delay(3500);
    return;
  }
  delay(800);

  int totalSeconds = askTimeMinutes(T, 15);
  if (totalSeconds == -1) return;
  // v9.5.7: tipo de entrega -> só o tempo total, ou com prazo depois da coleta
  int prazoMin = 0;
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(T);
  lcd.setCursor(0, 1); lcd.print(F("Tipo de entrega:"));
  lcd.setCursor(0, 2); lcd.print(F("1=So tempo total"));
  lcd.setCursor(0, 3); lcd.print(F("2=Com prazo  C=Sair"));
  while (true) {
    char k = getKeyWithBeep();
    if (k == '1') break;
    if (k == '2') {
      prazoMin = askNumber(T, "Prazo(min):      ", 10, 2, 17);
      if (prazoMin == -1) return;
      if (prazoMin < 1) prazoMin = 1;
      break;
    }
    if (k == 'C') return;
    delay(50);
  }
  int trancos = askNumber(T, "Trancos aceitos: ", 3, 2, 17);
  if (trancos == -1) return;
  int tempoBase = askNumber(T, "Tempo estabiliz: ", 15, 3, 17);
  if (tempoBase == -1) return;
  if (tempoBase < 3) tempoBase = 3;
  int tempoEstab = askNumber(T, "Ficar parada(s): ", 5, 2, 17);
  if (tempoEstab == -1) return;
  if (tempoEstab < 1) tempoEstab = 1;
  int tempoCaptura = askNumber(T, "Coletar/Entregar:", 5, 2, 17);
  if (tempoCaptura == -1) return;
  if (tempoCaptura < 1) tempoCaptura = 1;

  // v9.5.2: coletar/entregar com o botão B ou com cartão
  const uint8_t QC_BOTAO = 0, QC_SEPARADOS = 1, QC_QUALQUER = 2, QC_DUELO = 3, QC_BASE = 4, QC_BOTAO_DUELO = 5;
  uint8_t modoColeta = QC_BOTAO;
  bool rouboZeraPrazo = false;           // v9.9.5: roubo recomeça o prazo de entrega
  bool detonaOutroVence = false;         // v9.8.4: detonou com dono = vence o outro time
  bool alarmeSemDono = true;             // v9.8.2: mexeu antes do check-in = alarme
  bool jaColetada = false;               // v9.5.8: duelo começando no transporte, sem dono
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(T);
  lcd.setCursor(0, 1); lcd.print(F("Coletar/entregar:"));
  lcd.setCursor(0, 2); lcd.print(F("1=Botao    2=Cartao"));
  lcd.setCursor(0, 3); lcd.print(F("C=Sair"));
  while (true) {
    char k = getKeyWithBeep();
    if (k == '1') { modoColeta = QC_BOTAO; break; }
    if (k == '2') { modoColeta = QC_SEPARADOS; break; }
    if (k == 'C') return;
    delay(50);
  }
  if (modoColeta == QC_BOTAO) {          // v9.5.9: botão B normal ou duelo com A/D
    lcd.clear();
    lcd.setCursor(0, 0); lcd.print(F("Botao:       C=Sair"));
    lcd.setCursor(0, 1); lcd.print(F("1=B (normal)"));
    lcd.setCursor(0, 2); lcd.print(F("2=Duelo A/D: quem"));
    lcd.setCursor(0, 3); lcd.print(F("  pega e o dono"));
    while (true) {
      char k = getKeyWithBeep();
      if (k == '1') { modoColeta = QC_BOTAO; break; }
      if (k == '2') { modoColeta = QC_BOTAO_DUELO; break; }
      if (k == 'C') return;
      delay(50);
    }
  }
  if (modoColeta != QC_BOTAO && modoColeta != QC_BOTAO_DUELO) {
    lcd.clear();
    lcd.setCursor(0, 0); lcd.print(F("Cartao:      C=Sair"));
    lcd.setCursor(0, 1); lcd.print(F("1=Separados (A ou D)"));
    lcd.setCursor(0, 2); lcd.print(F("2=Qualquer 3=Duelo"));
    lcd.setCursor(0, 3); lcd.print(F("4=Duelo entrega BASE"));
    while (true) {
      char k = getKeyWithBeep();
      if (k == '1') { modoColeta = QC_SEPARADOS; break; }
      if (k == '2') { modoColeta = QC_QUALQUER; break; }
      if (k == '3') { modoColeta = QC_DUELO; break; }
      if (k == '4') { modoColeta = QC_BASE; break; }
      if (k == 'C') return;
      delay(50);
    }
    // precisa ter os cartões cadastrados (equipes ou bases)
    int nA = getRFIDCount('A', RFID_EQUIPES) + getRFIDCount('A', RFID_BASES);
    int nD = getRFIDCount('D', RFID_EQUIPES) + getRFIDCount('D', RFID_BASES);
    bool falta = (modoColeta == QC_QUALQUER) ? (nA + nD == 0) : (nA == 0 || nD == 0);   // separados e duelo: as duas
    if (modoColeta == QC_BASE) {         // v9.6.7: coleta com um cartão, entrega com OUTRO da equipe
      bool fA = rfidTotal('A') < 2, fD = rfidTotal('D') < 2;
      if (fA || fD) {
        lcd.clear();
        lcd.setCursor(0, 0); lcd.print(T);
        lcd.setCursor(0, 1); lcd.print(fA ? F("ALPHA: falta cartao") : F("DELTA: falta cartao"));
        lcd.setCursor(0, 2); lcd.print(F("(2 por equipe)"));
        lcd.setCursor(0, 3); lcd.print(F("CONFIG > Config RFID"));
        playTone(800, 300);
        delay(3500);
        return;
      }
    }
    if (falta) {
      lcd.clear();
      lcd.setCursor(0, 0); lcd.print(T);
      lcd.setCursor(0, 1);
      if (modoColeta == QC_QUALQUER) lcd.print(F("Nenhum cartao"));
      else lcd.print(nA == 0 ? F("ALPHA sem cartoes") : F("DELTA sem cartoes"));
      lcd.setCursor(0, 2); lcd.print(F("Cadastre em CONFIG"));
      lcd.setCursor(0, 3); lcd.print(F("> Config RFID"));
      playTone(800, 300);
      delay(3500);
      return;
    }
  }
  const bool ehDuelo = (modoColeta == QC_DUELO || modoColeta == QC_BASE || modoColeta == QC_BOTAO_DUELO);
  if (ehDuelo) {                         // v9.5.8/9: escondida ou já coletada (sem dono)
    lcd.clear();
    lcd.setCursor(0, 0); lcd.print(T);
    lcd.setCursor(0, 1); lcd.print(F("Bomba comeca:"));
    lcd.setCursor(0, 2); lcd.print(F("1=Escondida(coletar)"));
    lcd.setCursor(0, 3); lcd.print(F("2=Ja coletada C=Sair"));
    while (true) {
      char k = getKeyWithBeep();
      if (k == '1') { jaColetada = false; break; }
      if (k == '2') { jaColetada = true; break; }
      if (k == 'C') return;
      delay(50);
    }
    if (jaColetada) {                    // v9.8.2: alarme de "mexendo sem dono"
      alarmeSemDono = askYesNo(T, "Alarme sem dono?", cancelled);
      if (cancelled) return;
    }
    lcd.clear();                         // v9.8.4: quem vence se detonar
    lcd.setCursor(0, 0); lcd.print(T);
    lcd.setCursor(0, 1); lcd.print(F("Se detonar:  C=Sair"));
    lcd.setCursor(0, 2); lcd.print(F("1=Ninguem vence"));
    lcd.setCursor(0, 3); lcd.print(F("2=Vence o outro time"));
    while (true) {
      char k = getKeyWithBeep();
      if (k == '1') { detonaOutroVence = false; break; }
      if (k == '2') { detonaOutroVence = true; break; }
      if (k == 'C') return;
      delay(50);
    }
    if (prazoMin > 0) {                  // v9.9.5: com prazo, o roubo zera?
      rouboZeraPrazo = askYesNo(T, "Roubo zera prazo?", cancelled);
      if (cancelled) return;
    }
  }

  bool useRelayAux = askYesNo(T, "Usar Rele Aux?", cancelled);
  if (cancelled) return;
  int relayAuxTime = 0;
  if (useRelayAux) {
    relayAuxTime = askNumber(T, "Tempo rele (s): ", 5, 2, 16);
    if (relayAuxTime == -1) return;
    if (relayAuxTime < 1) relayAuxTime = 5;
  }

  if (!askStartDelay(T)) return;
  if (!waitForStart()) return;

  unsigned long gameStart = millis();
  startRelayPulse(useRelayAux, relayAuxTime);
  setLED(greenLedPin, LOW);
  setLED(blueLedPin, LOW);

  // ---------- Estado ----------
  const uint8_t ESPERA = 0, TRANSPORTE = 1, INSTAVEL = 2;
  uint8_t estado = ESPERA;
  unsigned long totalMs = (unsigned long)totalSeconds * 1000UL;
  int trancosUsados = 0;
  unsigned long prazoEntregaMs = (unsigned long)prazoMin * 60000UL;   // v9.5.6
  unsigned long coletaEm = 0;                                          // quando coletou (0 = ainda não)
  unsigned long ultTranco = 0;           // trancos seguidos contam 1 (1,5 s)
  unsigned long semTrancoAte = 0;        // não conta tranco até (pegar/estabilizar)
  unsigned long prazoBase = 0;           // INSTAVEL: até quando pôr na base
  unsigned long estabDesde = 0;          // (antigo) mantido p/ compatibilidade
  unsigned long estabAcum = 0;           // ms parada na base, acumulados
  unsigned long quietaDesde = 0;         // quieta na base desde
  float incRef = 0;                      // inclinação no começo da contagem
  unsigned long ultLoopMs = 0;           // para somar o tempo do loop
  unsigned long segurandoDesde = 0;      // segurando B desde (0 = não)
  unsigned long lastTick = 0, lastDisplay = 0, ultBipe = 0;
  bool explodiu = false, entregou = false;
  const char* motivo = "";

  acFiltroOk = false;
  for (uint8_t i = 0; i < 30; i++) { acAtualiza(); delay(10); }
  quimSomCarrega();
  lcd.clear();
  lcdCacheLimpa();
  unsigned long proxClique = 0, ultAlarme = 0;   // contador Geiger / alarme
  unsigned long proxApito = 0, fimApito = 0, ultNivel = 0;
  float nivel = 0;                       // movimento suavizado (0..1 do limite)
  bool focoRad = false;                  // inclinada > 50°: Geiger violento
  bool apitoInclinada = false;           // transporte: apito só além da zona morta
  unsigned long falhouDesde = 0;         // coletar/entregar: condição perdida desde
  unsigned long foraBaseDesde = 0;       // instável: saiu da base desde
  // v9.5.2: cartão
  unsigned long qcUltLeitura = 0;        // última vez que perguntou ao leitor
  unsigned long qcUltOk = 0;             // último cartão CERTO lido
  unsigned long qcUltQualquer = 0;       // último cartão qualquer lido
  unsigned long qcErradoAte = 0;         // mostra "CARTAO ERRADO!" até
  unsigned long qcErradoBipe = 0;
  bool qcSoltou = true;                  // tirou o cartão depois de coletar
  char qcTimeLido = 0;                   // equipe do último cartão certo lido ('A'/'D')
  char qcDono = 0;                       // DUELO: equipe que coletou (só ela entrega)
  byte qcUidCand[4] = {0,0,0,0}, qcUidRoubo[4] = {0,0,0,0}, qcUidColeta[4] = {0,0,0,0};   // v9.6.7
  bool qcMesmo = false;                  // v9.6.7: erro = o mesmo cartão da coleta
  unsigned long qcUltRoubo = 0;          // v9.5.8: último cartão de ROUBO/CHECK-IN lido
  char qcTimeRoubo = 0;                  // equipe que está roubando
  unsigned long rouboDesde = 0;          // roubando desde (0 = não)
  qCargaMs = (uint16_t)((unsigned long)tempoCaptura * 1000UL > 65000UL ? 65000UL : (unsigned long)tempoCaptura * 1000UL);
  if (jaColetada) {                      // v9.5.8: começa no transporte, sem dono
    estado = TRANSPORTE;
    coletaEm = gameStart;                // com prazo: conta desde o início
    semTrancoAte = millis() + 3000;
    acZeraPico();
  }

  while (true) {
    if (checkCancelKey()) {
      setLED(greenLedPin, LOW); setLED(redLedPin, LOW);
      progressBuzzer(0, false);
      sirenStop(); piezoVolOverride = 0;
      saveGameLog(11, (millis() - gameStart) / 1000, 2, 0);
      return;
    }
    checkRelayAux();
    acAtualiza();
    unsigned long now = millis();
    if (estado != INSTAVEL) ultLoopMs = now;  // (INSTAVEL usa o intervalo)
    unsigned long passou = now - gameStart;
    // v9.5.6: depois da coleta, com prazo, vale só o prazo de entrega
    bool noPrazo = coletaEm && prazoEntregaMs;
    unsigned long fimMs = noPrazo ? (coletaEm - gameStart) + prazoEntregaMs : totalMs;
    unsigned long janelaMs = noPrazo ? prazoEntregaMs : totalMs;
    long rem = (passou >= fimMs) ? 0 : (long)((fimMs - passou) / 1000);
    testeRestante = rem;

    // v9.8.0: entrega começada antes do fim vale até completar; soltou = explode
    bool prorroga = (estado == TRANSPORTE && segurandoDesde && !rouboDesde);
    if (passou >= fimMs && !prorroga) { explodiu = true; motivo = noPrazo ? "Prazo esgotado!" : "Tempo esgotado!"; break; }

    // ----- tranco (só depois de pegar a bomba) -----
    // Só no TRANSPORTE: instável ela está sendo levada à base, e esse
    // manuseio não conta (o tempo para pôr na base já é a penalidade).
    // v9.5.2: com cartão, "segurar" = cartão certo encostado no leitor
    bool cartaoOk = false;
    if (modoColeta != QC_BOTAO && modoColeta != QC_BOTAO_DUELO) {
      if (estado != INSTAVEL && now - qcUltLeitura >= 250) {
        qcUltLeitura = now;
        byte uid[4];
        if (readCardUID(uid)) {
          qcUltQualquer = now;
          bool ehA = uidIsTeamAny('A', uid);   // v9.6.7: EQUIPE ou BASE, tanto faz
          bool ehD = uidIsTeamAny('D', uid);
          bool mesmo = (modoColeta == QC_BASE && estado != ESPERA && memcmp(uid, qcUidColeta, 4) == 0);
          bool certo;
          if (modoColeta == QC_SEPARADOS) certo = (estado == ESPERA) ? (ehA || ehD) : (qcDono == 'A' ? ehD : ehA);   // v9.6.5: o OUTRO cartão entrega
          else if (modoColeta == QC_BASE) certo = (estado == ESPERA) ? (ehA || ehD) : ((qcDono == 'A' ? ehA : ehD) && !mesmo);   // v9.6.7: OUTRO cartão entrega
          else if (modoColeta == QC_DUELO) certo = (estado == ESPERA) ? (ehA || ehD) : (qcDono == 'A' ? ehA : ehD);
          else certo = ehA || ehD;
          bool duelo = (modoColeta == QC_DUELO || modoColeta == QC_BASE);
          if (duelo && estado != ESPERA && !qcDono) certo = false;          // sem dono: precisa do check-in
          // v9.5.8: cartão de EQUIPE de quem NÃO é dono = ROUBO (ou CHECK-IN se não tem dono)
          bool tA = ehA, tD = ehD;               // v9.6.6: qualquer cartão da equipe
          bool rouboCard = duelo && estado == TRANSPORTE && ((tA && qcDono != 'A') || (tD && qcDono != 'D'));
          if (!qcSoltou) { }                     // ainda é o cartão da coleta: espera tirar
          else if (rouboCard) {
            if (qcUltRoubo && now - qcUltRoubo < 700 && qcTimeRoubo && qcTimeRoubo != ((tA && qcDono != 'A') ? 'A' : 'D')) rouboDesde = 0;
            qcUltRoubo = now;
            qcTimeRoubo = (tA && qcDono != 'A') ? 'A' : 'D';
            memcpy(qcUidRoubo, uid, 4);          // v9.6.7
          }
          else if (certo) {
            if (qcUltOk && now - qcUltOk < 700 && qcTimeLido && qcTimeLido != (ehA ? 'A' : 'D')) segurandoDesde = 0;  // trocou de equipe no meio: recomeça
            qcUltOk = now;
            qcTimeLido = ehA ? 'A' : 'D';
            if (estado == ESPERA) memcpy(qcUidCand, uid, 4);   // v9.6.7
          }
          else {                                 // desconhecido ou da equipe errada
            qcMesmo = mesmo;                     // v9.6.7
            qcErradoAte = now + 1500;
            if (now - qcErradoBipe >= 1000) { qcErradoBipe = now; playTone(400, 150); }
          }
        }
      }
      if (now - qcUltQualquer > 800) qcSoltou = true;          // tirou o cartão
      cartaoOk = qcUltOk && now - qcUltOk < 700;               // falhas curtas de leitura não contam
    }
    bool roubandoOk = qcUltRoubo && now - qcUltRoubo < 700;   // v9.5.8
    if (modoColeta == QC_BOTAO_DUELO) {    // v9.5.9: botões ALPHA (A) e DELTA (D)
      bool a = btnAlpha(), d = btnDelta();
      char quem = (a && !d) ? 'A' : (d && !a) ? 'D' : 0;      // os dois juntos = nada
      roubandoOk = false;
      if (!a && !d) qcSoltou = true;
      if (quem && qcSoltou && estado != INSTAVEL) {
        if (estado == ESPERA) {                                // coleta: qualquer equipe
          if (segurandoDesde && qcTimeLido && qcTimeLido != quem) segurandoDesde = 0;   // trocou: recomeça
          qcTimeLido = quem;
          cartaoOk = true;
        } else if (qcDono == quem) {                           // dono: entrega
          cartaoOk = true;
        } else {                                               // outra equipe (ou sem dono): rouba/check-in
          if (rouboDesde && qcTimeRoubo && qcTimeRoubo != quem) rouboDesde = 0;
          qcTimeRoubo = quem;
          roubandoOk = true;
        }
      }
    }
    bool segurandoB = (modoColeta == QC_BOTAO) ? btnBomba() : (cartaoOk || roubandoOk);   // (duelo A/D: cartaoOk = botão)   // mão no teclado/cartão: não conta tranco
    if (segurandoB) semTrancoAte = now + 800;
    bool semDono = ehDuelo && !qcDono;     // v9.8.1: já coletada, antes do check-in
    if (estado == TRANSPORTE && !semDono && !segurandoDesde && !rouboDesde && !segurandoB && now >= semTrancoAte && acDin > acLimite && now - ultTranco > 1500) {
      ultTranco = now;
      trancosUsados++;
      if (trancosUsados > trancos) { explodiu = true; motivo = "TRANCO FATAL!"; break; }
      estado = INSTAVEL;
      prazoBase = now + (unsigned long)tempoBase * 1000UL;
      estabDesde = 0;
      estabAcum = 0;
      quietaDesde = 0;
      segurandoDesde = 0;
      progressBuzzer(0, false);
      sirenStart(SND_Q_ALARME);
      ultAlarme = now;
      setLED(redLedPin, HIGH);
    }

    bool naBase = acNaBase();
    bool segurando = (modoColeta == QC_BOTAO) ? btnBomba() : cartaoOk;

    if (estado == ESPERA) {
      // segurar B no local A para pegar a bomba, com ela RETA (inclinação
      // dentro da zona morta). Inclinada além da zona morta não coleta.
      bool okC = segurando && acInclinacao() <= acZona;
      if (okC) falhouDesde = 0;
      else if (segurandoDesde && !falhouDesde) falhouDesde = now;
      // falha por menos de 0,5 s (tecla/botão "piscando", balanço) não zera
      bool vale = okC || (segurandoDesde && now - falhouDesde < 500);
      if (vale) {
        if (!segurandoDesde) { segurandoDesde = now; sirenStart(SND_Q_CARGA); }
        quimVolumeCarga(now - segurandoDesde, (unsigned long)tempoCaptura * 1000UL);
        if (now - segurandoDesde >= (unsigned long)tempoCaptura * 1000UL) {
          sirenStop(); piezoVolOverride = 0;
          estado = TRANSPORTE;
          coletaEm = now;                  // v9.5.6: começa o prazo de entrega
          segurandoDesde = 0;
          acZeraPico();
          semTrancoAte = now + 2000;     // 2 s para levantar a bomba
          playTone(2000, 100); delay(120); playTone(2600, 150);
          // espera soltar B para não contar como entrega
          if (modoColeta == QC_BOTAO) { while (btnBomba()) { checkCancelKey(); acAtualiza(); delay(10); } }
          else {
            qcSoltou = false; qcUltOk = 0;   // cartão: só entrega depois de tirar e pôr de novo
            memcpy(qcUidColeta, qcUidCand, 4);   // v9.6.7: esse cartão não entrega (Duelo BASE)
            if (ehDuelo || modoColeta == QC_SEPARADOS) {   // DUELO: quem coletou é o dono | v9.6.5 separados: cartão que coletou (o outro entrega)
              qcDono = qcTimeLido;
              lcd.clear();
              lcdCentro(1, qcDono == 'A' ? F("ALPHA PEGOU A") : F("DELTA PEGOU A"));   // v9.9.4
              lcdCentro(2, F("CARGA C3H5N3O9"));
              if (modoColeta == QC_SEPARADOS) { lcd.setCursor(0, 3); lcd.print(qcDono == 'A' ? F("Entrega:cartao DELTA") : F("Entrega:cartao ALPHA")); }
              delay(1200);
              lcd.clear();
              lcdCacheLimpa();
            }
          }
        }
      } else if (segurandoDesde) {
        segurandoDesde = 0;
        falhouDesde = 0;
        sirenStop(); piezoVolOverride = 0;
      }
    }
    else if (estado == INSTAVEL) {
      // ESTABILIZAR = somar tempo parada na base:
      //  - apoiada e quieta (com 50% a mais de folga): o tempo conta
      //  - apoiada mas tremendo: o tempo PAUSA (não zera)
      //  - levantou da base (inclinação fora da zona por 0,5 s): ZERA
      unsigned long dt = (ultLoopMs && now > ultLoopMs) ? now - ultLoopMs : 0;
      if (dt > 200) dt = 200;
      bool apoiadaZ = acInclinacao() <= acZona;
      bool quieta = acDinMed < acFolgaEstab();
      if (apoiadaZ) foraBaseDesde = 0;
      else if (!foraBaseDesde) foraBaseDesde = now;
      // Prazo ("Tempo estabiliz") é para CHEGAR à base: apoiada na base, o
      // prazo congela e a estabilização conta inteira. Levantou: volta a correr.
      if (apoiadaZ) prazoBase += dt;
      if (now >= prazoBase) { explodiu = true; motivo = "Nao estabilizou!"; break; }
      // Na mão a inclinação vai mudando aos poucos; na base ela não muda.
      // Se mudar mais de 1,5° desde o começo da contagem, recomeça.
      float incAgora = acInclinacao();
      if (apoiadaZ && quieta) {
        if (!quietaDesde) quietaDesde = now;
        if (now - quietaDesde >= 500) {           // 0,5 s quieta antes de contar
          if (estabAcum == 0) incRef = incAgora;
          if (fabs(incAgora - incRef) > 1.5f) { estabAcum = 0; incRef = incAgora; }
          else estabAcum += dt;
        }
      } else {
        quietaDesde = 0;
        if (!apoiadaZ && now - foraBaseDesde >= 500) estabAcum = 0;
      }
      estabDesde = estabAcum ? 1 : 0;
      {
        if (estabAcum >= (unsigned long)tempoEstab * 1000UL) {
          estado = TRANSPORTE;
          estabAcum = 0;
          estabDesde = 0;
          semTrancoAte = millis() + 2000;  // 2 s para levantar de novo
          setLED(redLedPin, LOW);
          sirenStop();
          playTone(2000, 100); delay(120); playTone(2600, 150);
        }
      }
      bool apoiada = apoiadaZ;                // na base, mesmo vibrando
      if (!apoiada) {                      // fora da base: alarme de reator sem parar
        if (!sirenActive() && now - ultAlarme >= 300) { sirenStart(SND_Q_ALARME); ultAlarme = now; }
        if (now - ultBipe >= 250) { ultBipe = now; setLED(redLedPin, !digitalRead(redLedPin)); }
      } else {                             // apoiada: sirene quieta (a vibração dela
        if (sirenActive()) sirenStop();    // atrapalhava estabilizar) + "ping" a cada 1 s
        if (now - ultBipe >= 1000) { ultBipe = now; if (beepOn) tone(buzzerPin, 2093, 60); setLED(redLedPin, HIGH); }
      }
    }
    else {  // TRANSPORTE: no local B, parada na base, segurar B = entrega
      // v9.5.8 - DUELOS: roubo (ou check-in, sem dono) com o cartão de EQUIPE
      if (ehDuelo) {
        unsigned long captMs = (unsigned long)tempoCaptura * 1000UL;
        if (roubandoOk && acInclinacao() <= acZona) {
          if (!rouboDesde) { rouboDesde = now; segurandoDesde = 0; sirenStart(SND_Q_CARGA); }
          quimVolumeCarga(now - rouboDesde, captMs);
          if (now - rouboDesde >= captMs) {
            sirenStop(); piezoVolOverride = 0;
            bool checkin = !qcDono;
            qcDono = qcTimeRoubo;
            if (!checkin && rouboZeraPrazo && prazoEntregaMs) coletaEm = now;   // v9.9.5: prazo cheio p/ quem roubou
            memcpy(qcUidColeta, qcUidRoubo, 4);  // v9.6.7: o cartão do roubo/check-in não entrega (Duelo BASE)
            rouboDesde = 0; qcUltRoubo = 0; qcUltOk = 0;
            qcSoltou = false;                // o mesmo cartão só entrega depois de tirar
            semTrancoAte = now + 2000;
            playTone(2000, 100); delay(120); playTone(2600, 150);
            lcd.clear();
            lcdCentro(1, qcDono == 'A' ? F("ALPHA") : F("DELTA"));          // v9.9.4: centralizado
            lcdCentro(2, checkin ? F("ESTA COM A BOMBA") : F("ROUBOU A BOMBA"));
            delay(1200);
            lcd.clear();
            lcdCacheLimpa();
          }
        } else if (rouboDesde && !roubandoOk) {
          rouboDesde = 0;
          sirenStop(); piezoVolOverride = 0;
        }
        // sem dono e mexendo: alarme (ninguém carrega escondido)
        if (alarmeSemDono && !qcDono && !rouboDesde && nivel > 0.3f && !sirenActive() && now - ultAlarme >= 1500) {
          sirenStart(SND_Q_ALARME);
          ultAlarme = now;
        }
      }
      // Entregar: segurando B com ela RETA (inclinação dentro da zona morta,
      // sem a folga de +3° de antes).
      // Não exige "parada": a mão no teclado mexe a bomba. Falhas de até
      // 0,5 s (tecla piscando, balanço) não zeram a entrega.
      bool ok = segurando && !rouboDesde && acInclinacao() <= acZona;
      if (ok) falhouDesde = 0;
      else if (segurandoDesde && !falhouDesde) falhouDesde = now;
      bool vale = ok || (segurandoDesde && now - falhouDesde < 500);
      if (vale) {
        if (!segurandoDesde) { segurandoDesde = now; sirenStart(SND_Q_CARGA); }
        quimVolumeCarga(now - segurandoDesde, (unsigned long)tempoCaptura * 1000UL);
        if (now - segurandoDesde >= (unsigned long)tempoCaptura * 1000UL) {
          sirenStop(); piezoVolOverride = 0;
          entregou = true; break;
        }
      } else if (segurandoDesde) {
        segurandoDesde = 0;
        falhouDesde = 0;
        sirenStop(); piezoVolOverride = 0;
      }
    }

    ultLoopMs = now;
    fitaQuimica(now, estado, estabAcum, (unsigned long)tempoEstab * 1000UL);   // v9.5.0

    // ----- contador Geiger -----
    // Parada: estalos soltos. Mexendo: os estalos aceleram e entra um APITO
    // que fica mais rápido e mais agudo quanto mais perto do limite de tranco
    // (perto do limite vira quase um apito contínuo).
    if (now - ultNivel >= 10) {
      ultNivel = now;
      // Sensível a movimento SUAVE: usa o tremor acima da folga de parada
      // E o giro da bomba (inclinar/virar), com curva de raiz (o começo da
      // escala é bem mais sensível). 1 = no limite de tranco.
      float x = (acDin - acParadoG) / (acLimite - acParadoG);
      float xr = acRot / 90.0f;                       // 90 °/s girando = máximo
      if (xr > x) x = xr;
      if (x < 0) x = 0;
      if (x > 1) x = 1;
      float r = sqrt(x);
      // Inclinada mais de 50°: "no foco da radiação" -> Geiger violento
      // (com folga de 4° para não ficar ligando e desligando no limite)
      float inc = acInclinacao();
      if (inc > 52.0f) focoRad = true;
      else if (inc < 48.0f) focoRad = false;
      if (focoRad) {
        float f = 0.85f + 0.15f * clampf01((inc - 50.0f) / 40.0f);   // 50° -> 0,85 ... 90° -> 1
        if (f > r) r = f;
      }
      nivel = (r > nivel) ? r : nivel * 0.98f;        // sobe na hora, desce devagar
    }
    bool apoiadaAgora = acInclinacao() <= acZona;
    float nv = (estado == INSTAVEL) ? 1.0f : nivel;   // antes da coleta também reage ao movimento
    // instável e apoiada: sem Geiger (só o "ping"), para não vibrar a caixa
    // Geiger na SIRENE e bipe do tempo na saída do "Beep tempo" (buzzer por
    // padrão): tocam juntos sem embolar. Se o bipe também estiver na sirene,
    // nos últimos 45 s o Geiger fica quieto e só a contagem toca.
    bool finalBomba = (beepMode == BEEP_PIEZO) && (passou >= fimMs || (fimMs - passou) <= BIPE_JANELA_MS);  // (aqui é sempre buzzer)
    bool geigerLigado = (estado == ESPERA || semDono) ? (quimSom & 0x04) : (quimSom & 0x08);   // v9.8.1
    // Antes da coleta e no TRANSPORTE o apito só entra com a bomba inclinada além da zona
    // morta (folga de 1° para não ficar ligando/desligando); reta, só os
    // estalos (que continuam acelerando conforme mexe)
    {
      float incA = acInclinacao();
      if (incA > acZona + 1.0f) apitoInclinada = true;
      else if (incA <= acZona) apitoInclinada = false;
    }
    bool apitoPermitido = (estado == INSTAVEL) || apitoInclinada;
    if (beepOn && geigerLigado && !finalBomba && !segurandoDesde && !(estado == INSTAVEL && apoiadaAgora)) {
      if (apitoPermitido && nv > 0.15f && now >= proxApito) {   // apito
        float x = (nv - 0.15f) / 0.85f;               // 0..1
        unsigned long intervalo = 600 - (unsigned long)(x * 540);   // 600 -> 60 ms
        uint16_t freq = 1500 + (uint16_t)(nv * 2200);              // 1500 -> 3700 Hz
        unsigned long dur = intervalo * 6 / 10;
        if (dur > 45) dur = 45;
        if (x > 0.9f) dur = intervalo;                // quase contínuo
        piezoBeep(freq, dur);                         // Geiger na sirene
        proxApito = now + intervalo;
        fimApito = now + dur;
      } else if (now >= proxClique && now >= fimApito) {   // estalo
        float porSeg = 1.0f + 30.0f * nv;
        unsigned long media = (unsigned long)(1000.0f / porSeg);
        proxClique = now + 5 + random(media * 2);
        piezoBeep(3800, 3);
      }
    }

    // ----- bipe do tempo (padrão CS:GO), fora da instabilidade e da captura -----
    // bipe do tempo (padrão CS:GO); antes/depois da coleta conforme
    // CONFIG > 7-Beep químico
    bool beepLigado = (estado == ESPERA) ? (quimSom & 0x01) : (quimSom & 0x02);
    if (beepLigado && estado != INSTAVEL && !segurandoDesde)
      bipeTick(lastTick, bipeIntervalo(fimMs - passou, janelaMs));
    else bipeLedUpdate();

    // ----- tela (só escreve o que mudou: não pisca) -----
    if (now - lastDisplay >= 250) {
      lastDisplay = now;
      char lin[21];
      snprintf_P(lin, sizeof(lin), noPrazo ? PSTR("ENTREGA  Tempo %02d:%02d") : PSTR("C3H5N3O9 Tempo %02d:%02d"),
                 (int)(rem / 60), (int)(rem % 60));
      lcdLinha(0, lin);
      if (estado == ESPERA) {
        if (segurandoDesde) lcdLinha(1, "COLETANDO...");
        else if (now < qcErradoAte) lcdLinha(1, "CARTAO ERRADO!");
        else if (segurando && acInclinacao() > acZona) lcdLinha(1, "ENDIREITE A BOMBA!");
        else if (modoColeta == QC_SEPARADOS) lcdLinha(1, "Coleta:cartao A ou D");
        else if (modoColeta == QC_QUALQUER) lcdLinha(1, "Local A: use cartao");
        else if (modoColeta == QC_BOTAO_DUELO) lcdLinha(1, "DUELO: segure A ou D");
        else if (modoColeta == QC_DUELO || modoColeta == QC_BASE) lcdLinha(1, "DUELO: ache e colete");
        else lcdLinha(1, "Local A: B=COLETAR");
      } else if (estado == INSTAVEL) {
        long falta = ((long)prazoBase - (long)now + 999) / 1000;
        if (falta < 0) falta = 0;
        snprintf_P(lin, sizeof(lin), PSTR("INSTAVEL! Base: %lds"), falta);
        lcdLinha(1, lin);
      } else {
        if (rouboDesde) lcdLinha(1, qcDono ? "ROUBANDO..." : "CHECK-IN...");
        else if (segurandoDesde) lcdLinha(1, "ENTREGANDO...");
        else if (now < qcErradoAte) lcdLinha(1, qcMesmo ? "Use OUTRO cartao!" : "CARTAO ERRADO!");
        else if (roubandoOk && acInclinacao() > acZona) lcdLinha(1, "ENDIREITE A BOMBA!");   // v9.6.6
        else if (ehDuelo && !qcDono) lcdLinha(1, modoColeta == QC_BOTAO_DUELO ? "SEM DONO: segure A/D" : "SEM DONO: CHECK-IN!");
        else if (segurando && acInclinacao() > acZona) lcdLinha(1, "ENDIREITE A BOMBA!");
        else if (!((now / 3000) & 1)) lcdLinha(1, "TRANSPORTE CUIDADOSO");
        else if (modoColeta == QC_SEPARADOS) lcdLinha(1, qcDono == 'A' ? "Entrega:cartao DELTA" : "Entrega:cartao ALPHA");
        else if (modoColeta == QC_DUELO) lcdLinha(1, qcDono == 'A' ? "Entrega:cartao ALPHA" : "Entrega:cartao DELTA");
        else if (modoColeta == QC_BASE) lcdLinha(1, qcDono == 'A' ? "Entrega:outro ALPHA" : "Entrega:outro DELTA");
        else if (modoColeta == QC_BOTAO_DUELO) lcdLinha(1, qcDono == 'A' ? "Entrega: segure A" : "Entrega: segure D");
        else if (modoColeta == QC_QUALQUER) lcdLinha(1, "Local B: use cartao");
        else lcdLinha(1, "Local B: B=ENTREGAR");
      }
      snprintf_P(lin, sizeof(lin), PSTR("Trancos %d/%d  Inc %d"), trancosUsados, trancos, (int)acInclinacao());
      lcdLinha(2, lin);
      if (estado == INSTAVEL) {
        // texto estável: enquanto apoiada (ou levantou há menos de 0,5 s)
        // mostra sempre a contagem; "*" = pausada por tremor
        bool apz = (foraBaseDesde == 0) || (now - foraBaseDesde < 500);
        if (apz) {
          int seg = estabAcum / 1000;
          bool pausado = acDinMed >= acFolgaEstab();
          snprintf_P(lin, sizeof(lin), PSTR("Estabilizando %d/%ds%c"), seg, tempoEstab, pausado ? '*' : ' ');
          lcdLinha(3, lin);
        } else lcdLinha(3, "ESTABILIZE!");
      } else if (segurandoDesde || rouboDesde) {   // v9.7.7: roubo/check-in também
        unsigned long tot = (unsigned long)tempoCaptura * 1000UL;
        unsigned long des = rouboDesde ? rouboDesde : segurandoDesde;
        barraTexto(lin, (float)(now - des), (float)tot);
        lin[19] = ((now - des) >= tot) ? (char)255 : ' ';
        lcdLinha(3, lin);
      } else if (estado == TRANSPORTE) {
        barraTexto(lin, acDin, acLimite);  // quanto falta para um tranco
        lcdLinha(3, lin);
      } else {
        lcdLinha(3, "");
      }
    }
  }

  // ---------- Fim ----------
  progressBuzzer(0, false);
  piezoVolOverride = 0;
  uint16_t d = (millis() - gameStart) / 1000;
  // v9.5.4 DUELO: entregou = dono vence | explodiu com dono = a outra equipe vence
  uint8_t vencedor = 0;
  if (ehDuelo && qcDono) {
    if (entregou)              vencedor = (qcDono == 'A') ? 1 : 2;   // entregou: o dono vence
    else if (detonaOutroVence) vencedor = (qcDono == 'A') ? 2 : 1;   // v9.8.4 opção 2: vence o outro
    // opção 1 (v9.8.3): detonou = ninguém vence
  }
  if (entregou) {
    lcd.clear();
    sirenStop();
    lcd.setCursor(2, 1); lcd.print(F("BOMBA ENTREGUE!"));
    lcd.setCursor(1, 2); lcd.print(F("Carga estabilizada"));
    if (vencedor) {
      lcd.setCursor(3, 3); lcd.print(vencedor == 1 ? F("ALPHA VENCEU!") : F("DELTA VENCEU!"));
      radarFimDeJogo(11, 1, vencedor);   // radar já mostra quem venceu
    }
    fitaCor(0, 255, 0);                  // v9.5.0: entregue = verde
    setLED(redLedPin, LOW);
    setLED(greenLedPin, HIGH);
    startEndHorn();
    triggerDefuseSuccessRelay();
    setLED(greenLedPin, LOW);
    saveGameLog(11, d, 1, vencedor);
    showGameResult(11, d, 1, vencedor);
  } else {
    lcd.clear();
    lcdCentro(1, motivo);                // v9.9.4: centralizado
    lcd.setCursor(2, 2); lcd.print(F("BOMBA EXPLODIU!!"));
    if (vencedor) { lcd.setCursor(3, 3); lcd.print(vencedor == 1 ? F("ALPHA VENCEU!") : F("DELTA VENCEU!")); }
    else if (ehDuelo) { lcd.setCursor(3, 3); lcd.print(F("TODOS MORREM!")); }   // v9.8.5
    fitaCor(255, 0, 0);                  // v9.5.0: explodiu = vermelho
    setLED(redLedPin, HIGH);
    stopTone();
    endHornStarted = true;               // explosão na hora, depois a buzina
    sirenStart(SND_Q_NUCLEAR);           // carga subindo + explosão
    sndNext = SND_AIRHORN;
    triggerExplosionRelay(useRelayAux, relayAuxTime);
    stopRelayAux();
    setLED(redLedPin, LOW);
    if (vencedor) {                      // DUELO: o dono não entregou -> a outra equipe vence
      saveGameLog(11, d, 1, vencedor);
      showGameResult(11, d, 1, vencedor);
    } else {
      uint8_t marca = ehDuelo ? 3 : 0;   // v9.8.5: 3 = duelo, detonou, ninguém vence ("TODOS MORREM!")
      saveGameLog(11, d, 0, marca);
      showGameResult(11, d, 0, marca);
    }
  }
}

// ══════════════════════════════════════════════════════════════════════════
// MODO 15: MINIGAMES - v9.0.0
//  GENIUS, CORRIDA, TOUPEIRA, REACAO, RITMO, SNAKE, CLIQUES, SIMON DUELO
//  Cores = teclas A B C D  (A verde, B vermelho, C azul, D amarelo = 3 LEDs)
//  * = sai do jogo. Placar top 3 com nick (3 letras) nos 6 primeiros jogos.
// ══════════════════════════════════════════════════════════════════════════

#define MG_EE_MAGIC 399            // 0x5A = placar já iniciado
#define MG_EE_BASE  400            // 6 jogos x 3 posições x 5 bytes (3 letras + pontos 16 bits)
#define MG_SAIR     -1L            // jogo interrompido com *

const uint8_t MG_JOGOS = 8;
const uint8_t MG_COM_PLACAR = 6;
const char MGN0[] PROGMEM = "GENIUS";
const char MGN1[] PROGMEM = "CORRIDA";
const char MGN2[] PROGMEM = "TOUPEIRA";
const char MGN3[] PROGMEM = "REACAO";
const char MGN4[] PROGMEM = "RITMO";
const char MGN5[] PROGMEM = "SNAKE";
const char MGN6[] PROGMEM = "CLIQUES";
const char MGN7[] PROGMEM = "SIMON DUELO";
const char MGN8[] PROGMEM = "PLACARES";
const char* const MG_NOMES[] PROGMEM = {MGN0, MGN1, MGN2, MGN3, MGN4, MGN5, MGN6, MGN7, MGN8};

const uint16_t MG_TOM[4] = {1319, 1568, 1976, 2637};   // A B C D (escala da sirene)

static void mgNome(uint8_t j, char* buf) { strcpy_P(buf, (PGM_P)pgm_read_ptr(&MG_NOMES[j])); }

// Índice 0..3 da tecla A..D (-1 = outra)
static int8_t mgCor(char k) {
  if (k >= 'A' && k <= 'D') return k - 'A';
  return -1;
}

// LEDs da cor: A verde, B vermelho, C azul, D os três; -1 apaga
static void mgLeds(int8_t c) {
  setLED(greenLedPin, (c == 0 || c == 3) ? HIGH : LOW);
  setLED(redLedPin,   (c == 1 || c == 3) ? HIGH : LOW);
  setLED(blueLedPin,  (c == 2 || c == 3) ? HIGH : LOW);
}

static void mgTom(uint16_t f, uint16_t ms) { keyBeep(f, ms); }
static void mgErro() { mgTom(300, 600); }
static void mgAcerto() { mgTom(2637, 60); }

// Painel das 4 cores nas linhas 2 e 3; a acesa vira bloco cheio
static void mgPainel(int8_t aceso) {
  for (uint8_t i = 0; i < 4; i++) {
    uint8_t col = 1 + i * 5;
    for (uint8_t lin = 2; lin <= 3; lin++) {
      lcd.setCursor(col, lin);
      if (i == aceso) { lcd.write(255); lcd.write(255); lcd.write(255); }
      else if (lin == 2) { lcd.print(' '); lcd.print((char)('A' + i)); lcd.print(' '); }
      else lcd.print(F("   "));
    }
  }
}

// Espera ms; false se apertaram * (sair)
static bool mgEspera(unsigned long ms) {
  unsigned long t0 = millis();
  while (millis() - t0 < ms) {
    if (teclaLer() == '*') return false;
    delay(2);
  }
  return true;
}

// Acende uma cor (painel + LED + som) por ms
static bool mgAcende(int8_t c, uint16_t ms) {
  mgPainel(c);
  mgLeds(c);
  mgTom(MG_TOM[c], ms);
  bool ok = mgEspera(ms);
  mgPainel(-1);
  mgLeds(-1);
  return ok;
}

static void mgTitulo(uint8_t jogo) {
  char nome[14];
  mgNome(jogo, nome);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(nome);
  lcd.setCursor(15, 0);
  lcd.print(F("*=Sai"));
}

// ---------- PLACAR (EEPROM) ----------
static bool mgPlacarValido() { return EEPROM.read(MG_EE_MAGIC) == 0x5A; }
static int mgEnd(uint8_t jogo, uint8_t pos) { return MG_EE_BASE + (jogo * 3 + pos) * 5; }
static uint16_t mgPontos(uint8_t jogo, uint8_t pos) {
  if (!mgPlacarValido()) return 0;
  int a = mgEnd(jogo, pos);
  return EEPROM.read(a + 3) | ((uint16_t)EEPROM.read(a + 4) << 8);
}
static void mgNick(uint8_t jogo, uint8_t pos, char* n) {
  if (!mgPlacarValido()) { strcpy(n, "---"); return; }
  int a = mgEnd(jogo, pos);
  for (uint8_t i = 0; i < 3; i++) n[i] = EEPROM.read(a + i);
  n[3] = 0;
}
static void mgGrava(uint8_t jogo, uint8_t pos, const char* n, uint16_t p) {
  int a = mgEnd(jogo, pos);
  for (uint8_t i = 0; i < 3; i++) eeUpdate(a + i, n[i]);
  eeUpdate(a + 3, p & 0xFF);
  eeUpdate(a + 4, p >> 8);
}
static void mgPlacarIniciar() {
  if (mgPlacarValido()) return;
  for (uint8_t j = 0; j < MG_COM_PLACAR; j++)
    for (uint8_t p = 0; p < 3; p++) mgGrava(j, p, "---", 0);
  eeUpdate(MG_EE_MAGIC, 0x5A);
}

// Digita o nick (3 letras). 2/8 = letra, 6 ou A = confirma, 4 = volta
static void mgDigitaNick(char* nick, uint8_t pos) {
  nick[0] = nick[1] = nick[2] = 'A'; nick[3] = 0;
  uint8_t i = 0;
  bool redesenha = true;
  lcd.clear();
  lcd.setCursor(1, 0); lcd.print(F("RECORDE! "));
  lcd.print(pos + 1); lcd.print(F("o lugar"));
  lcd.setCursor(0, 2); lcd.print(F("2/8=letra  4=volta"));
  lcd.setCursor(0, 3); lcd.print(F("A ou 6 = confirma"));
  while (i < 3) {
    if (redesenha) {
      redesenha = false;
      lcd.setCursor(0, 1); lcd.print(F("Nick: "));
      for (uint8_t k = 0; k < 3; k++) {
        lcd.print(k == i ? '[' : ' ');
        lcd.print(nick[k]);
        lcd.print(k == i ? ']' : ' ');
      }
    }
    char k = teclaLer();
    if (!k) { delay(10); continue; }
    if (k == '2') { nick[i] = (nick[i] == 'Z') ? '0' : (nick[i] == '9') ? 'A' : nick[i] + 1; }
    else if (k == '8') { nick[i] = (nick[i] == 'A') ? '9' : (nick[i] == '0') ? 'Z' : nick[i] - 1; }
    else if (k == '6' || k == 'A') { i++; if (i < 3) nick[i] = nick[i - 1]; }
    else if (k == '4') { if (i > 0) i--; }
    else continue;
    mgTom(1800, 40);
    redesenha = true;
  }
}

// Mostra o top 3 de um jogo; marca = posição a destacar (-1 = nenhuma)
static void mgMostraPlacar(uint8_t jogo, int8_t marca) {
  char nome[14], n[4];
  mgNome(jogo, nome);
  lcd.clear();
  lcd.setCursor(0, 0); lcd.print(F("PLACAR ")); lcd.print(nome);
  for (uint8_t p = 0; p < 3; p++) {
    mgNick(jogo, p, n);
    lcd.setCursor(0, p + 1);
    lcd.print(p == marca ? '*' : ' ');
    lcd.print(p + 1); lcd.print(F("o "));
    lcd.print(n);
    lcd.setCursor(13, p + 1);
    uint16_t pts = mgPontos(jogo, p);
    if (pts < 10000) lcd.print(' ');
    if (pts < 1000) lcd.print(' ');
    if (pts < 100) lcd.print(' ');
    if (pts < 10) lcd.print(' ');
    lcd.print(pts);
  }
}

// Pontuação no fim do jogo: entra no top 3? pede nick e grava. Devolve posição (-1 = não entrou)
static int8_t mgRegistra(uint8_t jogo, uint16_t pts) {
  if (jogo >= MG_COM_PLACAR || pts == 0) return -1;
  mgPlacarIniciar();
  int8_t pos = -1;
  for (uint8_t p = 0; p < 3; p++) if (pts > mgPontos(jogo, p)) { pos = p; break; }
  if (pos < 0) return -1;
  char nick[4];
  mgDigitaNick(nick, pos);
  for (int8_t p = 2; p > pos; p--) {                   // empurra pra baixo
    char n[4];
    mgNick(jogo, p - 1, n);
    mgGrava(jogo, p, n, mgPontos(jogo, p - 1));
  }
  mgGrava(jogo, pos, nick, pts);
  return pos;
}

// ══════════════════════════ GENIUS ══════════════════════════
// Repita a sequência de cores. Cada acerto soma 1 cor. Pontos = nível.
static long mgGenius() {
  uint8_t seq[64];
  uint8_t n = 0;
  mgTitulo(0);
  mgPainel(-1);
  if (!mgEspera(800)) return MG_SAIR;
  while (true) {
    if (n < 64) seq[n++] = random(4);
    lcd.setCursor(0, 1); lcd.print(F("Nivel ")); lcd.print(n); lcd.print(F("  OBSERVE  "));
    if (!mgEspera(400)) return MG_SAIR;
    uint16_t on  = (n < 22) ? 520 - n * 15 : 190;
    uint16_t gap = (n < 24) ? 200 - n * 5  : 80;
    for (uint8_t i = 0; i < n; i++) {
      if (!mgAcende(seq[i], on)) return MG_SAIR;
      if (!mgEspera(gap)) return MG_SAIR;
    }
    lcd.setCursor(0, 1); lcd.print(F("Nivel ")); lcd.print(n); lcd.print(F("  SUA VEZ  "));
    for (uint8_t i = 0; i < n; i++) {
      unsigned long t0 = millis();
      int8_t c = -1;
      while (c < 0) {
        char k = teclaLer();
        if (k == '*') return MG_SAIR;
        c = mgCor(k);
        if (millis() - t0 > 5000) break;            // demorou
        delay(2);
      }
      if (c < 0 || c != seq[i]) { mgPainel(seq[i]); mgLeds(seq[i]); mgErro(); delay(900); mgLeds(-1); return n - 1; }
      if (!mgAcende(c, 160)) return MG_SAIR;
    }
    if (n >= 64) return 64;
    mgTom(2093, 80); delay(100); mgTom(2637, 120);
    if (!mgEspera(500)) return MG_SAIR;
  }
}

// ══════════════════════════ CORRIDA ══════════════════════════
// 4 pistas (as 4 linhas). 2 = sobe, 8 = desce. Desvie dos blocos.
byte mgCarro1[8] = {0x00, 0x00, 0x1C, 0x1F, 0x1F, 0x1F, 0x0A, 0x00};
byte mgCarro2[8] = {0x00, 0x00, 0x1C, 0x1F, 0x1F, 0x1F, 0x05, 0x00};
static long mgCorrida() {
  lcd.createChar(2, mgCarro1);
  lcd.createChar(3, mgCarro2);
  uint8_t obst[20];
  memset(obst, 0, sizeof(obst));
  int8_t pista = 1;
  uint16_t pts = 0;
  uint8_t espaco = 0;
  bool quadro = false;
  lcd.clear();
  lcd.setCursor(2, 1); lcd.print(F("CORRIDA  2=sobe"));
  lcd.setCursor(11, 2); lcd.print(F("8=desce"));
  if (!mgEspera(1500)) return MG_SAIR;
  unsigned long prox = millis();
  bool desenhar = true;
  while (true) {
    char k = teclaLer();
    if (k == '*') return MG_SAIR;
    if (k == '2' && pista > 0) { pista--; desenhar = true; }
    if (k == '8' && pista < 3) { pista++; desenhar = true; }
    if (obst[1] & (1 << pista)) break;               // bateu ao trocar de pista
    if (millis() >= prox) {
      uint16_t passo = (pts < 40) ? 230 - pts * 4 : 70;
      prox = millis() + passo;
      if (obst[0]) pts++;                            // passou do carrinho
      memmove(obst, obst + 1, 19);
      obst[19] = 0;
      if (espaco > 0) espaco--;
      else if (random(100) < 55) {
        uint8_t m = 1 << random(4);
        if (random(100) < 35 + (pts > 60 ? 25 : pts / 3)) m |= 1 << random(4);   // às vezes 2 pistas
        obst[19] = m;
        espaco = 2 + random(2);
      }
      quadro = !quadro;
      desenhar = true;
      if (obst[1] & (1 << pista)) break;             // bateu
    }
    if (desenhar) {
      desenhar = false;
      for (uint8_t lin = 0; lin < 4; lin++) {
        lcd.setCursor(0, lin);
        for (uint8_t col = 0; col < 20; col++) {
          if (col == 1 && lin == pista) lcd.write(byte(quadro ? 2 : 3));
          else if (obst[col] & (1 << lin)) lcd.write(255);
          else lcd.print(' ');
        }
      }
    }
    delay(2);
  }
  // batida
  lcd.setCursor(1, pista); lcd.print('X');
  mgLeds(1);
  mgTom(200, 700);
  delay(900);
  mgLeds(-1);
  return pts;
}

// ══════════════════════════ TOUPEIRA ══════════════════════════
// 30 s, 3 vidas: aperte a cor que acender antes dela sumir.
static long mgToupeira() {
  mgTitulo(2);
  uint16_t pts = 0;
  uint8_t vidas = 3;
  int8_t ultima = -1;
  if (!mgEspera(800)) return MG_SAIR;
  unsigned long fim = millis() + 30000UL;
  while (vidas > 0 && millis() < fim) {
    lcd.setCursor(0, 1);
    lcd.print(F("T:")); lcd.print((fim - millis()) / 1000 + 1); lcd.print(F("s "));
    lcd.setCursor(6, 1);
    lcd.print(F("Vidas:")); lcd.print(vidas);
    lcd.setCursor(14, 1); lcd.print(F("P:")); lcd.print(pts); lcd.print(F("  "));
    int8_t alvo;
    do { alvo = random(4); } while (alvo == ultima);
    ultima = alvo;
    uint16_t janela = (pts < 30) ? 1200 - pts * 25 : 450;
    mgPainel(alvo); mgLeds(alvo); mgTom(MG_TOM[alvo], 60);
    unsigned long t0 = millis();
    int8_t c = -1;
    while (millis() - t0 < janela) {
      char k = teclaLer();
      if (k == '*') { mgLeds(-1); return MG_SAIR; }
      c = mgCor(k);
      if (c >= 0) break;
      delay(2);
    }
    mgPainel(-1); mgLeds(-1);
    if (c == alvo) { pts++; mgAcerto(); }
    else { vidas--; mgErro(); delay(300); }
    if (!mgEspera(150 + random(250))) return MG_SAIR;
  }
  return pts;
}

// ══════════════════════════ REACAO ══════════════════════════
// 5 rodadas: espere a cor acender e aperte a tecla dela o mais rápido possível.
// Pontos = 1000 - tempo médio (ms). Apertar antes = +1000 ms na rodada.
static long mgReacao() {
  mgTitulo(3);
  unsigned long soma = 0;
  for (uint8_t r = 1; r <= 5; r++) {
    lcd.setCursor(0, 1); lcd.print(F("Rodada ")); lcd.print(r); lcd.print(F("/5 ESPERE.. "));
    mgPainel(-1);
    unsigned long espera = 1500 + random(2500);
    unsigned long t0 = millis();
    bool queimou = false;
    while (millis() - t0 < espera) {
      char k = teclaLer();
      if (k == '*') return MG_SAIR;
      if (mgCor(k) >= 0) { queimou = true; break; }
      delay(2);
    }
    unsigned long ms;
    if (queimou) {
      ms = 1000;
      lcd.setCursor(0, 1); lcd.print(F("QUEIMOU! +1000ms    "));
      mgErro();
    } else {
      int8_t alvo = random(4);
      mgPainel(alvo); mgLeds(alvo); mgTom(MG_TOM[alvo], 80);
      unsigned long ini = millis();
      int8_t c = -1;
      while (millis() - ini < 2000) {
        char k = teclaLer();
        if (k == '*') { mgLeds(-1); return MG_SAIR; }
        c = mgCor(k);
        if (c >= 0) break;
        delay(1);
      }
      ms = millis() - ini;
      mgLeds(-1);
      if (c != alvo) { ms = 1000; mgErro(); }
      else mgAcerto();
      lcd.setCursor(0, 1); lcd.print(F("Rodada ")); lcd.print(r); lcd.print(F(": "));
      lcd.print(ms); lcd.print(F(" ms        "));
    }
    soma += ms;
    if (!mgEspera(1300)) return MG_SAIR;
  }
  unsigned long media = soma / 5;
  lcd.clear();
  lcd.setCursor(0, 1); lcd.print(F("Media: ")); lcd.print(media); lcd.print(F(" ms"));
  delay(1500);
  return (media >= 1000) ? 0 : 1000 - media;
}

// ══════════════════════════ RITMO ══════════════════════════
// 4 batidas com som e luz, depois 4 em silêncio: aperte (A/B/C/D) no tempo.
// Janela de ±170 ms. Errou uma batida = perde vida. 3 vidas. Acelera a cada ciclo.
static long mgRitmo() {
  mgTitulo(4);
  uint16_t pts = 0;
  uint8_t vidas = 3;
  uint16_t per = 650;
  lcd.setCursor(0, 1); lcd.print(F("Siga o ritmo..."));
  if (!mgEspera(1200)) return MG_SAIR;
  while (vidas > 0) {
    lcd.setCursor(0, 1);
    lcd.print(F("Vidas:")); lcd.print(vidas); lcd.print(F("  Pts:")); lcd.print(pts); lcd.print(F("    "));
    lcd.setCursor(0, 2); lcd.print(F("  o o o o . . . .   "));
    lcd.setCursor(0, 3); lcd.print(F("                    "));
    unsigned long t0 = millis() + 300;
    bool acertou[4] = {false, false, false, false};
    int8_t mostrado = -1;
    while (true) {
      long agora = (long)(millis() - t0);
      if (agora > (long)per * 8) break;
      int8_t b = (agora < 0) ? -1 : (int8_t)((agora + per / 2) / per);   // batida mais próxima
      if (agora >= 0) {
        int8_t atual = agora / per;
        if (atual != mostrado && atual < 8) {
          mostrado = atual;
          lcd.setCursor(2 + atual * 2, 3); lcd.print('^');
          if (atual > 0) { lcd.setCursor(2 + (atual - 1) * 2, 3); lcd.print(' '); }
          if (atual < 4) { mgLeds(3); mgTom(1976, 70); }
        }
        if ((long)(agora % per) > 90 && mostrado < 4) mgLeds(-1);
      }
      char k = teclaLer();
      if (k == '*') { mgLeds(-1); return MG_SAIR; }
      if (mgCor(k) >= 0 && b >= 4 && b < 8) {
        long dif = agora - (long)b * per;
        if (dif < 0) dif = -dif;
        if (dif <= 170 && !acertou[b - 4]) {
          acertou[b - 4] = true;
          pts++;
          mgLeds(0); mgTom(2637, 50);
          lcd.setCursor(2 + b * 2, 2); lcd.write(255);
        }
      }
      if (mostrado >= 4 && (long)(agora % per) > 120) mgLeds(-1);
      delay(1);
    }
    mgLeds(-1);
    uint8_t erros = 0;
    for (uint8_t i = 0; i < 4; i++) if (!acertou[i]) erros++;
    if (erros) {
      vidas = (erros >= vidas) ? 0 : vidas - 1;
      mgErro();
      lcd.setCursor(0, 3); lcd.print(F("  Fora do ritmo!   "));
      if (!mgEspera(900)) return MG_SAIR;
    } else {
      per = (per > 340) ? per - 25 : 320;
      if (!mgEspera(400)) return MG_SAIR;
    }
  }
  return pts;
}

// ══════════════════════════ SNAKE ══════════════════════════
// 2 = cima, 8 = baixo, 4 = esquerda, 6 = direita. As bordas dão a volta.
// Pontos = quanto a cobra cresceu. Bater nela mesma = fim.
byte mgCabeca[8] = {0x00, 0x0E, 0x1F, 0x15, 0x1F, 0x1F, 0x0E, 0x00};
byte mgComida[8] = {0x00, 0x04, 0x0E, 0x1F, 0x0E, 0x04, 0x00, 0x00};
static long mgSnake() {
  lcd.createChar(4, mgCabeca);
  lcd.createChar(5, mgComida);
  const uint8_t W = 20, H = 4, MAXC = 80;
  uint8_t corpo[MAXC];                 // corpo[0] = cabeça (índice y*20+x)
  uint8_t len = 3;
  int8_t dir = 0, novaDir = 0;         // 0 dir, 1 baixo, 2 esq, 3 cima
  corpo[0] = 1 * W + 4; corpo[1] = 1 * W + 3; corpo[2] = 1 * W + 2;
  lcd.clear();
  lcd.setCursor(3, 1); lcd.print(F("SNAKE  2 cima"));
  lcd.setCursor(3, 2); lcd.print(F("4 esq 6 dir 8 bx"));
  if (!mgEspera(1500)) return MG_SAIR;
  lcd.clear();
  for (uint8_t i = 0; i < len; i++) {
    lcd.setCursor(corpo[i] % W, corpo[i] / W);
    lcd.write(i == 0 ? byte(4) : byte(255));
  }
  uint8_t comida;
  bool livre;
  do {
    comida = random(W * H); livre = true;
    for (uint8_t i = 0; i < len; i++) if (corpo[i] == comida) livre = false;
  } while (!livre);
  lcd.setCursor(comida % W, comida / W); lcd.write(byte(5));
  unsigned long prox = millis() + 400;
  while (true) {
    char k = teclaLer();
    if (k == '*') return MG_SAIR;
    if (k == '6' && dir != 2) novaDir = 0;
    if (k == '8' && dir != 3) novaDir = 1;
    if (k == '4' && dir != 0) novaDir = 2;
    if (k == '2' && dir != 1) novaDir = 3;
    if (millis() < prox) { delay(2); continue; }
    uint8_t ganho = len - 3;
    prox = millis() + ((ganho < 20) ? 380 - ganho * 11 : 160);
    dir = novaDir;
    int8_t x = corpo[0] % W, y = corpo[0] / W;
    if (dir == 0) x = (x + 1) % W;
    if (dir == 2) x = (x + W - 1) % W;
    if (dir == 1) y = (y + 1) % H;
    if (dir == 3) y = (y + H - 1) % H;
    uint8_t nova = y * W + x;
    bool come = (nova == comida);
    uint8_t ate = come ? len : len - 1;            // o rabo sai do lugar se não comer
    for (uint8_t i = 0; i < ate; i++) if (corpo[i] == nova) {
      lcd.setCursor(x, y); lcd.print('X');
      mgErro(); delay(900);
      return len - 3;
    }
    if (!come) {                                   // apaga o rabo
      uint8_t r = corpo[len - 1];
      lcd.setCursor(r % W, r / W); lcd.print(' ');
    } else if (len < MAXC) {
      len++;
      mgTom(2637, 50);
    }
    for (uint8_t i = len - 1; i > 0; i--) corpo[i] = corpo[i - 1];
    lcd.setCursor(corpo[1] % W, corpo[1] / W); lcd.write(255);
    corpo[0] = nova;
    lcd.setCursor(x, y); lcd.write(byte(4));
    if (come) {
      if (len >= MAXC) return len - 3;              // encheu a tela
      do {
        comida = random(W * H); livre = true;
        for (uint8_t i = 0; i < len; i++) if (corpo[i] == comida) livre = false;
      } while (!livre);
      lcd.setCursor(comida % W, comida / W); lcd.write(byte(5));
    }
  }
}

// ══════════════════════════ CLIQUES ══════════════════════════
// 4 times (A B C D). Contagem 3-2-1 e 10 s: quem apertar mais a sua letra vence.
static long mgCliques() {
  mgTitulo(6);
  uint16_t cont[4] = {0, 0, 0, 0};
  lcd.setCursor(0, 1); lcd.print(F("Cada time = 1 letra"));
  lcd.setCursor(0, 2); lcd.print(F("A  B  C  D"));
  if (!mgEspera(1500)) return MG_SAIR;
  for (int8_t n = 3; n >= 1; n--) {
    lcd.setCursor(0, 3); lcd.print(F("Comeca em ")); lcd.print(n); lcd.print(F("...   "));
    mgTom(1500, 120);
    if (!mgEspera(1000)) return MG_SAIR;
  }
  mgTom(2637, 300);
  lcd.clear();
  unsigned long fim = millis() + 10000UL;
  int mostrado = -1;
  while (millis() < fim) {
    if (keypad.getKeys()) {
      for (uint8_t i = 0; i < LIST_MAX; i++) {
        if (keypad.key[i].stateChanged && keypad.key[i].kstate == PRESSED) {
          char k = keypad.key[i].kchar;
          if (k == '*') return MG_SAIR;
          int8_t c = mgCor(k);
          if (c >= 0 && cont[c] < 999) cont[c]++;
        }
      }
    }
    int falta = (fim - millis()) / 1000 + 1;
    if (falta != mostrado) {
      mostrado = falta;
      lcd.setCursor(0, 0); lcd.print(F("CLIQUES!  Falta ")); lcd.print(falta); lcd.print(F("s "));
    }
    static unsigned long ultDesenho = 0;
    if (millis() - ultDesenho > 120) {
      ultDesenho = millis();
      for (uint8_t c = 0; c < 4; c++) {
        lcd.setCursor((c % 2) * 10, 2 + c / 2);
        lcd.print((char)('A' + c)); lcd.print(F(": ")); lcd.print(cont[c]); lcd.print(F("   "));
      }
    }
  }
  mgTom(300, 500);
  uint16_t maior = 0; int8_t vence = -1; bool empate = false;
  for (uint8_t c = 0; c < 4; c++) {
    if (cont[c] > maior) { maior = cont[c]; vence = c; empate = false; }
    else if (cont[c] == maior && maior > 0) empate = true;
  }
  lcd.setCursor(0, 1);
  if (vence < 0 || empate) lcd.print(F("    ** EMPATE **    "));
  else { lcd.print(F("  VENCEU O TIME ")); lcd.print((char)('A' + vence)); lcd.print(F("!  ")); }
  for (uint8_t c = 0; c < 4; c++) {
    lcd.setCursor((c % 2) * 10, 2 + c / 2);
    lcd.print((char)('A' + c)); lcd.print(F(": ")); lcd.print(cont[c]); lcd.print(F("   "));
  }
  if (vence >= 0 && !empate) { mgLeds(vence); mgTom(2637, 400); }
  delay(3000);
  mgLeds(-1);
  return 0;
}

// ══════════════════════════ SIMON DUELO ══════════════════════════
// Cada time entra apertando sua letra (A B C D). Com 2 ou mais, começa 4 s
// depois do último que entrou. Na sua vez, o time repete a sequência; errou
// ou demorou mais de 9 s, sai. O último que sobrar vence.
static long mgSimonDuelo() {
  mgTitulo(7);
  bool dentro[4] = {false, false, false, false};
  uint8_t qtd = 0;
  unsigned long ultimoEntrou = 0;
  lcd.setCursor(0, 1); lcd.print(F("Times: aperte a sua"));
  lcd.setCursor(0, 2); lcd.print(F("letra pra entrar"));
  while (true) {
    char k = teclaLer();
    if (k == '*') return MG_SAIR;
    int8_t c = mgCor(k);
    if (c >= 0 && !dentro[c]) {
      dentro[c] = true; qtd++; ultimoEntrou = millis();
      mgLeds(c); mgTom(MG_TOM[c], 120); delay(150); mgLeds(-1);
      lcd.setCursor(0, 3); lcd.print(F("Dentro: "));
      for (uint8_t i = 0; i < 4; i++) lcd.print(dentro[i] ? (char)('A' + i) : '-');
    }
    if (qtd >= 2) {
      long falta = 4000L - (long)(millis() - ultimoEntrou);
      lcd.setCursor(14, 3); lcd.print(F("em ")); lcd.print(falta > 0 ? falta / 1000 + 1 : 0); lcd.print(' ');
      if (falta <= 0) break;
      if (qtd == 4) { if (!mgEspera(1000)) return MG_SAIR; break; }
    }
    delay(5);
  }
  uint8_t seq[40];
  uint8_t n = 0;
  int8_t vez = -1;
  while (true) {
    if (n < 40) seq[n++] = random(4);
    for (uint8_t t = 0; t < 4; t++) {
      if (!dentro[t]) continue;
      if (qtd <= 1) break;
      vez = t;
      lcd.clear();
      lcd.setCursor(0, 0); lcd.print(F("SIMON DUELO  Rod ")); lcd.print(n);
      lcd.setCursor(0, 1); lcd.print(F("VEZ DO TIME ")); lcd.print((char)('A' + t));
      mgPainel(-1);
      if (!mgEspera(1200)) return MG_SAIR;
      uint16_t on = (n < 20) ? 480 - n * 12 : 240;
      for (uint8_t i = 0; i < n; i++) {
        if (!mgAcende(seq[i], on)) return MG_SAIR;
        if (!mgEspera(120)) return MG_SAIR;
      }
      lcd.setCursor(0, 1); lcd.print(F("TIME ")); lcd.print((char)('A' + t)); lcd.print(F(": REPITA!   "));
      bool errou = false;
      for (uint8_t i = 0; i < n && !errou; i++) {
        unsigned long t0 = millis();
        int8_t c = -1;
        while (c < 0 && millis() - t0 < 9000UL) {
          char k = teclaLer();
          if (k == '*') return MG_SAIR;
          c = mgCor(k);
          delay(2);
        }
        if (c != seq[i]) errou = true;
        else if (!mgAcende(c, 140)) return MG_SAIR;
      }
      if (errou) {
        dentro[t] = false; qtd--;
        mgErro();
        lcd.setCursor(0, 1); lcd.print(F("TIME ")); lcd.print((char)('A' + t)); lcd.print(F(" FORA!       "));
        if (!mgEspera(1500)) return MG_SAIR;
      } else {
        mgAcerto();
        if (!mgEspera(500)) return MG_SAIR;
      }
    }
    if (qtd <= 1) break;
  }
  int8_t vence = -1;
  for (uint8_t t = 0; t < 4; t++) if (dentro[t]) vence = t;
  lcd.clear();
  lcd.setCursor(0, 1);
  if (vence >= 0) {
    lcd.print(F("  VENCEU O TIME ")); lcd.print((char)('A' + vence)); lcd.print('!');
    lcd.setCursor(0, 2); lcd.print(F("  Sequencia: ")); lcd.print(n);
    mgLeds(vence); mgTom(2637, 400);
  } else {
    lcd.print(F("  Ninguem venceu"));
  }
  delay(3000);
  mgLeds(-1);
  return 0;
}

// ══════════════════════════ MENU ══════════════════════════
static long mgJoga(uint8_t j) {
  switch (j) {
    case 0: return mgGenius();
    case 1: return mgCorrida();
    case 2: return mgToupeira();
    case 3: return mgReacao();
    case 4: return mgRitmo();
    case 5: return mgSnake();
    case 6: return mgCliques();
    case 7: return mgSimonDuelo();
  }
  return 0;
}

// Placares: * / # troca de jogo, C sai
static void mgVerPlacares() {
  uint8_t j = 0;
  bool mostrar = true;
  while (true) {
    if (mostrar) {
      mostrar = false;
      mgMostraPlacar(j, -1);
      lcd.setCursor(19, 0); lcd.print('>');
    }
    char k = getKeyWithBeep();
    if (k == '#') { j = (j + 1) % MG_COM_PLACAR; mostrar = true; }
    else if (k == '*') { j = (j + MG_COM_PLACAR - 1) % MG_COM_PLACAR; mostrar = true; }
    else if (k == 'C' || k == 'A') return;
    delay(30);
  }
}

void modeMinigames() {
  mgPlacarIniciar();
  int sel = 0;
  const int total = MG_JOGOS + 1;     // + PLACARES
  bool mostrar = true;
  while (true) {
    if (mostrar) {
      mostrar = false;
      char nome[14];
      mgNome(sel, nome);
      lcd.clear();
      lcd.setCursor(0, 0); lcd.print(F("==== MINIGAMES ===="));
      lcd.setCursor(1, 1); lcd.print(sel + 1); lcd.print('-'); lcd.print(nome);
      lcd.setCursor(0, 2); lcd.print(F("--------------------"));
      lcd.setCursor(0, 3); lcd.print(F("A=OK C=Sai  *<< #>>"));
      mgLeds(-1);
    }
    char k = getKeyWithBeep();
    if (k == '#') { sel = (sel + 1) % total; mostrar = true; }
    else if (k == '*') { sel = (sel + total - 1) % total; mostrar = true; }
    else if (k >= '1' && k <= '9') { sel = k - '1'; mostrar = true; k = 'A'; }
    if (k == 'C') break;
    if (k == 'A') {
      if (sel == MG_JOGOS) { mgVerPlacares(); mostrar = true; continue; }
      // joga (A = de novo, C = volta ao menu)
      while (true) {
        long pts = mgJoga(sel);
        mgLeds(-1);
        stopTone();
        if (pts == MG_SAIR) break;
        if (sel < MG_COM_PLACAR) {
          lcd.clear();
          lcd.setCursor(0, 1); lcd.print(F("  FIM!  Pontos: ")); lcd.print(pts);
          delay(1500);
          while (teclaLer()) delay(10);
          int8_t pos = mgRegistra(sel, (uint16_t)pts);
          mgMostraPlacar(sel, pos);
          lcd.setCursor(0, 0); lcd.print(F("A=De novo  C=Volta  "));
        } else {
          lcd.clear();
          lcd.setCursor(0, 1); lcd.print(F("   Jogar de novo?")); 
          lcd.setCursor(0, 3); lcd.print(F("A=De novo  C=Volta"));
        }
        char r = 0;
        while (r != 'A' && r != 'C') { r = getKeyWithBeep(); delay(20); }
        if (r == 'C') break;
      }
      mostrar = true;
    }
    delay(30);
  }
  mgLeds(-1);
  setLED(blueLedPin, HIGH);
}

// ══════════════════════════════════════════════════════════════════════════
// FIM DO CÓDIGO COMPLETO - ANTICHEAT RONIN v9.3.4 SOM
// ══════════════════════════════════════════════════════════════════════════