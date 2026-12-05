#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b53690.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/141d14310.h"
#include "unsorted/142f90850.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/144fde3f0.h"

int32_t sub_141b53690(struct s_141b53690_0 *a1, struct s_141b53690_1 *a2, struct s_140e34740_0 *a3, struct s_141b53690_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint32_t v1, v11, v12, v16, v19, v23, v24, v29, v31, v32, v37, v41;
    uint8_t v2, v5;
    struct s_141b53690_32 *v3;
    struct s_141b53690_33 *v4;
    struct s_141b53690_34 *v6;
    struct s_141b53690_35 *v7, *v9;
    uint64_t v8, v14, v21, v22, v25, v26, v28, v30, v33, v38;
    v256_t v10, v15, v18, v36, v39;
    void *v13, *v17, *v20, *v27, *v34, *v35, *v40;
    uint8_t local_118[48];
    uint8_t local_e8[80];
    uint8_t local_98[49];

    v1 = a5;
    v2 = a9;
    *(uint8_t *)a7 = 0;
    v3 = *(ptr_u *)&g_14ab7f650;
    v4 = (struct s_141b53690_33 *)sub_1400ff260(v3->f0x28_64, v3->f0x30_16, v1);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x72_8 & 0x20) >> 5;
    }
    v6 = (struct s_141b53690_34 *)a6;
    if (v2 == 0) {
        v7 = (struct s_141b53690_35 *)sub_142f94ed0(a1, a4->f0x28_32, a5, v6);
        if (((v6 == NULL) | (v7 != NULL)) == 0) {
            if ((v6->f0x14a_8 & 0x10) == 0) goto L_b11;
            v8 = sub_1412eaae0(a1->f0x80_64);
            if (((a3 == NULL) | (v8 != 0)) == 0) {
                v8 = sub_140e34740(a3, 1);
            }
            if (v8 == 0) goto L_b11;
            v9 = (struct s_141b53690_35 *)(v8 + 1824);
            v7 = (uint8_t)sub_144fde3f0(v9) != 0 ? v9 : NULL;
        }
        if ((v5 | (v7 == NULL)) == 0) {
            v10 = *(v256_u *)v7;
            *(v256_u *)((void *)a2 + 16) = *(v256_u *)((void *)v7 + 16);
            *(v256_u *)a2 = v10;
            sub_144fdafd0((void *)a2 + 48, (void *)v7 + 48);
            v11 = v7->f0x4b_32;
            a2->f0x48_32 = v7->f0x48_32;
            a2->f0x4b_32 = v11;
            v12 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            *(uint8_t *)a7 = v7->f0x60_8;
            v13 = (void *)a8;
            if (v13 == NULL) {
                return v12;
            }
            *(uint128_t *)v13 = *(uint128_t *)((void *)v7 + 80);
            return v12;
        }
    }
