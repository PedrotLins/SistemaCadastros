#ifndef SISTEMACADASTRO_H
#define SISTEMACADASTRO_H


#include <vector>
#include "Cliente.h"
#include "Produto.h"

class SistemaCadastro {
private:
    std::vector<Cliente> clientes;
    std::vector<Produto> produtos;

    void cadastrarCliente();
    void cadastrarProduto();

    void listarClientes() const;
    void listarProdutos() const;

    void excluirCliente();
    void excluirProduto();

    void exibirCadastro(const Cadastro& cadastro) const;

public:
    void executar();
};

#endif