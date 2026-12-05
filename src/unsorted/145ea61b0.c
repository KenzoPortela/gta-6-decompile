#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea61b0.h"
#include "unsorted/140058f30.h"
#include "unsorted/141240160.h"
#include "unsorted/14166a740.h"

void sub_145ea61b0(struct s_145ea61b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5, v8, v9, v11, v14, v15, v17, v18, v19;
    void *v3, *v6, *v10, *v12, *v16, *v20;
    uint32_t v4, v7, v13;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    if ((uint32_t)(v1 >> 3) == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 + ((int64_t)v1 >> 3);
    if (v4 > a1->f0x0_32) {
        sub_14166a740(a1, v4);
        v5 = a1->f0x4_32;
        v6 = (void *)a1->f0x8_64;
        v7 = v5;
    } else {
        v6 = v3;
        v5 = v2;
        v7 = v2;
    }
    if ((uint64_t)v3 + (v2 << 3) != (uint64_t)a2) {
        v8 = (uint64_t)a2 - (uint64_t)v3;
        v9 = v5 << 3;
        v10 = v6 + v9;
        v11 = v8 & 0x7fffffff8;
        v12 = v6 + v11;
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
        v12 = v6 + (v5 << 3);
        v18 = v1;
    }
    memcpy(v12, a3, v18);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 3);
    return;
}
