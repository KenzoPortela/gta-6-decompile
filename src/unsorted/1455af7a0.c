#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455af7a0.h"
#include "unsorted/140007340.h"

void sub_1455af7a0(struct s_1455af7a0_0 *a1, float a2)
{
    uint64_t v1, v5, v11;
    void *v2, *v4, *v12;
    int32_t v3;
    float v6, v8, v9, v10;
    uint32_t v7;

    if (a1->f0x18_8 != 1) {
        return;
    }
    v1 = 0;
    v2 = (void *)a1 + 2992;
    do {
        v3 = *(uint32_u *)((void *)a1 + 2848 + v1 * 2208 + 2180);
        if (v3 <= 0) goto continue_1455af7d7;
        v4 = v2;
        v5 = 1;
        v6 = 0.0f;
        for (;;) {
            v7 = *(uint32_u *)(v4 + 32);
            if (v7 == 1) {
                v8 = a2;
            } else {
                v8 = 0.0f;
            }
            if (v7 != 0 && v5 < (uint64_t)v3) {
                v9 = *(float_u *)v4;
                *(float_u *)v4 = v9 * (1.0f - v8);
                *(float_u *)(v4 + 128) = v9 * v8;
            }
            v10 = v6 + *(float_u *)v4;
            if (v5 != (uint64_t)v3) {
                v4 = v4 + 128;
                v5 = v5 + 1;
                v6 = v10;
            } else {
                break;
            }
        }
        if (!(v10 > 1.0f)) goto continue_1455af7d7;
        v11 = 0;
        do {
            v12 = v2 + v11;
            *(float_u *)v12 = 1.0f / v10 * *(float_u *)v12;
            v11 = v11 + 128;
        } while ((uint64_t)((int64_t)v3 << 7) != v11);
    continue_1455af7d7:
        v1 = v1 + 1;
        v2 = v2 + 2208;
    } while (v1 != 13);
    return;
}
