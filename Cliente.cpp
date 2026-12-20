#include "Cliente.h"
#include <iostream>

Cliente::Cliente(const std::string& nome,
                 const std::string& telefone,
                 const std::string& email)
    : Cadastro(nome), telefone(telefone), email(email) {}

void Cliente::exibirDados() const {
    std::cout << "Cliente: " << getNome() << '\n';
    std::cout << "Telefone: " << telefone << '\n';
    std::cout << "Email: " << email << '\n';
}
