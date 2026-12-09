# Competitive Programming Solutions

Repositório pessoal com soluções de exercícios de lógica, algoritmos e estruturas de dados, focado principalmente em **C** (e ocasionalmente **Python**) para construir base sólida de programação e resolução de problemas.

## Plataformas

| Plataforma | Pasta | Linguagens | Observações |
| --- | --- | --- | --- |
| **Beecrowd** | [`BEECROWD/C/`](BEECROWD/C) | C | 10 soluções + 1 em andamento (`1024incompleto.c`) |
| **Neps Academy** | [`neps_academy/`](neps_academy) | C, Python | 6 problemas (7 arquivos, incluindo `324` em C e Python) |
| **Exercism** | [`EXERCISM/C/`](EXERCISM/C) | C | `Difference_of_squares` |
| **Estudos**   

## Estrutura

```text
competitive-programming-solutions/
├── BEECROWD/
│   └── C/                  # Exercícios numerados por ID do Beecrowd
├── EXERCISM/
│   └── C/
│       └── Difference_of_squares/
├── neps_academy/           # Exercícios numerados por ID do Neps Academy
├── Estudos/         #Estudos para melhorar nas questões 
└── README.md
```

## Como executar localmente

### Soluções em C

```bash
gcc -O2 -Wall -Wextra -std=c17 BEECROWD/C/1007.c -o /tmp/sol && /tmp/sol
```

*(Caso alguma solução utilize `<math.h>`, adicione `-lm` ao comando de compilação.)*

### Soluções em Python

```bash
python3 neps_academy/324.py
```

## Padrão dos arquivos

* Os arquivos em **Beecrowd** e **Neps Academy** são nomeados pelo número oficial do problema na plataforma (ex.: `1238.c`, `463.c`).
* Exercícios inacabados ou em revisão recebem sufixo explícito (ex.: `1024incompleto.c`).
