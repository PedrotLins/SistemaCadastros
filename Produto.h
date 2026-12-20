#ifndef PRODUTO_H
#define PRODUTO_H

#include "Cadastro.h"

class Produto : public Cadastro {
private:
    double preco;
    int quantidade;

public:
    Produto(const std::string& nome, double preco, int quantidade);

    void exibirDados() const override;
};

#endif