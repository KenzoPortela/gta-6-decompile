int _fltused;
float cosf(float);
float g_out;
typedef float v4 __attribute__((vector_size(16)));
__declspec(dllexport) float neg_cos(float x) { return -cosf(x); }
__declspec(dllexport) void store_neg_cos(float x, v4 *out) { float c = -cosf(x); *out = (v4){c, c, c, c}; }
__declspec(dllexport) float abs_sum(float a, float b) { return __builtin_fabsf(a + b); }
__declspec(dllexport) void keep_sign(float a) { g_out = a >= 0.0f ? __builtin_expf(a) : 0.0f; }
