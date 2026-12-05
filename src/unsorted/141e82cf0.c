#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e82cf0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1410660a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451fb610.h"
#include "unsorted/1454b5ec0.h"

void sub_141e82cf0(struct s_141e82cf0_0 *a1, struct s_141e82cf0_1 *a2)
{
    uint128_t xmm7;
    uint64_t r10;
    uint128_t v1, v27, v35;
    uint32_t v2, v4, v5, v6, v7, v10, v12, v16, v18, v19, v20, v21, v22, v44, v46, v51, v53, v54;
    uint64_t v3, v8, v9, v11, v13, v23, v29, v33, v34, v37, v39, v40, v45, v47, v50, v52;
    void *v14, *v17, *v30, *v43, *v49, *v55;
    bool v15, v57;
    v256_t v24, v25, v26, v28, v31, v32, v36, v38, v41, v42;
    struct s_141e82cf0_32 *v48;
    int32_t v56, v58;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[52];

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_cc[20] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v2 = 0;
    do {
        v3 = a2->f0x8_64 + ((uint64_t)v2 << 3);
        v4 = *(uint32_u *)(v3 + 4);
        if (v4 == 0) goto continue_b57;
        v5 = *(uint32_u *)v3;
        if (v5 == 0) goto continue_b57;
        v6 = a1->f0x0_32;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = a1->f0x8_64;
            v9 = v7 & v5;
            v10 = *(uint32_u *)(v8 + (v9 << 5));
            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            if (v10 != 0 && v10 != v5) {
                do {
                    v9 = (uint32_t)(((v9 << 5) + (v8 + 32) - v8) >> 5) & v7;
                    v11 = v9 << 5;
                    v12 = *(uint32_u *)(v8 + v11);
                    r10 = (v11 & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                } while (v12 != 0 && v12 != v5);
            }
            if ((uint8_t)r10 != 0) goto continue_b57;
        }
        *(uint64_u *)local_cc = 0xfffffff;
        *(uint64_u *)&local_cc[12] = 0;
        local_d8 = (uint64_t)a2;
        local_d0 = v4;
        v13 = v6;
        for (;;) {
            v14 = (void *)a1->f0x8_64;
            v15 = (uint32_t)v13 == 0;
            if (!v15) {
                v16 = v13 - 1;
                v17 = v14 + ((uint64_t)(v16 & v5) << 5);
                v18 = *(uint32_u *)v17;
                if (v18 == v5) {
                    sub_144fefc30(local_cc);
                    a2 = (struct s_141e82cf0_1 *)local_d8;
                    r10 = __clobbered_r10;
                    goto continue_b57;
                }
                v19 = v18;
                while (v19 != 0) {
                    v17 = v14 + ((uint64_t)((uint32_t)(((uint64_t)v17 - (uint64_t)v14 + 32) >> 5) & v16) << 5);
                    v20 = *(uint32_u *)v17;
                    if (v20 == v5) {
                        sub_144fefc30(local_cc);
                        a2 = (struct s_141e82cf0_1 *)local_d8;
                        r10 = __clobbered_r10;
                        goto continue_b57;
                    }
                    v19 = v20;
                }
                if (a1->f0x4_32 != (uint32_t)v13 * 75 / 100) break;
            }
            v21 = v13 << 1;
            v22 = v21 < 33 ? 32 : v21;
            v23 = sub_144d9c140(8, (uint64_t)v22 << 5);
            v24 = *(v256_u *)&local_cc[20];
            a1->f0x8_64 = v23;
            a1->f0x0_32 = v22;
            v25 = zext256_64((uint64_t)v22 - 1);
            v26 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
            v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
            v28 = xor256(v24, v26);
            v29 = 0;
            v30 = (void *)(v23 + 224);
            do {
                v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v32 = or256(v31, v256(0x3, 0x2, 0x1, 0x0));
                v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v1);
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint32_u *)(v30 - 224) = 0;
                }
                if (((uint8_t)(v34 >> 16) & 1) != 0) {
                    *(uint32_u *)(v30 - 192) = 0;
                }
                v35 = v_truncsats32to16x8(zext256_128(v27));
                v36 = concat256_128(v35, v_truncsats32to16x8(v_sgt64x4(xor256(v24, v32), v28)));
                v37 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v37 & 1) != 0) {
                    *(uint32_u *)(v30 - 160) = 0;
                }
                if (((uint8_t)(v37 >> 16) & 1) != 0) {
                    *(uint32_u *)(v30 - 128) = 0;
                }
                v38 = or256(v31, v256(0x7, 0x6, 0x5, 0x4));
                v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v27));
                v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v1);
                if (((uint8_t)(v40 >> 32) & 1) != 0) {
                    *(uint32_u *)(v30 - 96) = 0;
                }
                if (((uint8_t)(v40 >> 48) & 1) != 0) {
                    *(uint32_u *)(v30 - 64) = 0;
                }
                v41 = v_sgt64x4(xor256(v24, v38), v28);
                v42 = concat256_128(v_truncsats32to16x8(v41), v35);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)(v30 - 32) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v30 = 0;
                }
                v29 = v29 + 8;
                v30 = v30 + 256;
            } while ((((uint64_t)v22 + 7) & 0xfffffffffffffff8) != v29);
            if (!v15) {
                v43 = v14;
                do {
                    v44 = *(uint32_u *)v43;
                    if (v44 == 0) goto continue_b45;
                    v45 = a1->f0x8_64;
                    v46 = a1->f0x0_32 - 1;
                    v47 = v46 & v44;
                    v48 = (struct s_141e82cf0_32 *)(v45 + (v47 << 5));
                    if (v48->f0x0_32 != 0) {
                        do {
                            v47 = (uint32_t)(((v47 << 5) + (v45 + 32) - v45) >> 5) & v46;
                            v48 = (struct s_141e82cf0_32 *)(v45 + (v47 << 5));
                        } while (v48->f0x0_32 != 0);
                    }
                    v48->f0x0_32 = v44;
                    v49 = v43 + 12;
                    v48->f0x8_32 = *(uint32_u *)(v43 + 8);
                    sub_1451fb610((void *)v48 + 12, v49);
                    *(uint128_u *)((void *)v48 + 16) = *(uint128_u *)(v43 + 16);
                    sub_144fefc30(v49);
                    *(uint32_u *)v43 = 0;
                continue_b45:
                    v43 = v43 + 32;
                } while ((uint64_t)v43 != ((uint64_t)(uint32_t)v13 << 5) + (uint64_t)v14);
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            v13 = a1->f0x0_32;
        }
        *(uint32_u *)v17 = v5;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v50 = a1->f0x8_64;
        v51 = a1->f0x0_32;
        v52 = (uint64_t)v17 - v50;
        v53 = v52 >> 5;
        if (v51 != (uint32_t)(v52 >> 5)) {
            for (;;) {
                if (*(uint32_u *)(v50 + ((uint64_t)v53 << 5)) != 0) break;
                v54 = v53 + 1;
                if (v51 == v54) {
                    v53 = v51;
                    break;
                }
                v53 = v54;
            }
        }
        v55 = (void *)(v50 + ((uint64_t)v53 << 5));
        *(uint32_u *)(v55 + 8) = local_d0;
        sub_1454b5ec0(v55 + 12, local_cc);
        *(uint128_u *)(v55 + 16) = *(uint128_u *)&local_cc[4];
        sub_144fefc30(local_cc);
        a2 = (struct s_141e82cf0_1 *)local_d8;
        r10 = __clobbered_r10;
    continue_b57:
        v56 = v2 + 1;
        v57 = v56 >= a2->f0x10_16;
        v58 = v57 ? 0 : v56;
        a2 = v57 ? NULL : a2;
        v2 = v58;
    } while (((a2 != NULL) | (v2 != 0)) != 0);
    return;
}
