#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144128a30.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1410f0560.h"

void *sub_144128a30(struct s_144128a30_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v15;
    float v3, v6, v9, v10, v14, v16;
    uint64_t v5, v7, v8, v11, v12, v13;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return NULL;
    }
    if (v1 == 1) {
        return (void *)a1 + 20;
    }
    v2 = (void *)a1 + 20;
    v3 = 0.0f;
    v4 = (void *)a1 + 28;
    v5 = v1;
    for (;;) {
        v6 = v3 + *(float_u *)v4;
        if (v5 != 1) {
            v3 = v6;
            v4 = v4 + 12;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    v7 = *(uint64_u *)&g_14ab7ef38;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v8;
    if (v1 == 1) {
        return v2;
    }
    v9 = v6 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v8 & 0x7fffff);
    v10 = a1->f0x1c_f32;
    if (v10 > v9) {
        return v2;
    }
    v11 = v1 - 1;
    v12 = v11 * 12;
    v13 = 0;
    v14 = v9;
    v15 = v2;
    for (;;) {
        if (v11 - 1 == v13) {
            v13 = v11;
            v15 = (void *)a1 + v12 + 8;
            break;
        }
        v16 = v14 - v10;
        v10 = *(float_u *)(v15 + 20);
        v15 = v15 + 12;
        v13 = v13 + 1;
        if (v10 > v16) break;
        v14 = v16;
    }
    return (void *)(v13 < v11 ? (uint64_t)v15 : (uint64_t)v2 + v12);
}
