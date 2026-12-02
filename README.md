# Sistema de Controle de Estoque e Relatórios em C

Aplicação de linha de comando em linguagem C desenvolvida para gerenciar cadastro de produtos, baixa de estoque, consulta de itens e emissão de relatórios de estoque e saídas. O sistema opera em loop com menu interativo em português e organiza cada operação em funções dedicadas.

## Funcionalidades

* **Cadastro de produtos:** Registra nome, código, preço unitário e quantidade inicial em estoque para múltiplos itens.
* **Baixa de estoque e registro de venda:** Valida a disponibilidade em estoque antes de descontar unidades, calcula o valor total da saída e registra o nome do cliente comprador.
* **Consultas e relatórios:** Permite buscar produtos por nome ou código para visualizar dados de estoque, consultar relatório de itens e emitir relatório de saídas com unitário, quantidade vendida, comprador e total da venda.

## Tecnologias e Estrutura

* **Linguagens e ferramentas:** Linguagem C (`stdio.h`, `locale.h`, `stdlib.h`, `ctype.h`, `string.h`) em aplicação de console.
* **Organização dos arquivos:** Todo o código encontra-se em `Relatório Final.c`, dividido entre variáveis globais, funções modulares (`cadastro`, `baixa`, `consulta`, `itens`, `saida`) e o menu principal em `main`.

## Como Executar

1. Clone ou baixe este repositório para a sua máquina local.
2. Prepare o ambiente conforme o tipo do projeto:
   * Abra um terminal na pasta do arquivo e compile `Relatório Final.c` com um compilador C (como `gcc "Relatório Final.c" -o relatorio`).
   * Execute o executável gerado no terminal (`relatorio.exe` no Windows ou `./relatorio` em sistemas Unix).
3. Teste os fluxos principais cadastrando produtos na opção `1`, realizando baixas na opção `2` e conferindo consultas e relatórios nas opções `3`, `4` e `5`.

## Aprendizados

Reforçou na prática o uso de estruturas de repetição e decisão, passagem e manipulação de vetores e strings em C, validação de entradas e divisão de um programa de console em funções por responsabilidade.
