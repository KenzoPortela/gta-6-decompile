#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14259c2b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/144d9a260.h"

void sub_14259c2b0(struct s_14259c2b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v9, v12, v13, v14, v16, v18, v19, v21, v22;
    void *v2, *v5, *v6, *v10, *v11, *v15, *v20;
    uint32_t v4, v7, v8, v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 2) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    v4 = v3 + ((int64_t)v1 >> 2);
    v5 = v2 + (v3 << 2);
    if (v4 <= a1->f0x0_32) {
        v6 = v2;
        v7 = v3;
    } else {
        local_50 = (uint64_t)a2;
        local_48 = (uint64_t)v5;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, a1->f0x8_64, (uint64_t)v8 << 2);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v3 = a1->f0x4_32;
        v7 = v3;
    }
    if (v5 == a2) {
        v10 = v6 + (v3 << 2);
        v11 = a3;
        v12 = v1;
    } else {
        v13 = (uint64_t)a2 - (uint64_t)v2;
        v14 = v3 << 2;
        v15 = v6 + v14;
        v16 = v13 & 0x3fffffffc;
        v10 = v6 + v16;
        v17 = v7 - (uint32_t)(v13 >> 2);
        v18 = (uint32_t)(v1 >> 2);
        if (v17 >= (uint32_t)(v1 >> 2)) {
            v19 = v18 << 2;
            v20 = v15 - v19;
            memcpy(v15, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v10;
            memmove(v15 - v21, v10, v21);
            v11 = a3;
            v12 = v1;
        } else {
            v22 = (uint64_t)v17 << 2;
            memcpy(v15 + (v18 << 2) - v22, v10, v14 - v16);
            v11 = a3 + v22;
            memcpy(v10, a3, v22);
            v10 = v10 + v22;
            v12 = (uint64_t)a4 - (uint64_t)v11;
        }
    }
    memcpy(v10, v11, v12);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}
