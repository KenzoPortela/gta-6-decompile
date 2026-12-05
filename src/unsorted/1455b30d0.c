#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b30d0.h"
#include "unsorted/1402dd990.h"

float sub_1455b30d0(struct s_1455b30d0_0 *a1, float a2, float a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v3;
    float v2, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint8_t v9;

    v1 = (void *)a7;
    v2 = as_f32(a6);
    v3 = (void *)a5;
    v4 = (float)(int32_t)(int16_t)a1->f0x0_16;
    if (!(a2 >= v4)) {
        return v4;
    }
    v5 = (float)(int32_t)(int16_t)a1->f0x4_16;
    if (!(v5 >= a2)) {
        return v5;
    }
    v6 = (float)(int32_t)(int16_t)a1->f0x2_16;
    if (!(a3 >= v6)) {
        return v6;
    }
    v7 = (float)(int32_t)(int16_t)a1->f0x6_16;
    if (!(v7 >= a3)) {
        return v7;
    }
    v8 = *(float_u *)&g_14a91d744 + a1->f0x18_f32;
    *(float_u *)v3 = v8;
    v9 = a1->f0x1c_8;
    if (v9 != 0) {
        v10 = a1->f0x10_f32;
        if (v10 != 0.0f) {
            v11 = a1->f0x14_f32;
            v12 = v10 * a2;
            if (v9 < 3) {
                if (0.0f > v10) goto L_1455b319a;
            } else if (!(0.0f > v10)) goto L_1455b319a;
            if (!(v12 + v11 > a3)) goto L_1455b313f;
            return v8;
        L_1455b319a:
            if (a3 > v11 + 0.001f + v12) {
                return v8;
            }
        }
    }
L_1455b313f:
    v13 = v8 + 200.0f;
    if (v8 - v2 > a4) {
        if (a4 > v13) {
            return v13;
        }
        if ((a1->f0x29_8 & 2) != 0) {
            return v13;
        }
    } else if (a4 > v13) {
        return v13;
    }
    if (v1 == NULL) {
        return v13;
    }
    *(uint8_t *)v1 = (a1->f0x29_8 >> 2) & 1;
    return v13;
}
