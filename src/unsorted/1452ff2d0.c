#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ff2d0.h"

void sub_1452ff2d0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v7;
    float v2, v5, v9;
    void *v8;

    if (a4 != 0) {
        v1 = a4;
        v2 = 0.0f;
        v3 = 0;
        do {
            v4 = v3 << 2;
            v5 = (1.0f - v2) * *(float_u *)(a1 + v4);
            v2 = v5 + v2;
            *(float_u *)(a2 + v4) = v5;
            v3 = v3 + 1;
        } while (v1 != v3);
        if (v2 >= 0.001f) {
            *(uint32_u *)a3 = 0;
            v6 = 0;
            for (;;) {
                v7 = v6 << 2;
                v8 = a2 + v7;
                v9 = 1.0f / v2 * *(float_u *)v8;
                *(float_u *)v8 = v9;
                v6 = v6 + 1;
                *(float_u *)a3 = f32_fma(v9, *(float_u *)(a1 + v7), *(float_u *)a3);
                if (v1 == v6) {
                    return;
                }
            }
        }
    }
    *(uint32_u *)a2 = 0x3f800000;
    *(uint32_u *)a3 = 0;
    return;
}
