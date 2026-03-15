struct arv {
char info;
struct arv* esq;
struct arv* dir;
};

typedef struct arv Arv;
//Cria uma arvore vazia
Arv* arv_criavazia (void);
//cria uma arvore com a informacao do nó raiz c, e com subárvores esq e dir
Arv* arv_cria (char c, Arv* e, Arv* d);
//libera o espaço de memoria ocupado pela arvore a
Arv* arv_libera (Arv* a);
//retorna true se a arvore for vazia e false caso contrario
Arv* arv_vazia (Arv* a);
//indica a ocorrencia (1) ou nao (0) do caracter c na arvore a
int arv_pertence (Arv* a, char c);
//imprime as informacoes dos nos da arvore, seguindo o caminho do no raiz
void arv_imprime (Arv* a);
//insere um valor inteiro na arvore
Arv* arv_inserir(Arv* a, int valor);
//função de busca
int arv_busca(Arv* a, int valor);