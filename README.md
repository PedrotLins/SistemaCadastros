# Sistema de Cadastros em C++

Projeto de terminal desenvolvido em C++ para realizar o gerenciamento básico de clientes e produtos.

## Funcionalidades

- Cadastrar clientes com nome, telefone e e-mail.
- Listar os clientes cadastrados.
- Cadastrar produtos com nome, preço e quantidade.
- Listar os produtos cadastrados.
- Excluir clientes e produtos pelo número exibido na listagem.
- Validar entradas numéricas e impedir nomes vazios.

## Organização dos arquivos

| Arquivo | Responsabilidade |
|---|---|
| `main.cpp` | Inicializa e executa o sistema. |
| `Cadastro.h` / `Cadastro.cpp` | Define a classe base abstrata `Cadastro`. |
| `Cliente.h` / `Cliente.cpp` | Define a classe `Cliente`. |
| `Produto.h` / `Produto.cpp` | Define a classe `Produto`. |
| `SistemaCadastro.h` / `SistemaCadastro.cpp` | Implementa o menu e as operações do sistema. |

## Conceitos utilizados

- Programação Orientada a Objetos (POO).
- Classes, objetos, herança e métodos virtuais.
- Classe base abstrata e sobrescrita de métodos (`override`).
- `std::vector` para armazenar os cadastros durante a execução.
- Validação de entrada com `std::getline` e `std::stringstream`.

## Requisitos

- Compilador C++ com suporte a C++17 ou superior, como o g++.

## Como compilar e executar

### Windows (MinGW / g++)

No terminal, dentro da pasta do projeto, execute:

```bash
g++ -std=c++17 main.cpp Cadastro.cpp Cliente.cpp Produto.cpp SistemaCadastro.cpp -o SistemaCadastros.exe
```

Depois, execute:

```powershell
.\SistemaCadastros.exe
```

### Linux

```bash
g++ -std=c++17 main.cpp Cadastro.cpp Cliente.cpp Produto.cpp SistemaCadastro.cpp -o SistemaCadastros
./SistemaCadastros
```

## Observação

Os dados são armazenados em memória durante a execução. Portanto, os cadastros não são mantidos quando o programa é encerrado.
