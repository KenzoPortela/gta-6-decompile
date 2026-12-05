int _fltused;
int g_hits;
struct span { long long a, b, c; };
__declspec(dllexport) void count_equal(float a, float b) { if (a == b) g_hits++; }
__declspec(dllexport) void count_equal_pair(float a, float b, float c, float d) { if (a == b && c == d) g_hits++; }
__declspec(dllexport) void clear_span(struct span *s) { s->a = 0; s->b = 0; s->c = 0; }