L_b11:
    if ((uint8_t)sub_141d14310(a1, a2, a3, a4, v4, v6, a7, a8) == 0) {
        return 0;
    }
    v14 = sub_142f95010(a5, v6, a4->f0x28_32);
    v12 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (v14 == 0) {
        return v12;
    }
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0x1ffff;
    *(uint64_u *)&local_98[20] = 0;
    *(uint16_u *)&local_98[28] = 255;
    *(uint8_t *)&local_98[30] = 0;
    sub_14194ab30(local_118);
    v15 = *(v256_u *)local_118;
    *(v256_u *)&local_e8[48] = *(v256_u *)&local_118[16];
    *(v256_u *)&local_e8[32] = v15;
    sub_144fdafd0(local_98, local_e8);
    v16 = *(uint32_u *)&local_e8[27];
    v17 = (void *)a8;
    *(uint32_u *)&local_98[24] = *(uint32_u *)&local_e8[24];
    *(uint32_u *)&local_98[27] = v16;
    *(uint128_t *)&local_98[32] = 0;
    *(uint8_t *)&local_98[48] = 0;
    v18 = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)&local_e8[32] = *(v256_u *)a2;
    *(v256_u *)&local_e8[48] = v18;
    sub_144fdafd0(local_98, (void *)a2 + 48);
    v19 = a2->f0x4b_32;
    *(uint32_u *)&local_98[24] = a2->f0x48_32;
    v20 = (void *)a7;
    *(uint32_u *)&local_98[27] = v19;
    *(uint8_t *)&local_98[48] = *(uint8_t *)v20;
    if (v17 != NULL) {
        *(uint128_t *)&local_98[32] = *(uint128_t *)v17;
    }
    v21 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
    v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v23 = a1->f0x210_32;
        if (v23 == 0) goto continue_b23;
        v24 = v23 - 1;
        v25 = a1->f0x220_64;
        v26 = v24 & ((uint32_t)(v22 >> 33) ^ (uint32_t)v22);
        v27 = (void *)(v25 + (v26 << 7));
        v28 = *(uint64_u *)v27;
        if (v28 != v14) {
            while (v28 != 0) {
                v26 = (uint32_t)(((uint64_t)v27 - v25 + 128) >> 7) & v24;
                v27 = (void *)(v25 + (v26 << 7));
                v28 = *(uint64_u *)v27;
                if (v28 == v14) goto L_b36;
            }
            if (a1->f0x214_32 == v23 * 75 / 100) goto continue_b23;
            *(uint64_u *)v27 = v14;
            a1->f0x214_32 = a1->f0x214_32 + 1;
            v25 = a1->f0x220_64;
            v29 = a1->f0x210_32;
            v30 = (uint64_t)v27 - v25;
            v31 = v30 >> 7;
            if (v29 != (uint32_t)(v30 >> 7)) {
                for (;;) {
                    if (*(uint64_u *)(v25 + ((uint64_t)v31 << 7)) != 0) break;
                    v32 = v31 + 1;
                    if (v29 == v32) {
                        v31 = v29;
                        break;
                    }
                    v31 = v32;
                }
            }
            v33 = v31;
            v34 = (void *)(v25 + (v33 << 7));
            v35 = v34 + 64;
            *(uint128_t *)v35 = 0;
            *(uint32_u *)(v34 + 80) = 0x1ffff;
            *(uint64_u *)(v34 + 84) = 0;
            *(uint16_u *)(v34 + 92) = 255;
            *(uint8_t *)(v34 + 94) = 0;
            sub_14194ab30(local_118);
            v36 = *(v256_u *)local_118;
            *(v256_u *)(v34 + 32) = *(v256_u *)&local_118[16];
            *(v256_u *)(v34 + 16) = v36;
            sub_144fdafd0(v35, local_e8);
            v37 = *(uint32_u *)&local_e8[27];
            *(uint32_u *)(v34 + 88) = *(uint32_u *)&local_e8[24];
            *(uint32_u *)(v34 + 91) = v37;
            *(uint8_t *)(v34 + 112) = 0;
            *(uint128_t *)(v34 + 96) = 0;
            break;
        }
        for (;;) {
        L_b36:
            if (v23 == (uint32_t)v26) {
                v38 = v23;
                break;
            }
            v38 = (uint32_t)v26;
            if (*(uint64_u *)(v25 + (v38 << 7)) != 0) break;
            v26 = (uint32_t)v26 + 1;
        }
        v33 = (uint32_t)v38;
        break;
    continue_b23:
        sub_142f95120((void *)a1 + 528, v23 << 1, __noarg, __noarg);
    }
    v39 = *(v256_u *)&local_e8[32];
    v40 = (void *)(v25 + (v33 << 7));
    *(v256_u *)(v40 + 32) = *(v256_u *)&local_e8[48];
    *(v256_u *)(v40 + 16) = v39;
    sub_144fdafd0(v40 + 64, local_98);
    v41 = *(uint32_u *)&local_98[27];
    *(uint32_u *)(v40 + 88) = *(uint32_u *)&local_98[24];
    *(uint32_u *)(v40 + 91) = v41;
    *(uint128_t *)(v40 + 96) = *(uint128_t *)&local_98[32];
    *(uint8_t *)(v40 + 112) = *(uint8_t *)&local_98[48];
    return v12;
}
