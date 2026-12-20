#include "Cadastro.h"

Cadastro::Cadastro(const std::string& nome) : nome(nome) {}

std::string Cadastro::getNome() const {
    return nome;
}
