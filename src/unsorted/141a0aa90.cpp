#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0aa90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140e28840.h"
#include "unsorted/1418a55f0.h"
#include "unsorted/141968c60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145155df0.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1455db8cc.h"

struct class_1466dc680 *class_1466dc680::ctor(struct s_141a0aa90_1 *a2)
{
    uint128_t v1, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    struct s_1450caf90_0 *v2;
    uint16_t v3, v8;
    uint64_t v4, v6, v10;
    void *v5, *v7, *v9;
    struct s_1450caf90_0 *v11;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466dc680_vtbl *)((void *)&g_1466dc680));
    this->f0x118_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)a2;
    this->f0x130_32 = a2->f0x10_32;
    this->f0x134_64 = a2->f0x14_64;
    this->f0x13c_64 = a2->f0x1c_64;
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 36);
    *(uint128_u *)(((char *)((void *)this)) + 336) = *(uint128_u *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)(((char *)((void *)this)) + 324) = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x160_32 = 0;
    }
    this->f0x160_32 = a2->f0x40_32;
    *(uint128_u *)(((char *)((void *)this)) + 360) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    v2 = (struct s_1450caf90_0 *)a2->f0x58_64;
    this->f0x178_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 376);
    }
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    v3 = a2->f0x68_16;
    if (v3 != 0) {
        this->f0x188_16 = v3;
        this->f0x18a_16 = v3;
        v4 = (uint32_t)v3 << 3;
        v5 = (void *)sub_144d9c140(8, v4);
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0;
            }
            v6 = v6 + 8;
        } while (v4 != v6);
        this->f0x180_64 = (uint64_t)v5;
        v8 = this->f0x188_16;
        if (v8 != 0) {
            v9 = (void *)a2->f0x60_64;
            v10 = (uint32_t)v8 << 3;
            for (;;) {
                if (v9 != v5) {
                    sub_145302dc0(v5, ((struct s_1400016d0_33 *)(*(uint64_u *)v9)));
                }
                if (v10 == 8) break;
                v9 = ((char *)(v9)) + 8;
                v5 = ((char *)(v5)) + 8;
                v10 = v10 - 8;
            }
        }
    }
    v11 = (struct s_1450caf90_0 *)a2->f0x70_64;
    this->f0x190_64 = (uint64_t)v11;
    if (v11 != NULL) {
        sub_1450caf90(v11, ((char *)((void *)this)) + 400);
    }
    this->f0x1b0_64 = a2->f0x90_64;
    *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    this->f0x1c0_16 = 0;
    this->f0x1c2_8 = 0;
    sub_141a0af10(((struct s_1418a7fc0_32 *)(((char *)((void *)this)) + 464)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 544)));
    this->f0x240_64 = 0;
    this->f0x249_8 = 0;
    this->f0x250_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_16 = 0;
    ((struct class_1461bf888 * (*)(FD_ANYARGS))class_1461bf888__ctor_5)((struct class_1461bf888 *)((uint64_t)this + 600),   &v12);
    this->f0x2e8_64 = 0;
    this->f0x2ef_32 = 0;
    v13 = v_shuffle32x4(v12, (uint128_t)a2->f0x10_32, -1, -1, 4, -1);
    v14 = v_fmul32x4(v13, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v21 = v16 & u128(0x100000001, 0x100000001);
    v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
    v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = (uint32_t)v25;
    v28 = (uint32_t)v26;
    v29 = v_shuffle32x4(v26, v25, 2, 2, 6, 6);
    v30 = v_shuffle32x4(v25, v26, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)this)) + 512) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 480) = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v25, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_shuffle32x4(v29, v29, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 1, 1, 5, 5)), v_shuffle32x4(v30, v30, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe8;
    if ((*(uint8_t *)&g_14a95502d & 1) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x10000000000;
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x10000000000) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x10000000000;
    }
    this->f0x248_8 = (a2->f0x40_8 & 0x10) == 0;
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct s_141a0af10_0 *sub_141a0af10(struct s_141a0af10_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x40_8 = 255;
    return a1;
}
