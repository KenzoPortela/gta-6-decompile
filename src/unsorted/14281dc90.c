#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14281dc90.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14281d870.h"
#include "unsorted/14281dad0.h"
#include "unsorted/144d9a260.h"

void sub_14281dc90(uint64_t a1, struct s_14281dca0_0 *a2)
{
    sub_14281dca0(a2); return;
}

void sub_14281dca0(struct s_14281dca0_0 *a1)
{
    struct s_14281dad0_0 *v1;
    uint32_t v2, v5, v10, v13, v16, v23, v28;
    uint64_t v3, v6, v8, v14, v21, v24, v26, v29, v31;
    void *v4, *v7, *v22, *v25, *v27, *v30;
    struct s_14281dca0_32 *v9, *v11;
    struct s_1403c9020_0 *v12;
    struct s_14281dca0_33 *v15, *v17;
    uint16_t v18;
    struct s_1403c9020_0 *v19, *v20;

    v1 = (struct s_14281dad0_0 *)a1->f0xc0_64;
    v2 = a1->f0xbc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 432;
        do {
            sub_14281dad0(v1);
            v1 = (void *)v1 + 432;
            v3 = v3 - 432;
        } while (v3 != 0);
        v1 = (struct s_14281dad0_0 *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v4 = (void *)a1->f0xb0_64;
    v5 = a1->f0xac_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint16_u *)(v7 + 18) == 0) goto continue_b11;
            v8 = *(uint64_u *)(v7 + 8);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b11:
            v6 = v6 + 24;
        } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
        v4 = (void *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    v9 = (struct s_14281dca0_32 *)a1->f0xa0_64;
    v10 = a1->f0x9c_32;
    if (v10 != 0) {
        v11 = v9;
        do {
            v12 = (struct s_1403c9020_0 *)v11->f0x10_64;
            v13 = v11->f0xc_32;
            if (v13 != 0) {
                v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
                do {
                    sub_1403c9020(v12);
                    v12 = (void *)v12 + 24;
                    v14 = v14 - 24;
                } while (v14 != 0);
                v12 = (struct s_1403c9020_0 *)v11->f0x10_64;
            }
            v11->f0xc_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v11->f0x8_32 = 0;
            v11->f0x10_64 = 0;
            v11 = (void *)v11 + 24;
        } while ((uint64_t)v11 != (uint64_t)v9 + (uint64_t)v10 * 24);
        v9 = (struct s_14281dca0_32 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v15 = (struct s_14281dca0_33 *)a1->f0x90_64;
    v16 = a1->f0x8c_32;
    if (v16 != 0) {
        v17 = v15;
        do {
            v18 = v17->f0x12_16;
            if (v18 == 0) goto continue_b34;
            v19 = (struct s_1403c9020_0 *)v17->f0x8_64;
            v20 = v19;
            v21 = (uint64_t)((uint32_t)v18 << 3) * 5;
            do {
                sub_1403c9020((void *)v20 + 16);
                sub_1403c9020(v20);
                v20 = (void *)v20 + 40;
                v21 = v21 - 40;
            } while (v21 != 0);
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
        continue_b34:
            v17 = (void *)v17 + 24;
        } while ((uint64_t)v17 != (uint64_t)v15 + (uint64_t)v16 * 24);
        v15 = (struct s_14281dca0_33 *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v22 = (void *)a1->f0x80_64;
    v23 = a1->f0x7c_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = v22 + v24;
            if (*(uint16_u *)(v25 + 18) == 0) goto continue_b43;
            v26 = *(uint64_u *)(v25 + 8);
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b43:
            v24 = v24 + 24;
        } while (((uint64_t)v23 << 3) + ((uint64_t)v23 << 4) != v24);
        v22 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v27 = (void *)a1->f0x70_64;
    v28 = a1->f0x6c_32;
    if (v28 != 0) {
        v29 = 0;
        do {
            v30 = v27 + v29;
            if (*(uint16_u *)(v30 + 18) == 0) goto continue_b52;
            v31 = *(uint64_u *)(v30 + 8);
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        continue_b52:
            v29 = v29 + 24;
        } while (((uint64_t)v28 << 3) + ((uint64_t)v28 << 4) != v29);
        v27 = (void *)a1->f0x70_64;
    }
    a1->f0x6c_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    return;
}
