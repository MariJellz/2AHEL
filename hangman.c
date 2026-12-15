#include <stdio.h>
#include <stdlib.h>

const char *image[] = {
    "+--------+", 
    "|        |", 
    "|        O", 
    "|       / \\", 
    "|       / \\", 
    "|"
};

struct HangmanWord {
    char *secret;
    char *guessed;
};

void paint(const char **image, int n) {
    for (int i = 0; i < n; i++)
        printf("%s\n", image[i]);
}

int strlen(const char *wort) {
    int sz = 0;
    for (; wort[sz] != '\0'; sz++)
        ;
    return sz;
}

int check(const struct HangmanWord *hw) {
    for (int i = 0; i < strlen(hw->secret); i++) 
        if (hw->secret[i] != hw->guessed[i])
            return 0;
    return 1;
}

void dump(const char *wort) {
    for (int i = 0; wort[i] != '\0'; i++) {
        printf("%c ", wort[i]);
    }
    printf("\n");
}

int is_upper(const char c) {
    return c >= 'A' && c <= 'Z';
}

int is_lower(const char c) {
    return c >= 'a' && c <= 'z';
}

char normalize(const char c) {
    if (!is_upper(c) && !is_lower(c)) // !(is_upper(c) || is_lower(c)) -> De Morgan
        return -1;
    if (is_upper(c))
        return c + ('a' - 'A');
    else
        return c;
}

int reveal(const struct HangmanWord *hw, const char c) {
    if (strlen(hw->secret) == 0 || strlen(hw->secret) != strlen(hw->guessed))
        return -1;
    int hits = 0;
    for (int i = 0; hw->secret[i] != '\0'; i++) {
        if (hw->secret[i] == c) {
            hw->guessed[i] = c;
            hits++;
        }
    }
    return hits;
}

char* init(const int sz, const char c) {
    char *wort = malloc(sizeof(char)*sz + 1);
    for (int i = 0; i < sz; i++) {
        wort[i] = c;
    }
    wort[sz] = '\0';
    return wort;
}

char ask() {
    char c;
    printf("Enter a letter: ");
    scanf(" %c", &c); 
    return c;
}

// TODO: Abbruch wenn Wort gleich
int main() {
    struct HangmanWord hw = {
        .secret = "REDBULL4EVER",
        .guessed = init(strlen(hw.secret), '?') 
    };

    const int trials = 10;
    for (int i = 0; i < trials || !check(&hw);) {
        dump(hw.guessed);
        i += reveal(&hw, ask()) == 0;
        paint(image, i);
    }

    free(hw.guessed);
    return 0;
}