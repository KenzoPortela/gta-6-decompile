#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e25510.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"

void sub_141e25510(struct s_141e25510_0 *a1)
{
    void *v1, *v10, *v13, *v16, *v19, *v22;
    uint64_t v2, v5, v6, v7;
    struct s_141e25510_32 *v3;
    uint16_t v4, v9, v12, v15, v18, v21;
    struct s_14542dfb0_0 *v8;
    struct s_14542dfb0_0 *v11;
    struct s_14542dfb0_0 *v14;
    struct s_14542dfb0_0 *v17;
    struct s_14542dfb0_0 *v20;

    v1 = (void *)a1 + 4216;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a1->f0x1090_64 != 0) {
        v3 = (struct s_141e25510_32 *)sub_1453b9a20(v1);
        if (v3 != NULL) {
            v4 = a1->f0x1088_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, v3->f0x1798_64, *(uint32_u *)(a1->f0x1080_64 + (v5 << 2)), a1->f0x1090_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x1088_16 = 0;
    a1->f0x1098_64 = v2;
    a1->f0x1090_64 = (uint64_t)a1 + 16;
    if (a1->f0x108a_16 <= 4) {
        v6 = a1->f0x1080_64;
        v7 = sub_144d9c140(4, 20);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x108a_16 = 5;
        a1->f0x1080_64 = v7;
        if (a1->f0x1090_64 == 0) {
            return;
        }
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v8 != NULL) {
        v9 = a1->f0x1088_16;
        v10 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v9 + 1;
        *(uint32_u *)(v10 + ((uint64_t)v9 << 2)) = 260;
        sub_1453b9a10(v8, 260, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return;
    }
    v11 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v11 != NULL) {
        v12 = a1->f0x1088_16;
        v13 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v12 + 1;
        *(uint32_u *)(v13 + ((uint64_t)v12 << 2)) = 259;
        sub_1453b9a10(v11, 259, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return;
    }
    v14 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v14 != NULL) {
        v15 = a1->f0x1088_16;
        v16 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = 47;
        sub_1453b9a10(v14, 47, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return;
    }
    v17 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v17 != NULL) {
        v18 = a1->f0x1088_16;
        v19 = (void *)a1->f0x1080_64;
        a1->f0x1088_16 = v18 + 1;
        *(uint32_u *)(v19 + ((uint64_t)v18 << 2)) = 160;
        sub_1453b9a10(v17, 160, a1->f0x1090_64);
    }
    if (a1->f0x1090_64 == 0) {
        return;
    }
    v20 = (struct s_14542dfb0_0 *)sub_1453b9a20(v1);
    if (v20 == NULL) {
        return;
    }
    v21 = a1->f0x1088_16;
    v22 = (void *)a1->f0x1080_64;
    a1->f0x1088_16 = v21 + 1;
    *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) = 32;
    sub_1453b9a10(v20, 32, a1->f0x1090_64); return;
}
