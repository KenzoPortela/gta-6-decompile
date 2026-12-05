#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555df70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c60.h"
#include "unsorted/140093420.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"

void sub_14555df70(struct s_14555df70_0 *a1, struct s_14555df70_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v28, v30;
    uint32_t v2, v5, v11, v12, v14, v15, v16, v17, v18, v19, v36;
    void *v3, *v9, *v25, *v31;
    uint64_t v4, v6, v7, v8, v10, v20, v24, v32, v33, v34, v35, v37;
    uint8_t v13;
    v256_t v21, v22, v26, v27, v29;
    struct s_14555df70_32 *v38;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint64_u *)a3;
            v5 = v2 - 1;
            v6 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
            v9 = v3 + (v8 << 4);
            v10 = *(uint64_u *)v9;
            if (v10 != v4) {
                while (v10 != 0) {
                    v8 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3 + 16) >> 4) & v5;
                    v9 = v3 + (v8 << 4);
                    v10 = *(uint64_u *)v9;
                    if (v10 == v4) goto L_b34;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b31;
                }
                *(uint64_u *)v9 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v3 = (void *)a1->f0x8_64;
                v12 = a1->f0x0_32;
                v13 = 1;
                v14 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 4);
                if (v12 == v14) {
                    v15 = v14;
                    v8 = v14;
                    break;
                }
                v8 = v14;
                for (;;) {
                    if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                        v15 = v12;
                        goto break_b29;
                    }
                    v16 = (uint32_t)v8 + 1;
                    if (v12 == v16) {
                        v15 = v12;
                        v8 = v15;
                        goto break_b29;
                    }
                    v8 = v16;
                }
            }
        L_b34:
            if (v2 == (uint32_t)v8) {
                v15 = v2;
                v13 = 0;
                v8 = v15;
                break;
            }
            do {
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                    v15 = v2;
                    v13 = 0;
                    goto break_b29;
                }
                v17 = (uint32_t)v8 + 1;
                v8 = v17;
            } while (v2 != v17);
            v15 = v2;
            v13 = 0;
            v8 = v15;
            break;
        }
        v11 = 0;
    L_b31:
        v18 = v2 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = sub_144fac3c0(sub_144fc99c0(0, 0), (uint64_t)v19 << 4, 8);
        v21 = zext256_64((uint64_t)v19 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        a1->f0x8_64 = v20;
        a1->f0x0_32 = v19;
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = 0;
        v25 = (void *)(v20 + 48);
        do {
            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v23) & 1) != 0) {
                *(uint64_u *)(v25 - 48) = 0;
            }
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v25 - 32) = 0;
            }
            v29 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v25 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v25 = 0;
            }
            v24 = v24 + 4;
            v25 = v25 + 64;
        } while ((((uint64_t)v19 + 3) & 0xfffffffffffffffc) != v24);
        if (v11 != 0) {
            v31 = v3;
            do {
                v32 = *(uint64_u *)v31;
                if (v32 == 0) goto continue_14555e0b1;
                v33 = a1->f0x8_64;
                v34 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
                v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53;
                v36 = a1->f0x0_32 - 1;
                v37 = ((uint32_t)(v35 >> 33) ^ (uint32_t)v35) & v36;
                v38 = (struct s_14555df70_32 *)(v33 + (v37 << 4));
                if (v38->f0x0_64 != 0) {
                    for (;;) {
                        v37 = (uint32_t)(((v37 << 4) + (v33 + 16) - v33) >> 4) & v36;
                        v38 = (struct s_14555df70_32 *)(v33 + (v37 << 4));
                        if (v38->f0x0_64 == 0) break;
                    }
                }
                v38->f0x0_64 = v32;
                v38->f0x8_64 = *(uint64_u *)(v31 + 8);
                *(uint64_u *)v31 = 0;
            continue_14555e0b1:
                v31 = v31 + 16;
            } while ((uint64_t)v31 != ((uint64_t)v11 << 4) + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_140093420(sub_144fc99c0(0, 0), v3);
        }
    }
break_b29:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v13;
    return;
}
