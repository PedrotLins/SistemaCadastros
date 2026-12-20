#ifndef CLIENTE_H
#define CLIENTE_H

#include "Cadastro.h"
#include <string>

class Cliente : public Cadastro {
private:
    std::string telefone;
    std::string email;

public:
    Cliente(const std::string& nome,
            const std::string& telefone,
            const std::string& email);

    void exibirDados() const override;
};
#endif