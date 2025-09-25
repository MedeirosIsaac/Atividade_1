# Atividade_1
Repositório voltado para as atividades da disciplina IMD0029 - Estrutura de Dados Básicas I

5.1 Primeira versão defeituosa

O código encontra a primeira versão defeituosa em um sistema de versionamento usando busca binária onde será dividido a lista de dados em pedaços menores para minimizar o número de verificações. A função simula a API isBadVersion() para determinar se uma versão é defeituosa. O parâmetro int “representa o número total de versões disponíveis, de 1 à n, e com retorno int para o número da primeira versão. Dessa forma podemos demostrar do seguinte modo, 

Conjunto total de versões(ordenado): [1, 2, 3, 4, 5, 6, 7, 8, 9, 10]
Alvo: Encontrar a primeira versão defeituosa (4)

meio = (inicio + fim) / 2; 
As atribuições de meio serão feitas com a metade do primeiro e último elemento do conjunto, será atribuído com int pois pegamos apenas a parte inteira.

Iteração 1: meio = 5 ->  isBadVersion(5) = true -> busca em [1, 4]

```
if (isBadVersion(meio)){
           bad = meio;
           fim = meio - 1;
       } else {
           inicio = meio + 1;
       }
```
Caso o elemento do meio não seja o alvo, mas seja maior que o valor de referência atribuído na API, as outras versões também serão, e o vetor é deslocado para esquerda e fim se torna a posição anterior ao meio, e será refeita a atribuição do “meio”, para verificação se existem mais versões defeituosas anteriormente. Caso contrário o vetor é deslocado à direita em busca de versões defeituosas em posições maiores. 

Desse modo o código segue a seguinte ideia, 

Iteração 2: meio = 2 -> isBadVersion(2) = false -> busca em [3, 4]  
Iteração 3: meio = 3 -> isBadVersion(3) = false -> busca em [4, 4]
Iteração 4: meio = 4 -> isBadVersion(4) = true -> encontrado!



5.2 Equipes iguais e diversas

Função de ordenação void bubblesort  iterar verificando o tamanho de cada dado/informação presente em cada posição do vetor. Caso o número na posição vetor[1] for menor que a informação atual vetor[0] então, move o dado da posição 1 para a posição 0. Caso contrário, mantém os dados nas mesmas posições e segue para a próxima verificação. E a busca sequencial, usa da ordenação para encontrar o valor “n” de forma linear.
Desse modo a contagem distinta de especialidades usa dessas funções para encontrar valores que não repetem na sequência, ou seja, elimina as duplicatas.

Num determinado arr = [1, 2, 2, 3] teremos,
contador inicia com 1 pois caso o vetor não seja vazio, teremos uma especializada contabilizada, 

i=1: arr[1]=2 -> busca em [1] -> 2 não encontrado -> contador=1
i=2: arr[2]=2 -> busca em [1,2] -> 2 encontrado (seq) -> contador=2 \\ valor da busca seq incrementa  
i=3: arr[3]=3 -> busca em [1,2,2] -> 3 não encontrado -> contador=2
i=4: arr[4]=3 -> busca em [1,2,2,3] -> 3 encontrado (seq) -> contador=3

5.3 Contagem Recursiva

A função recursão, irá contar a ocorrência de um caractere “alvo” em uma string usando recursividade, dividindo o problema em casos menores.

recursao("banana", 'a')
'b' != 'a' -> contador = 0
+ recursao("anana", 'a')

'a' == 'a' -> contador = 1  
 + recursao("nana", 'a')

'n' != 'a' -> contador = 0
+ recursao("ana", 'a')

'a' == 'a' -> contador = 1
+ recursao("na", 'a')

'n' != 'a' -> contador = 0
+ recursao("a", 'a')

'a' == 'a' -> contador = 1
+ recursao(“vazio", 'a')
 caso base -> retorna 0

A pilha é chamada de volta somando cada valor,
 = 1 + 0 = 1
 = 0 + 1 = 1
 = 1 + 1 = 2
 = 0 + 2 = 2
 = 1 + 2 = 3
 = 0 + 3 = 3

