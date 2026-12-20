#include "SistemaCadastro.h"

#include <cmath>
#include <iostream>
#include <sstream>
#include <string>

namespace {
    int lerInteiro(const std::string& mensagem, int minimo) {
        std::string entrada;
        int valor;

        while (true) {
            std::cout << mensagem;

            if (!std::getline(std::cin, entrada)) {
                return minimo;
            }

            std::stringstream fluxo(entrada);
            char extra;

            if ((fluxo >> valor) && !(fluxo >> extra) && valor >= minimo) {
                return valor;
            }

            std::cout << "Entrada invalida. Digite um numero inteiro maior ou igual a "
                      << minimo << ".\n";
        }
    }

    double lerPreco(const std::string& mensagem) {
        std::string entrada;
        double valor;

        while (true) {
            std::cout << mensagem;

            if (!std::getline(std::cin, entrada)) {
                return 0.0;
            }

            std::stringstream fluxo(entrada);
            char extra;

            if ((fluxo >> valor) && !(fluxo >> extra) &&
                std::isfinite(valor) && valor >= 0.0) {
                return valor;
            }

            std::cout << "Preco invalido. Digite um valor numerico maior ou igual a zero.\n";
        }
    }
}

void SistemaCadastro::cadastrarCliente() {
    std::string nome;
    std::string telefone;
    std::string email;

    std::cout << "\nNome: ";
    std::getline(std::cin, nome);

    std::cout << "Telefone: ";
    std::getline(std::cin, telefone);

    std::cout << "Email: ";
    std::getline(std::cin, email);

    if (nome.empty()) {
        std::cout << "O nome nao pode ficar vazio. Cadastro cancelado.\n";
        return;
    }

    clientes.emplace_back(nome, telefone, email);
    std::cout << "\nCliente cadastrado!\n";
}

void SistemaCadastro::cadastrarProduto() {
    std::string nome;

    std::cout << "\nNome do produto: ";
    std::getline(std::cin, nome);

    if (nome.empty()) {
        std::cout << "O nome nao pode ficar vazio. Cadastro cancelado.\n";
        return;
    }

    const double preco = lerPreco("Preco (use ponto para decimais): ");
    const int quantidade = lerInteiro("Quantidade: ", 0);

    produtos.emplace_back(nome, preco, quantidade);
    std::cout << "\nProduto cadastrado!\n";
}

void SistemaCadastro::exibirCadastro(const Cadastro& cadastro) const {
    cadastro.exibirDados();
}

void SistemaCadastro::listarClientes() const {
    if (clientes.empty()) {
        std::cout << "\nNenhum cliente cadastrado.\n";
        return;
    }

    for (std::size_t i = 0; i < clientes.size(); ++i) {
        std::cout << "\n" << i + 1 << " - ";
        exibirCadastro(clientes[i]);
    }
}

void SistemaCadastro::listarProdutos() const {
    if (produtos.empty()) {
        std::cout << "\nNenhum produto cadastrado.\n";
        return;
    }

    for (std::size_t i = 0; i < produtos.size(); ++i) {
        std::cout << "\n" << i + 1 << " - ";
        exibirCadastro(produtos[i]);
    }
}

void SistemaCadastro::excluirCliente() {
    if (clientes.empty()) {
        std::cout << "\nNao ha clientes para excluir.\n";
        return;
    }

    std::cout << "\nClientes cadastrados:\n";
    for (std::size_t i = 0; i < clientes.size(); ++i) {
        std::cout << i + 1 << " - " << clientes[i].getNome() << '\n';
    }

    const int indice = lerInteiro("Numero do cliente que deseja excluir: ", 1);

    if (static_cast<std::size_t>(indice) > clientes.size()) {
        std::cout << "Numero de cliente inexistente.\n";
        return;
    }

    clientes.erase(clientes.begin() + (indice - 1));
    std::cout << "Cliente excluido!\n";
}

void SistemaCadastro::excluirProduto() {
    if (produtos.empty()) {
        std::cout << "\nNao ha produtos para excluir.\n";
        return;
    }

    std::cout << "\nProdutos cadastrados:\n";
    for (std::size_t i = 0; i < produtos.size(); ++i) {
        std::cout << i + 1 << " - " << produtos[i].getNome() << '\n';
    }

    const int indice = lerInteiro("Numero do produto que deseja excluir: ", 1);

    if (static_cast<std::size_t>(indice) > produtos.size()) {
        std::cout << "Numero de produto inexistente.\n";
        return;
    }

    produtos.erase(produtos.begin() + (indice - 1));
    std::cout << "Produto excluido!\n";
}

void SistemaCadastro::executar() {
    int opcao = 0;

    do {
        std::cout << "\n========== SISTEMA DE CADASTROS ==========\n";
        std::cout << "1 - Cadastrar cliente\n";
        std::cout << "2 - Listar clientes\n";
        std::cout << "3 - Cadastrar produto\n";
        std::cout << "4 - Listar produtos\n";
        std::cout << "5 - Excluir cliente\n";
        std::cout << "6 - Excluir produto\n";
        std::cout << "7 - Sair\n";

        opcao = lerInteiro("Escolha: ", 1);

        switch (opcao) {
            case 1:
                cadastrarCliente();
                break;
            case 2:
                listarClientes();
                break;
            case 3:
                cadastrarProduto();
                break;
            case 4:
                listarProdutos();
                break;
            case 5:
                excluirCliente();
                break;
            case 6:
                excluirProduto();
                break;
            case 7:
                std::cout << "\nEncerrando...\n";
                break;
            default:
                std::cout << "\nOpcao invalida!\n";
        }
    } while (opcao != 7);
}
