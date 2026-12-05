#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b3e40.h"
#include "unsorted/140113f50.h"
#include "unsorted/140435530.h"
#include "unsorted/142a5f4f0.h"

void sub_1455b3e40(struct s_1455b3e40_0 *a1, uint16_t a2, float a3, uint8_t a4)
{
    uint64_t rsi;
    uint64_t rbx;
    uint32_t v1, v10, v12;
    struct s_1455b3e40_0 *v2;
    uint16_t v3;
    void *v4, *v6, *v8, *v11;
    uint64_t v5, v7;
    uint8_t v9;
    float v13, v14, v15, v16, v17;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab73138;
    v2 = a1;
    do {
        v3 = v2->f0x20_16;
        if (v3 == 0) goto continue_b11;
        v4 = (void *)v2->f0x18_64;
        v5 = 0;
        for (;;) {
            v6 = v4 + v5;
            if (!(a3 >= *(float_u *)(v6 + 8)) || !(*(float_u *)(v6 + 12) >= a3)) {
                v7 = 0;
            } else {
                v7 = (rsi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v6 + 28) & 1) == 0);
            }
            if (a4 != 0) {
                v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & *(uint8_t *)(v6 + 26));
            }
            v8 = v6 + 24;
            v9 = *(uint8_t *)v8;
            if (v9 != (uint8_t)v7) {
                *(uint8_t *)v8 = v7;
                if ((*(uint8_t *)(v6 + 28) & 2) != 0) {
                    if ((uint8_t)v7 != 0) {
                        v10 = 0x3f800000;
                    } else {
                        v10 = 0;
                    }
                    *(uint32_u *)(v6 + 4) = v10;
                } else {
                    *(uint32_u *)(v6 + 20) = v1 + (v1 == 0);
                }
                rbx = (uint32_t)v7;
            } else {
                rbx = (rbx & 0xffffffffffffff00) | v9;
            }
            v11 = v6 + 20;
            v12 = *(uint32_u *)v11;
            if (v12 == 0) goto continue_1455b3ee5;
            v13 = (float)(int32_t)(v1 - v12) * 0.002f;
            v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
            v15 = v14 + v14;
            if (!(0.5f > v14)) {
                v16 = 2.0f - v15;
                v17 = f32_fma(v16, v16 * v16 * -0.5f, 1.0f);
            } else {
                v17 = v15 * v15 * v14;
            }
            if ((uint8_t)rbx == 0) {
                v17 = 1.0f - v17;
            }
            *(float_u *)(v6 + 4) = v17;
            if (v14 >= 1.0f) {
                *(uint32_u *)v11 = 0;
            }
        continue_1455b3ee5:
            *(uint8_t *)(v6 + 28) = 0;
            v5 = v5 + 32;
            if ((uint32_t)v3 << 5 != v5) {
                rsi = v12;
            } else {
                rsi = v12;
                break;
            }
        }
    continue_b11:
        v2 = (void *)v2 + 40;
    } while ((uint64_t)v2 != (uint64_t)a1 + (uint64_t)a2 * 40);
    return;
}
