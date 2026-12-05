#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbf930.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140110880.h"
#include "unsorted/144fbfad0.h"

float sub_144fbf930(struct class_1465f8b60 *a1, struct s_144fbfa70_1 *a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v5, v6, v8, v12, v14, v16;
    bool v2;
    float v3, v9, v13, v15, v17;
    void *v4, *v7, *v11;
    uint32_t v10;

    v1 = a3;
    v2 = a5 == 0;
    if (v2) {
        v3 = 0.0f;
        v4 = a4 + 4;
        v5 = v1;
        do {
            v3 = v3 + *(float_u *)v4;
            v4 = v4 + 9;
            v5 = v5 - 1;
        } while (v5 != 0);
    } else {
        v6 = 0;
        v3 = 0.0f;
        v7 = a4 + 4;
        do {
            if ((uint8_t)sub_144fbfa70(a1, a2, (uint8_t)v6) == 0) {
                v3 = v3 + *(float_u *)v7;
            }
            v6 = v6 + 1;
            v7 = v7 + 9;
        } while (v1 != v6);
    }
    v8 = *(uint64_u *)&g_14ab7ef38;
    v9 = v3 * 1.1920929e-7f;
    v10 = as_u32(v9);
    v11 = a4 + 4;
    v12 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v12;
    v13 = v9 * (float)(int32_t)((uint32_t)v12 & 0x7fffff);
    if (v2) {
        v14 = 0;
        for (;;) {
            v15 = v13 - *(float_u *)v11;
            if (0.0f >= v15) break;
            v14 = v14 + 1;
            if (v1 == v14) {
                return 0.0f;
            }
            v13 = v15;
            v11 = v11 + 9;
        }
        v10 = 0;
    } else {
        v16 = 0;
        do {
            if ((uint8_t)sub_144fbfa70(a1, a2, (uint8_t)v16) == 0) {
                v17 = v13 - *(float_u *)v11;
                if (0.0f >= v17) {
                    return as_f32(v10);
                }
                v13 = v17;
            }
            v16 = v16 + 1;
            v11 = v11 + 9;
        } while (v1 != v16);
    }
    return as_f32(v10);
}

int8_t sub_144fbfa70(struct class_1465f8b60 *a1, struct s_144fbfa70_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144fbfad0(a1);
    if ((int8_t)v1 < 1) {
        v2 = 0;
    } else {
        v3 = a3;
        if ((uint32_t)(int8_t)a2->f0x7_8 == v3) {
            v2 = 1;
        } else {
            v4 = (uint8_t)v1;
            v5 = 0;
            for (;;) {
                if (v4 - 1 == v5) {
                    v6 = v4;
                    break;
                }
                v6 = v5 + 1;
                if ((uint32_t)*(int8_t *)((void *)a2 + v5 + 8) == v3) break;
                v5 = v6;
            }
            v2 = v6 < v4;
        }
    }
    return v2;
}
