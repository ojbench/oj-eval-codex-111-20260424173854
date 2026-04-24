// Header-only implementation of strtok, no std headers, no global variables.
// Implements C strtok semantics with function-local static state.

static int __is_delim(char c, const char * __restrict delim) {
    if (delim == 0) return 0;
    const char *d = delim;
    while (*d) {
        if (*d == c) return 1;
        ++d;
    }
    return 0;
}

char *strtok(char * __restrict str, const char * __restrict delim) {
    static char *next = 0; // function-local static state

    char *s = (str != 0 ? str : next);
    if (s == 0) return 0;

    // Skip leading delimiters
    while (*s && __is_delim(*s, delim)) ++s;

    // If end reached, clear state and return null
    if (*s == '\0') { next = 0; return 0; }

    // Mark start of token
    char *tok = s;

    // Advance until next delimiter or end
    while (*s && !__is_delim(*s, delim)) ++s;

    if (*s == '\0') {
        next = 0;
        return tok;
    } else {
        *s = '\0';
        ++s;
        next = s;
        return tok;
    }
}
