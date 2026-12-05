#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14173fb60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1417e3380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14551cc70.h"

void sub_14173fb60(struct s_14173fb60_0 *a1)
{
    uint32_t v1, v10, v26;
    void *v2, *v4, *v5, *v7, *v11, *v13, *v14, *v16, *v25, *v28, *v29, *v31;
    uint64_t v3, v6, v8, v9, v12, v15, v17, v18, v19, v20, v27, v30, v32;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1450cb0e0_0 *v24;

    sub_1417e3e70(a1);
    sub_14173ff30(a1);
    a1->f0xbc_32 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xcc_32 = 0;
    v1 = a1->f0xec_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xf0_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = v4 + 272;
            v6 = *(uint64_u *)v5;
            *(uint32_u *)(v4 + 268) = 0;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 264) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 236) = 0;
            v7 = v4 + 240;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 232) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 288;
        } while (((uint64_t)v1 << 5) + ((uint64_t)v1 << 8) != v3);
    }
    a1->f0xec_32 = 0;
    a1->f0x5d0_64 = 48;
    a1->f0x19c_32 = 0;
    v9 = a1->f0x1a0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
        v10 = a1->f0xec_32;
        a1->f0x198_32 = 0;
        a1->f0x1a0_64 = 0;
        v11 = (void *)a1->f0xf0_64;
        if (v10 != 0) {
            v12 = 0;
            for (;;) {
                v13 = v11 + v12;
                v14 = v13 + 272;
                v15 = *(uint64_u *)v14;
                *(uint32_u *)(v13 + 268) = 0;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v13 + 264) = 0;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)(v13 + 236) = 0;
                v16 = v13 + 240;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(v13 + 232) = 0;
                *(uint64_u *)v16 = 0;
                v12 = v12 + 288;
                if (((uint64_t)v10 << 5) + ((uint64_t)v10 << 8) == v12) break;
            }
            v11 = (void *)a1->f0xf0_64;
        }
    } else {
        a1->f0x198_32 = 0;
        v11 = (void *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xdc_32 = 0;
    v18 = a1->f0xe0_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xcc_32 = 0;
    v19 = a1->f0xd0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xbc_32 = 0;
    v20 = a1->f0xc0_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v21 = (struct s_1452e2b10_0 *)a1->f0xa8_64;
    if (v21 != NULL) {
        sub_1452e2b10(v21, a1->f0xa0_16);
    }
    a1->f0xa8_64 = 0;
    v22 = (struct s_1452e2b10_0 *)a1->f0x90_64;
    if (v22 != NULL) {
        sub_1452e2b10(v22, a1->f0x88_16);
    }
    a1->f0x90_64 = 0;
    v23 = (struct s_1452e2b10_0 *)a1->f0x80_64;
    if (v23 != NULL) {
        sub_1452e2b10(v23, a1->f0x78_16);
    }
    a1->f0x80_64 = 0;
    v24 = (struct s_1450cb0e0_0 *)a1->f0x40_64;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, (void *)a1 + 64);
    }
    a1->f0x40_64 = 0;
    v25 = (void *)a1->f0x8_64;
    v26 = a1->f0x4_32;
    if (v26 != 0) {
        v27 = 0;
        do {
            v28 = v25 + v27;
            v29 = v28 + 272;
            v30 = *(uint64_u *)v29;
            *(uint32_u *)(v28 + 268) = 0;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v28 + 264) = 0;
            *(uint64_u *)v29 = 0;
            *(uint32_u *)(v28 + 236) = 0;
            v31 = v28 + 240;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)(v28 + 232) = 0;
            *(uint64_u *)v31 = 0;
            v27 = v27 + 288;
        } while (((uint64_t)v26 << 5) + ((uint64_t)v26 << 8) != v27);
        v25 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14173ff30(struct s_14173ff30_0 *a1)
{
    uint64_t v1;
    struct s_14173ff30_32 *v2;

    v1 = a1->f0x8f0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a951408;
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        a1->f0x8f0_64 = 0;
    }
    return;
}
