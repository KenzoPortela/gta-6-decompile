#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e6fbd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14037c520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e6ff70.h"
#include "unsorted/144e700f0.h"

void sub_144e6fbd0(uint32_t a1, struct s_144e6fbd0_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v4, v7, v9, v10, v12, v14, v15, v17, v19, v21, v33, v34, v36;
    bool v2, v6, v13;
    void *v3, *v5, *v8, *v32;
    uint8_t v11;
    struct s_144e6fbd0_32 *v16;
    uint64_t v18, v20, v26, v35, v37;
    v256_t v22, v23, v24, v25, v27, v28, v29, v31;
    uint128_t v30;
    uint8_t local_2b8[56];
    uint32_t local_280;
    uint8_t local_27c[12];
    uint8_t local_270[8];

    v1 = a1 & 0xfffffff;
    v2 = v1 != 0xfffffff;
    v3 = (void *)a2 + 16;
    for (;;) {
        v4 = a2->f0x0_32;
        v5 = (void *)a2->f0x8_64;
        v6 = v4 == 0;
        if (!v6) {
            v7 = v4 - 1;
            v8 = v5 + ((uint64_t)(v7 & (v2 ? v1 : 0xffffffff)) << 2);
            v9 = *(uint32_u *)v8 & 0xfffffff;
            v10 = v1 == 0xfffffff;
            if ((uint8_t)(v9 != 0xfffffff ? (uint32_t)((v1 == v9) & v2) : v10) != 0) {
                return;
            }
            v11 = v9 == 0xfffffff;
            for (;;) {
                if ((v11 & 1) != 0) break;
                v8 = v5 + ((uint64_t)((uint32_t)(((uint64_t)v8 - (uint64_t)v5 + 4) >> 2) & v7) << 2);
                v12 = *(uint32_u *)v8 & 0xfffffff;
                v13 = v12 == 0xfffffff;
                if ((uint8_t)(v13 ? v10 : (uint32_t)((v1 == v12) & v2)) != 0) {
                    return;
                }
                v11 = v13;
            }
            if (a2->f0x4_32 == v4 * 75 / 100) {
                v14 = v4 << 1;
                *(ptr_u *)&local_2b8[48] = v3;
                *(ptr_u *)&local_27c[4] = v5 + ((uint64_t)v4 << 2);
                *(uint32_u *)&local_2b8[44] = v14 > 32 ? v14 : 32;
                if (v14 < 257) {
                    v3 = *(ptr_u *)&local_2b8[48];
                    goto L_b19;
                }
                v3 = (void *)sub_144d9c140(4, (uint64_t)*(uint32_u *)&local_2b8[44] << 2);
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
                goto L_b19;
            }
            *(uint32_u *)v8 = a1;
            a2->f0x4_32 = a2->f0x4_32 + 1;
            sub_144e700f0(local_27c, a1);
            v15 = *(uint32_u *)local_27c;
            if ((~v15 & 0xfffffff) != 0) {
                sub_144e6fbd0(v15, a2);
            }
            v16 = (struct s_144e6fbd0_32 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, a1);
            *(uint64_u *)local_270 = 128;
            sub_144da2470(v16->f0x8_32, v16->f0xc_32, &local_280, a1);
            v17 = local_280;
            v18 = *(uint64_u *)(v16->f0x0_64 + 160);
            if (v18 != (uint64_t)sub_144e6ff70) {
                ((fn_t)v18)(v16, v17, local_270);
            } else {
                sub_144e6ff70(v16, v17, local_270);
            }
            v19 = *(uint32_u *)&local_270[4];
            if (v19 != 0) {
                v20 = 0;
                for (;;) {
                    sub_144e6fbd0(*(uint32_u *)(local_2b8 + v20 + 80), a2);
                    v20 = v20 + 4;
                    if ((uint64_t)v19 << 2 == v20) break;
                }
            }
            return;
        }
        *(uint32_u *)&local_2b8[44] = 32;
        *(ptr_u *)&local_27c[4] = v5;
        *(ptr_u *)&local_2b8[48] = v3;
    L_b19:
        v21 = *(uint32_u *)&local_2b8[44];
        a2->f0x8_64 = (uint64_t)v3;
        v22 = concat256_128(ymm4h, xmm4);
        v23 = v_eq32x8(v22, v22);
        a2->f0x0_32 = v21;
        v24 = zext256_64((uint64_t)v21 - 1);
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v23);
            v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
            v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v26,   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   trunc128_256(v31),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v31, 128));
            v26 = v26 + 8;
        } while ((((uint64_t)v21 + 7) & 0xfffffffffffffff8) != v26);
        if (!v6) {
            v32 = v5;
            do {
                v33 = *(uint32_u *)v32;
                v34 = v33 & 0xfffffff;
                if (v34 == 0xfffffff) goto continue_b27;
                v35 = a2->f0x8_64;
                v36 = a2->f0x0_32 - 1;
                v37 = v34 & v36;
                while ((~*(uint32_u *)(v35 + (v37 << 2)) & 0xfffffff) != 0) {
                    v37 = (uint32_t)((v35 + 4 + (v37 << 2) - v35) >> 2) & v36;
                }
                *(uint32_u *)(v35 + (v37 << 2)) = v33;
                *(uint32_u *)v32 = 0xfffffff;
            continue_b27:
                v32 = v32 + 4;
            } while ((uint64_t)v32 != *(uint64_u *)&local_27c[4]);
        }
        v3 = *(ptr_u *)&local_2b8[48];
        if (((v5 == NULL) | (v3 == v5)) != 0) {
            xmm4 = trunc128_256(v23);
            ymm4h = extract128_256(v23, 128);
        } else {
            sub_144d9c130(v5);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
}
