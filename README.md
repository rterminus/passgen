# Introduction

Gerador de senha de linha de comando.
A ferramenta permite gerar senhas baseadas em 9 grupos distintos de caracteres, calcular a entropia e avaliar a força da senha gerada.

# Author(s)

Júlia de Medeiros Borba - borba.julia06@gmail.com  
Luiz Renan da Silva Pontes - luizrenanpontes@gmail.com

# Problems found or limitations

## Problemas

Não foram encontrados bugs impeditivos ou falhas de segmentação durante os testes de estresse.

## Limitações

A lógica que fizemos para ler as opções do terminal (com vários `if/else` e arrays de tamanho fixo) foi feita sob medida para os 9 grupos do projeto. Funciona perfeitamente agora, mas se no futuro quiséssemos adicionar 50 grupos novos, teríamos que reescrever essa parte para algo mais dinâmico.

# Grading

Preencha os itens que você implementou, indicando qual a nota esperada para cada item.

| Item                                             | Valor máximo | Valor esperado |
| ------------------------------------------------ | :----------: | :------------: |
| Interface de acordo com o especificado           |      20      |       20       |
| Seleciona caracteres dos grupos adequadamente    |      15      |       15       |
| Apresenta a tela de ajuda quando solicitado      |      5       |       5        |
| Trata os erros de entrada corretamente           |      12      |       12       |
| Avalia a qualidade da senha com 5 categorias     |      10      |       10       |
| Implementa os 9 grupos de caracteres solicitados |      18      |       18       |
| Utiliza corretamente a aleatoriedade             |      10      |       10       |

# Compiling and Running

O projeto utiliza CMake para compilação.  
Certifique-se de estar na raiz do repositório e execute:

```
# 1. Gera os arquivos de build em uma pasta separada
cmake -S . -B build

# 2. Gerencia a compilação do código-fonte
cmake --build build
```

Após a compilação, o executável estará disponível no diretório `build`.

Exemplos de execuções:

```
./build/passgen --len 20 -ludopqsm --math --braces
./build/passgen --len 2 -a -f
./build/passgen --len 15 --all-groups --verbose
```
