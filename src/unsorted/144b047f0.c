#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b047f0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14044cb70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"

void sub_144b047f0(struct class_1466d3810 *a1)
{
    uint64_t v1, v5, v6, v7;
    void *v2, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31;
    struct s_144b047f0_32 *v3;
    uint16_t v4, v9, v12, v15, v18, v21, v24, v27, v30;
    struct s_14542dfb0_0 *v8;
    struct s_14542dfb0_0 *v11;
    struct s_14542dfb0_0 *v14;
    struct s_14542dfb0_0 *v17;
    struct s_14542dfb0_0 *v20;
    struct s_14542dfb0_0 *v23;
    struct s_14542dfb0_0 *v26;
    struct s_14542dfb0_0 *v29;

    v1 = a1->f0x10_64;
    v2 = (void *)a1 + 304;
    if (a1->f0x148_64 != 0) {
        v3 = (struct s_144b047f0_32 *)sub_1453b9a20(v2);
        if (v3 != NULL) {
            v4 = a1->f0x140_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, v3->f0x1798_64, *(uint32_u *)(a1->f0x138_64 + (v5 << 2)), a1->f0x148_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x140_16 = 0;
    a1->f0x150_64 = v1;
    a1->f0x148_64 = (uint64_t)a1 + 256;
    if (a1->f0x142_16 <= 7) {
        v6 = a1->f0x138_64;
        v7 = sub_144d9c140(4, 32);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x142_16 = 8;
        a1->f0x138_64 = v7;
        if (a1->f0x148_64 == 0) {
            return;
        }
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v8 != NULL) {
        v9 = a1->f0x140_16;
        v10 = (void *)a1->f0x138_64;
        a1->f0x140_16 = v9 + 1;
        *(uint32_u *)(v10 + ((uint64_t)v9 << 2)) = 47;
        sub_1453b9a10(v8, 47, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v11 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v11 != NULL) {
        v12 = a1->f0x140_16;
        v13 = (void *)a1->f0x138_64;
        a1->f0x140_16 = v12 + 1;
        *(uint32_u *)(v13 + ((uint64_t)v12 << 2)) = 66;
        sub_1453b9a10(v11, 66, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v14 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v14 != NULL) {
        v15 = a1->f0x140_16;
        v16 = (void *)a1->f0x138_64;
        a1->f0x140_16 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = 68;
        sub_1453b9a10(v14, 68, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v17 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v17 != NULL) {
        v18 = a1->f0x140_16;
        v19 = (void *)a1->f0x138_64;
        a1->f0x140_16 = v18 + 1;
        *(uint32_u *)(v19 + ((uint64_t)v18 << 2)) = 159;
        sub_1453b9a10(v17, 159, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v20 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v20 != NULL) {
        v21 = a1->f0x140_16;
        v22 = (void *)a1->f0x138_64;
        a1->f0x140_16 = v21 + 1;
        *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) = 247;
        sub_1453b9a10(v20, 247, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v23 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v23 != NULL) {
        v24 = a1->f0x140_16;
        v25 = (void *)a1->f0x138_64;
        a1->f0x140_16 = v24 + 1;
        *(uint32_u *)(v25 + ((uint64_t)v24 << 2)) = 547;
        sub_1453b9a10(v23, 547, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v26 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v26 != NULL) {
        v27 = a1->f0x140_16;
        v28 = (void *)a1->f0x138_64;
        a1->f0x140_16 = v27 + 1;
        *(uint32_u *)(v28 + ((uint64_t)v27 << 2)) = 12;
        sub_1453b9a10(v26, 12, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v29 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v29 == NULL) {
        return;
    }
    v30 = a1->f0x140_16;
    v31 = (void *)a1->f0x138_64;
    a1->f0x140_16 = v30 + 1;
    *(uint32_u *)(v31 + ((uint64_t)v30 << 2)) = 211;
    sub_1453b9a10(v29, 211, a1->f0x148_64); return;
}
