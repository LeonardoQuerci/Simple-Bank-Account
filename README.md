# 🏦 Simple Bank Account System (C)

Este repositório contém uma implementação de um sistema bancário simples em **C**, focado na aplicação de conceitos fundamentais de **Engenharia de Software** e **Segurança de Dados**.

## 🛠️ Diferenciais Técnicos

Diferente de implementações básicas, este projeto utiliza padrões profissionais:

* **Encapsulamento via Opaque Pointers:** A estrutura da conta (`Account`) é privada (definida apenas no `.c`). Isso impede que o saldo ou o ID sejam manipulados externamente sem passar pelas funções de validação, garantindo a integridade dos dados.
* **TAD (Tipo Abstrato de Dados):** Separação clara entre interface (`account.h`) e implementação (`account.c`).
* **Gestão de Memória Dinâmica:** Uso de `malloc` e `free` para criação e destruição de objetos, evitando vazamentos de memória (*memory leaks*).
* **Princípios de Cibersegurança:** O código foi desenhado para impedir estados inválidos, como saldo negativo não autorizado ou depósitos de valores inconsistentes.

## 📂 Estrutura de Arquivos

* `account.h`: Cabeçalho com a interface pública e protótipos.
* `account.c`: Implementação da lógica de negócio e estrutura oculta.
* `main.c`: Fluxo principal de execução e interação com o usuário.
