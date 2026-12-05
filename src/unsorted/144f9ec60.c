#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f9ec60.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140129050.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144f38b80.h"
#include "unsorted/145026bd0.h"

uint64_t sub_144f9ec60(struct s_144f9ec60_0 *a1, struct s_144f9eff0_1 *a2)
{
    uint128_t xmm7;
    uint128_t v1, v22, v26, v28;
    uint64_t v2, v3, v8, v18, v23, v30, v32, v33, v35;
    uint32_t v4, v7, v12, v13, v14, v15, v16, v17, v34;
    struct s_144f9ec60_32 *v5, *v11, *v19, *v29, *v31;
    bool v6;
    void *v9, *v10, *v36;
    v256_t v20, v21, v24, v25, v27;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v4 = a1->f0x0_32;
        v5 = (struct s_144f9ec60_32 *)a1->f0x8_64;
        v6 = v4 == 0;
        if (!v6) {
            v7 = v4 - 1;
            v8 = v7 & ((uint32_t)(v3 >> 33) ^ (uint32_t)v3);
            v9 = (void *)v5 + v8 * 24;
            v10 = *(ptr_u *)v9;
            if (v10 == a2) {
                return v8 * 3;
            }
            for (;;) {
                if (v10 == NULL) break;
                v9 = (void *)v5 + (uint64_t)(((uint32_t)(((uint64_t)v9 - (uint64_t)v5 + 24) >> 3) * 0xaaaaaaab) & v7) * 24;
                v10 = *(ptr_u *)v9;
                if (v10 == a2) {
                    return (uint64_t)v9;
                }
            }
            if (a1->f0x4_32 == v4 * 95 / 100) goto L_b33;
            *(ptr_u *)v9 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v11 = (struct s_144f9ec60_32 *)a1->f0x8_64;
            v12 = a1->f0x0_32;
            v13 = (uint32_t)(((uint64_t)v9 - (uint64_t)v11) >> 3) * 0xaaaaaaab;
            if (v12 == v13) {
                v14 = v13;
            } else {
                v14 = v13;
                do {
                    if (*(uint64_u *)((void *)v11 + (uint64_t)v14 * 24) != 0) {
                        return sub_144f9eff0((void *)v11 + (uint64_t)v14 * 24 + 8, a2);
                    }
                    v15 = v14 + 1;
                    v14 = v15;
                } while (v12 != v14);
                v14 = v12;
            }
            return sub_144f9eff0((void *)v11 + (uint64_t)v14 * 24 + 8, a2);
        }
    L_b33:
        v16 = v4 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
        v19 = (struct s_144f9ec60_32 *)sub_144dd5cf0(v18, 8);
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v17;
        v20 = zext256_64((uint64_t)v17 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = 0;
        do {
            v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v22) & 1) != 0) {
                v19->f0x0_64 = 0;
            }
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                v19->f0x18_64 = 0;
            }
            v27 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v1) >> 64) & 1) != 0) {
                v19->f0x30_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                v19->f0x48_64 = 0;
            }
            v23 = v23 + 4;
            v19 = (void *)v19 + 96;
        } while ((((uint64_t)v17 + 3) & 0xfffffffffffffffc) != v23);
        if (v6) goto continue_b34;
        v29 = v5;
        for (;;) {
            v30 = v29->f0x0_64;
            if (v30 == 0) goto continue_b24;
            v31 = (struct s_144f9ec60_32 *)a1->f0x8_64;
            v32 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
            v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
            v34 = a1->f0x0_32 - 1;
            v35 = ((uint32_t)(v33 >> 33) ^ (uint32_t)v33) & v34;
            v36 = (void *)v31 + v35 * 24;
            if (*(uint64_u *)v36 != 0) {
                for (;;) {
                    v35 = ((uint32_t)(((uint64_t)&v31->f0x18_64 + v35 * 24 - (uint64_t)v31) >> 3) * 0xaaaaaaab) & v34;
                    v36 = (void *)v31 + v35 * 24;
                    if (*(uint64_u *)v36 == 0) break;
                }
            }
            *(uint64_u *)v36 = v30;
            sub_1450289f0(v36 + 8, (void *)v29 + 8);
            sub_144f38b80(v29->f0x8_64, v29->f0x10_32);
            v29->f0x0_64 = 0;
        continue_b24:
            if ((uint64_t)&v29->f0x18_64 != (uint64_t)v5 + (uint64_t)v4 * 24) {
                v29 = (void *)v29 + 24;
            } else {
                break;
            }
        }
    continue_b34:
        sub_144dd5ae0(v5);
    }
}

struct s_144f9eff0_0 *sub_144f9eff0(struct s_144f9eff0_0 *a1, struct s_144f9eff0_1 *a2)
{
    struct s_144f9eff0_32 *v1;

    a1->f0x8_32 = 1;
    a1->f0x0_64 = (uint64_t)a2;
    a2->f0x10_32 = a2->f0x10_32 + 1;
    v1 = (struct s_144f9eff0_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    return a1;
}
