#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b2de0.h"
#include "unsorted/1416200d0.h"
#include "unsorted/142913630.h"

uint64_t sub_1455b2de0(struct s_1455b2de0_0 *a1, struct s_1455b2de0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v13, v17, v21, v25;
    void *v2, *v3, *v7, *v9, *v12, *v16, *v20, *v24, *v28;
    uint64_t v6;
    struct s_1455b2de0_35 *v10;
    int32_t v11, v15, v19, v23, v27;
    struct s_1455b2de0_36 *v14;
    struct s_1455b2de0_32 *v18;
    struct s_1455b2de0_33 *v22;
    struct s_1455b2de0_34 *v26;

    v1 = a1->f0xc8_32;
    if (v1 > 7) {
        return v1;
    }
    v2 = (void *)a1 + (uint64_t)v1 * 24;
    v3 = v2 + 16;
    v4 = *(uint32_u *)v3;
    if (v4 - 2049 > 0xfffffffc) {
        v5 = v1 + 1;
        a1->f0xc8_32 = v5;
        if (v1 == 7) {
            return v1;
        }
        v6 = (uint64_t)v5 * 3;
        v7 = (void *)a1 + (uint64_t)v5 * 24;
        *(uint32_u *)v7 = *(uint32_u *)v7 + 3;
        v3 = v7 + 16;
        v8 = *(uint32_u *)v3;
        if (v8 - 2049 > 0xfffffffc) {
            return v6;
        }
        if (v8 > 2047) {
            return v6;
        }
        v9 = v7 + 8;
        v10 = *(ptr_u *)v9;
        v11 = v10->f0x6000_32;
        v10->f0x6000_32 = v11 + 1;
        v12 = (void *)v10 + (int64_t)v11 * 12;
        *(uint32_u *)(v12 + 8) = a2->f0x8_32;
        *(uint64_u *)v12 = a2->f0x0_64;
        v13 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v13;
        if (v13 > 2047) {
            return (uint64_t)v3;
        }
        v14 = *(ptr_u *)v9;
        v15 = v14->f0x6000_32;
        v14->f0x6000_32 = v15 + 1;
        v16 = (void *)v14 + (int64_t)v15 * 12;
        *(uint32_u *)(v16 + 8) = a2->f0x14_32;
        *(uint64_u *)v16 = a2->f0xc_64;
        v17 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v17;
        if (v17 >= 2048) {
            return (uint64_t)v3;
        }
    } else {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 3;
        if (v4 > 2047) {
            return v1;
        }
        v9 = v2 + 8;
        v18 = *(ptr_u *)v9;
        v19 = v18->f0x6000_32;
        v18->f0x6000_32 = v19 + 1;
        v20 = (void *)v18 + (int64_t)v19 * 12;
        *(uint32_u *)(v20 + 8) = a2->f0x8_32;
        *(uint64_u *)v20 = a2->f0x0_64;
        v21 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v21;
        if (v21 > 2047) {
            return (uint64_t)v3;
        }
        v22 = *(ptr_u *)v9;
        v23 = v22->f0x6000_32;
        v22->f0x6000_32 = v23 + 1;
        v24 = (void *)v22 + (int64_t)v23 * 12;
        *(uint32_u *)(v24 + 8) = a2->f0x14_32;
        *(uint64_u *)v24 = a2->f0xc_64;
        v25 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v25;
        if (v25 > 2047) {
            return (uint64_t)v3;
        }
    }
    v26 = *(ptr_u *)v9;
    v27 = v26->f0x6000_32;
    v26->f0x6000_32 = v27 + 1;
    v28 = (void *)v26 + (int64_t)v27 * 12;
    *(uint32_u *)(v28 + 8) = a2->f0x20_32;
    *(uint64_u *)v28 = a2->f0x18_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    return (uint64_t)v3;
}
