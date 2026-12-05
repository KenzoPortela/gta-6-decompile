#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141945de0.h"
#include "unsorted/14006a130.h"
#include "unsorted/1409c7b80.h"

void sub_141945de0(void *a1)
{
    if ((uint8_t)sub_1409c7c50(a1, 0) != 0) {
        sub_141945e30(a1 + 0xfac0);
    }
    if ((uint8_t)sub_1409c7c50(a1, 1) == 0) {
        return;
    }
    sub_141945e30(a1 + 0x10190); return;
}

void sub_141945e30(struct s_141945e30_0 *a1)
{
    struct s_141945e30_32 *v1;

    v1 = (struct s_141945e30_32 *)a1->f0x540_64;
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 287) {
            sub_141945e60(v1, a1); return;
        }
    }
    return;
}

void sub_141945e60(struct s_141945e60_0 *a1, struct s_141945e60_1 *a2)
{
    void *v1, *v2, *v7, *v11, *v14, *v17, *v20, *v23;
    int32_t v3;
    uint64_t v4, v10, v13, v16, v19, v22, v25;
    uint8_t v5, v6, v8;
    uint32_t v9, v12, v15, v18, v21, v24;

    v1 = (void *)a1 + 2864;
    v2 = (void *)a2 + 344;
    if (v2 != v1) {
        v3 = a1->f0xb48_32;
        a2->f0x170_32 = v3;
        if (v3 != 0) {
            v4 = 0;
            for (;;) {
                *(uint32_u *)(v2 + v4) = *(uint32_u *)(v1 + v4);
                v4 = v4 + 4;
                if ((uint64_t)((int64_t)v3 << 2) == v4) break;
            }
        }
    }
    v5 = a2->f0x38_8 & 0xef;
    v6 = (a2->f0x3a_8 & 0xfd) | ((a1->f0xb98_8 >> 2) & 2);
    a2->f0x3a_8 = v6;
    a2->f0x3a_8 = (v6 & 0xfb) | ((a1->f0xb98_8 >> 2) & 4);
    a2->f0x90_32 = a1->f0x9b0_32;
    a2->f0xf4_32 = a1->f0x978_32;
    a2->f0x3f_8 = (a2->f0x3f_8 & 0xfd) | ((a1->f0xb9a_8 >> 1) & 2);
    v7 = (void *)a1 + 2768;
    v8 = v5 | ((a1->f0xb97_8 << 2) & 0x10);
    a2->f0x38_8 = v8;
    a2->f0xb0_32 = a1->f0x95c_32;
    a2->f0x38_8 = (v8 & 0xdf) | ((a1->f0xb97_8 << 2) & 0x20);
    a2->f0xb4_32 = a1->f0x960_32;
    v9 = a1->f0xacc_32;
    v10 = (uint64_t)v9 << 3;
    if (a2->f0xf8_32 < v9) {
        a2->f0xfc_32 = 0;
        v11 = (void *)a2 + 256;
    } else {
        v12 = a2->f0xfc_32;
        v11 = (void *)a2 + 256;
        if (v12 < v9) {
            v13 = (uint64_t)v12 << 3;
            memcpy(v11, v7, v13);
            v11 = v11 + v13;
            v7 = v7 + v13;
            v10 = (v9 - (uint64_t)v12) << 3;
        }
    }
    memcpy(v11, v7, v10);
    a2->f0xfc_32 = v9;
    v14 = (void *)a1 + 2800;
    v15 = a1->f0xaec_32;
    v16 = (uint64_t)v15 << 3;
    if (a2->f0x118_32 < v15) {
        a2->f0x11c_32 = 0;
        v17 = (void *)a2 + 288;
    } else {
        v18 = a2->f0x11c_32;
        v17 = (void *)a2 + 288;
        if (v18 < v15) {
            v19 = (uint64_t)v18 << 3;
            memcpy(v17, v14, v19);
            v17 = v17 + v19;
            v14 = v14 + v19;
            v16 = (v15 - (uint64_t)v18) << 3;
        }
    }
    memcpy(v17, v14, v16);
    a2->f0x11c_32 = v15;
    v20 = (void *)a1 + 2832;
    v21 = a1->f0xb0c_32;
    v22 = (uint64_t)v21 << 3;
    if (a2->f0x138_32 < v21) {
        a2->f0x13c_32 = 0;
        v23 = (void *)a2 + 320;
    } else {
        v24 = a2->f0x13c_32;
        v23 = (void *)a2 + 320;
        if (v24 < v21) {
            v25 = (uint64_t)v24 << 3;
            memcpy(v23, v20, v25);
            v23 = v23 + v25;
            v20 = v20 + v25;
            v22 = (v21 - (uint64_t)v24) << 3;
        }
    }
    memcpy(v23, v20, v22);
    a2->f0x13c_32 = v21;
    a2->f0x39_8 = (a2->f0x39_8 & 0xfe) | ((a1->f0xb97_8 >> 4) & 1);
    a2->f0x678_32 = a1->f0x980_32;
    sub_141946130(a1); return;
}

int32_t sub_141946130(struct s_141946130_0 *a1)
{
    a1->f0xb48_32 = 0;
    a1->f0xb98_8 = a1->f0xb98_8 & 0xe7;
    a1->f0x9b0_32 = 0;
    a1->f0x978_32 = 0;
    return 0;
}
