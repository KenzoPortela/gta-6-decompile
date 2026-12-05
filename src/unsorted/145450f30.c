#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145450f30.h"
#include "unsorted/140049600.h"
#include "unsorted/140a4e450.h"

int32_t sub_145450f30(struct s_145450f30_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1, v14;
    void *v2, *v13;
    uint32_t v3;
    uint64_t v4, v6, v7, v8, v9, v11, v15, v16;
    float v5, v10, v12;
    uint8_t local_318[704];

    v1 = a1->f0xf80_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 24;
        v3 = 0;
        v4 = 0;
        v5 = 0.0f;
        do {
            if ((uint8_t)sub_1454510a0(*(uint32_u *)(v2 - 16), *(uint64_u *)v2, a2, a3) != 0) {
                *(uint32_u *)(local_318 + ((int64_t)(int32_t)v3 << 2) + 32) = v4;
                v3 = v3 + 1;
                v5 = v5 + *(float_u *)(v2 - 8);
            }
            v4 = v4 + 1;
            v2 = v2 + 24;
        } while ((uint64_t)v1 != v4);
        if ((int32_t)v3 > 0) {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            if ((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f > v5) {
                return 0xffffffff;
            }
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            v9 = 0;
            v10 = 0.0f;
            do {
                v11 = (uint64_t)a1 + 8 + (int64_t)*(int32_u *)(local_318 + (v9 << 2) + 32) * 24;
                v12 = v10 + *(float_u *)(v11 + 8);
                if (v12 > v5 * 3.051851e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff)) {
                    v13 = (void *)(v11 + 4);
                    return *(uint32_u *)v13;
                }
                v9 = v9 + 1;
                v10 = v12;
            } while (v3 != v9);
            return 0xffffffff;
        }
    }
    v14 = a1->f0x1084_32;
    if (v14 < 1) {
        return 0xffffffff;
    }
    v15 = 0;
    for (;;) {
        v16 = (uint64_t)a1 + 3972 + (v15 << 3);
        if (*(uint32_u *)v16 == a2) break;
        v15 = v15 + 1;
        if ((uint32_t)v14 == v15) {
            return 0xffffffff;
        }
    }
    v13 = (void *)(v16 + 4);
    return *(uint32_u *)v13;
}

uint64_t sub_1454510a0(uint32_t a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = ~a4 & a2;
    return (v1 & 0xffffffffffffff00) | ((v1 == 0) & (a1 == a3));
}
