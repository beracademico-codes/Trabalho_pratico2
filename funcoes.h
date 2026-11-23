
#ifndef FUNCOES.H
#define FUNCOES.H

//funcoes efetivas para uso
int menu();
viatura_t nova_viatura();
ocorrencia_t nova_ocorrencia();
no_viatura_t novo_no_viatura(viatura_t viatura);
no_ocorrencia_t novo_no_ocorrencia(ocorrencia_t ocorrencia);


//menu 1
void print_cadastros(struct viaturas);
struct dados_registros cadastrar_viatura(struct dados_registros , struct viaturas);
void buscar_ativas(struct dados_registros);
void buscar_modelo(struct dados_registros);
int dar_baixa(struct dados_registros);
void buscar_codigo(struct dados_registros);
//menu 2
void print_ocorrencias(struct ocorrencias);
struct dados_registros cadastrar_ocorrencia(struct dados_registros , struct ocorrencias);
void listar_atendidas(struct dados_registros);
void listar_pendentes(struct dados_registros);
void buscar_tipo_ocorrencia(struct dados_registros);
void buscar_codigo_ocorrencia(struct dados_registros);
//menu 3
struct ocorrencias atendimento_de_ocorrencia(struct ocorrencias , int);
void listar_ocorrencias_viatura(struct dados_registros, int);
void listar_ocorrencias_tipo(struct dados_registros, string);
void listar_intervalo_de_data(struct dados_registros, struct data, struct data);


int menu();
jogo_t novo_jogo();
no_t *novo_no(jogo_t jogo);
void inserir_jogo_lista_inicio(no_t *no, no_t **lista);
void inserir_jogo_lista_fim(no_t *no, no_t **lista);
no_t* localizar_ultimo_no_na_lista(no_t *lista);
void mostrar_dados_jogo(jogo_t);
no_t* localizar_jogo_por_nome(string nome, no_t **lista);
void excluir_no_lista(no_t *no, no_t **lista);
void formatar_maiusculo(string str);
void retira_enter(string str);
void listar_jogos_cadastrados(no_t *lista);
int sub_menu_cadastro();
void exportar_dados_arquivo_texto(char *nome, no_t *lista);

#endif