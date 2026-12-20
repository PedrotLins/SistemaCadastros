#include "Produto.h"
#include <iostream>

Produto::Produto(const std::string& nome, double preco, int quantidade)
    : Cadastro(nome), preco(preco), quantidade(quantidade) {}

void Produto::exibirDados() const {
    std::cout << "Produto: " << getNome() << '\n';
    std::cout << "Preco: R$ " << preco << '\n';
    std::cout << "Quantidade: " << quantidade << '\n';
}
