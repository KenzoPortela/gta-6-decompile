#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c19700.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141d0c960.h"

void sub_145c19700(struct s_145c19700_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v6, v8, v9, v11, v14, v15, v17, v18, v19;
    void *v2, *v5, *v10, *v12, *v16, *v20;
    uint32_t v4, v7, v13;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 3) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    local_48 = (uint64_t)a4;
    v4 = v3 + ((int64_t)v1 >> 3);
    if (v4 <= a1->f0x0_32) {
        v5 = v2;
        v6 = v3;
        v7 = v3;
    } else {
        sub_141d0c960(a1, v4);
        v6 = a1->f0x4_32;
        v5 = (void *)a1->f0x8_64;
        v7 = v6;
    }
    if ((uint64_t)v2 + (v3 << 3) != (uint64_t)a2) {
        v8 = (uint64_t)a2 - (uint64_t)v2;
        v9 = v6 << 3;
        v10 = v5 + v9;
        v11 = v8 & 0x7fffffff8;
        v12 = v5 + v11;
        v13 = v7 - (uint32_t)(v8 >> 3);
        v14 = (uint32_t)(v1 >> 3);
        if (v13 >= (uint32_t)(v1 >> 3)) {
            v15 = v14 << 3;
            v16 = v10 - v15;
            memcpy(v10, v16, v15);
            v17 = (uint64_t)v16 - (uint64_t)v12;
            memmove(v10 - v17, v12, v17);
            v18 = v1;
        } else {
            v19 = (uint64_t)v13 << 3;
            memcpy(v10 + (v14 << 3) - v19, v12, v9 - v11);
            v20 = a3 + v19;
            memcpy(v12, a3, v19);
            v12 = v12 + v19;
            a3 = v20;
            v18 = (uint64_t)a4 - (uint64_t)v20;
        }
    } else {
        v12 = v5 + (v6 << 3);
        v18 = v1;
    }
    memcpy(v12, a3, v18);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 3);
    return;
}
