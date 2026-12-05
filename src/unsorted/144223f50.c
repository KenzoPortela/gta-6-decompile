#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144223f50.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"

float sub_144223f50(struct s_144223f50_0 *a1, struct s_144223f50_1 *a2)
{
    uint32_t v1;
    struct s_144223f50_32 *v2;
    uint64_t v3, v6, v7, v8, v10, v12, v13, v15;
    uint16_t v4;
    struct s_144223f50_33 *v5, *v9;
    void *v11, *v14;

    if (a2 == NULL) {
        return 0.0f;
    }
    if (a2->f0xfa_8 != 1) {
        return 0.0f;
    }
    v1 = a1->f0x98_32;
    v2 = (struct s_144223f50_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        return as_f32(v1);
    }
    v3 = v2->f0x60_64;
    v4 = a1->f0xb0_16;
    if (a1->f0xa0_8 == 0) {
        if (v4 == 0) {
            return as_f32(v1);
        }
        v5 = (struct s_144223f50_33 *)a1->f0xa8_64;
        v6 = 0;
        while (*(uint64_u *)((void *)v5 + v6) != v3) {
            v6 = v6 + 16;
            if ((uint32_t)v4 << 4 == v6) {
                return as_f32(v1);
            }
        }
        v7 = v4;
    } else {
        if (v4 == 0) {
            return as_f32(v1);
        }
        v5 = (struct s_144223f50_33 *)a1->f0xa8_64;
        v8 = v4;
        v9 = v5;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + (v10 << 4);
            v12 = *(uint64_u *)v11;
            v8 = v12 >= v3 ? v10 : ~v10 + v8;
            v9 = (struct s_144223f50_33 *)(v12 < v3 ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == ((uint32_t)v4 << 4) + (uint64_t)v5 || v9->f0x0_64 != v3) {
            return as_f32(v1);
        }
        v7 = v4;
    }
    do {
        v13 = v7 >> 1;
        v14 = (void *)v5 + (v13 << 4);
        v15 = *(uint64_u *)v14;
        v7 = v15 >= v3 ? v13 : ~v13 + v7;
        v5 = (struct s_144223f50_33 *)(v15 < v3 ? (uint64_t)v14 + 16 : (uint64_t)v5);
    } while ((int64_t)v7 > 0);
    return as_f32(v5->f0x8_32);
}
