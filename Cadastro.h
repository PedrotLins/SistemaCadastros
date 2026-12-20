#ifndef CADASTRO_H
#define CADASTRO_H

#include <string>

class Cadastro {
private:
    std::string nome;

public:
    explicit Cadastro(const std::string& nome);

    std::string getNome() const;

    virtual void exibirDados() const = 0;
    virtual ~Cadastro() = default;
};
#endif