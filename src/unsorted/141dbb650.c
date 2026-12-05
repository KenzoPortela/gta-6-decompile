#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbb650.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1406c0e90.h"
#include "unsorted/1410a3130.h"
#include "unsorted/1416553b0.h"
#include "unsorted/141abfcb0.h"
#include "unsorted/141b4bd90.h"
#include "unsorted/142608700.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144fefc30.h"

void sub_141dbb650(uint32_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v10, v12, v13, v16, v17, v18, v19, v22, v23, v27, v28;
    struct s_141dbb650_32 *v2;
    uint64_t v3, v7, v8, v24;
    uint16_t v5;
    void *v9, *v14;
    uint128_t v11, v15;
    uint8_t v20, v21, v30, v31;
    v256_t v25, v26;
    struct s_141dbb650_33 *v29;
    struct s_141dbb650_34 *v32;
    uint16_t local_f6;
    uint32_t local_f4;
    uint8_t local_f0[24];
    uint8_t local_d8[48];
    uint8_t local_a8[98];

    v1 = a5;
    v2 = (struct s_141dbb650_32 *)sub_1406c0e90(a1, a3);
    v3 = a1;
    if (v2 == NULL) {
        v4 = v1;
        v5 = a2;
    } else {
        if (v2->f0x38_32 == a4 && v2->f0x3c_32 == v1) {
            sub_141abfcb0(v3, 1, 0); return;
        }
        v6 = *(uint32_u *)&g_147661228;
        if (v6 != 0) {
            v7 = v3 * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = *(ptr_u *)&g_147661230;
            v10 = (v8 >> 33) ^ v8;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v6 - 1);
                v14 = v9 + (uint64_t)v13 * 2192;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v14 + 16 + ((v18 << 7) + ((uint64_t)v18 << 3))) == v3) {
                            if ((v18 | (v13 << 4)) == -1) goto break_b13;
                            return;
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b13:
        local_f6 = a2;
        local_f4 = v1;
        *(ptr_u *)&local_f0[8] = (void *)v2 + 8;
        *(ptr_u *)&local_f0[16] = v2;
        *(uint64_u *)local_a8 = 0x800000000fffffff;
        *(uint64_u *)&local_d8[24] = 0;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a8[82] = 0xffff;
        *(uint32_u *)&local_a8[64] = 0x80000000;
        *(uint8_t *)&local_a8[89] = 0;
        *(uint32_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint16_u *)&local_a8[86] = 0;
        *(uint64_u *)&local_d8[40] = 0;
        *(uint128_u *)&local_a8[8] = 0;
        sub_144e3af50(&local_a8[4]);
        sub_144fefc30(local_a8);
        *(uint16_u *)&local_a8[90] = 0xffff;
        *(uint32_u *)&local_a8[92] = 0;
        v20 = *(uint8_t *)&local_a8[86];
        v21 = *(uint8_t *)&local_a8[87];
        *(uint16_u *)&local_a8[96] = 0xffff;
        *(uint8_t *)&local_a8[87] = (v21 & 0x80) + 1;
        *(uint64_u *)&local_a8[72] = 0;
        *(uint8_t *)&local_a8[86] = (v20 & 0x3f) | 0x40;
        *(uint64_u *)local_f0 = v3;
        sub_141b4bd90(local_d8, local_f0);
        v22 = *(uint32_u *)&local_d8[12];
        v23 = v22 & 0xf;
        v24 = (v23 << 7) + ((uint64_t)v23 << 3) + ((uint64_t)(v22 >> 4) * 2192 + *(uint64_u *)local_d8);
        *(uint64_u *)(v24 + 40) = *(uint64_u *)&local_d8[40];
        *(uint128_u *)(v24 + 24) = *(uint128_u *)&local_d8[24];
        sub_1410a35f0(v24 + 48, local_a8);
        sub_144e9e0a0(v24 + 52, &local_a8[4]);
        v25 = *(v256_u *)&local_a8[8];
        v26 = *(v256_u *)&local_a8[66];
        *(v256_u *)(v24 + 88) = *(v256_u *)&local_a8[40];
        *(v256_u *)(v24 + 56) = v25;
        *(v256_u *)(v24 + 114) = v26;
        *(uint64_u *)local_f0 = v3;
        sub_141b4bd90(local_d8, local_f0);
        v27 = *(uint32_u *)&local_d8[12];
        v28 = v27 & 0xf;
        sub_1426089e0((v28 << 7) + ((uint64_t)v28 << 3) + ((uint64_t)(v27 >> 4) * 2192 + *(uint64_u *)local_d8) + 24, *(uint64_u *)&local_f0[8]);
        v29 = *(ptr_u *)&local_f0[16];
        v29->f0x0_32 = 0;
        v30 = v29->f0x75_8;
        if ((v30 & 0x40) != 0) {
            v31 = (v30 & 0xf8) + 1;
        } else {
            v29->f0x48_64 = 0;
            v29->f0x58_64 = 0;
            v31 = v30 & 0xb8;
        }
        v29->f0x75_8 = v31;
        sub_144e3af50(&local_a8[4]);
        sub_144fefc30(local_a8);
        v4 = local_f4;
        v5 = local_f6;
    }
    v32 = (struct s_141dbb650_34 *)sub_1426100e0(a1, a4, v4, a3);
    if (v32 == NULL) {
        return;
    }
    v32->f0x0_32 = a1;
    v32->f0x76_8 = v32->f0x76_8 | 2;
    sub_141abfcb0(v3, 1, 1);
    v32->f0x10_32 = a1;
    v32->f0x4_16 = v5;
    v32->f0x80_16 = v5;
    if ((v32->f0x75_8 & 2) != 0) {
        return;
    }
    v32->f0x30_64 = 0x1d0000001c;
    v32->f0x38_32 = a4;
    v32->f0x3c_32 = v4;
    v32->f0x8c_8 = a3;
    return;
}
