#include <cstdio>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Не вказано файл\n");
        return 1;
    }

    FILE* file = fopen(argv[1], "r");
    if (!file) {
        fprintf(stderr, "Помилка відкриття файлу\n");
        return 1;
    }

    fseek(file, 0, SEEK_SET);

    int ch;
    while ((ch = fgetc(file)) != EOF) {
        fputc(ch, stdout);
    }

    fclose(file);
    return 0;
}
