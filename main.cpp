#include <iostream>
using namespace std;

// Struct para armazenar resultados
struct Resultado {
    bool tamanhoValido;
    bool temMaiuscula;
    bool temMinuscula;
    bool temEspecial;
};

// Funçoes
bool validarTamanho(const char senha[]) {
    int tamanho = 0;

    for (int i = 0; senha[i] != '\0'; i++) {
        tamanho++;
    }

    return tamanho >= 8;
}

bool verificarMaiuscula(const char senha[]) {
    for (int i = 0; senha[i] != '\0'; i++) {
        if (senha[i] >= 'A' && senha[i] <= 'Z') {
            return true;
        }
    }
    return false;
}

bool verificarMinuscula(const char senha[]) {
    for (int i = 0; senha[i] != '\0'; i++) {
        if (senha[i] >= 'a' && senha[i] <= 'z') {
            return true;
        }
    }
    return false;
}

bool verificarEspecial(const char senha[]) {
    for (int i = 0; senha[i] != '\0'; i++) {
        if (!(senha[i] >= 'A' && senha[i] <= 'Z') &&
            !(senha[i] >= 'a' && senha[i] <= 'z') &&
            !(senha[i] >= '0' && senha[i] <= '9')) {
            return true;
        }
    }
    return false;
}

int main() {
    char senha[100];

    Resultado r;

    cout << "Digite a senha: ";
    cin >> senha;

    r.tamanhoValido = validarTamanho(senha);
    r.temMaiuscula = verificarMaiuscula(senha);
    r.temMinuscula = verificarMinuscula(senha);
    r.temEspecial = verificarEspecial(senha);

    if (r.tamanhoValido && r.temMaiuscula && r.temMinuscula && r.temEspecial) {
        cout << "Senha forte e valida!" << endl;
    } else {
        cout << "Senha invalida:" << endl;

        if (!r.tamanhoValido)
            cout << "- Deve ter pelo menos 8 caracteres" << endl;

        if (!r.temMaiuscula)
            cout << "- Deve conter letra maiuscula" << endl;

        if (!r.temMinuscula)
            cout << "- Deve conter letra minuscula" << endl;

        if (!r.temEspecial)
            cout << "- Deve conter caractere especial" << endl;
    }

    return 0;
}
