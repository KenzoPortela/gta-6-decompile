#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ae730.h"
#include "unsorted/14045ca60.h"
#include "unsorted/144d9a260.h"

void sub_1455ae730(struct s_1455ae730_0 *a1, struct s_1455ae730_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v7, v8, v12, v14, v16, v17, v18, v19, v21, v22, v23, v44, v45, v47, v48;
    struct s_1455ae730_32 *v2, *v24, *v43, *v46;
    bool v3, v6, v20;
    uint8_t v9, v13, v15;
    uint64_t v10, v30, v34, v35, v37, v39, v40, v50;
    void *v11, *v31;
    uint128_t v25, v28;
    v256_t v26, v27, v29, v32, v33, v36, v38, v41, v42;
    struct s_1455ae730_33 *v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (struct s_1455ae730_32 *)a1->f0x8_64;
        v3 = v1 == 0;
        if (!v3) {
            v4 = *(uint32_u *)a3;
            v5 = v4 & 0xfffffff;
            v6 = v5 == 0xfffffff;
            if (v6) {
                v7 = 0xffffffff;
            } else {
                v7 = v5;
            }
            v8 = v1 - 1;
            v9 = v5 != 0xfffffff;
            v10 = v7 & v8;
            v11 = (void *)v2 + (v10 << 4);
            v12 = *(uint32_u *)v11 & 0xfffffff;
            if ((uint8_t)(v12 != 0xfffffff ? (uint32_t)((v5 == v12) & v9) : (uint32_t)v6) == 0) {
                v13 = v12 == 0xfffffff;
                do {
                    if ((v13 & 1) == 0) goto continue_1455ae884;
                    if (a1->f0x4_32 == v1 * 75 / 100) goto L_b16;
                    *(uint32_u *)v11 = v4;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v2 = (struct s_1455ae730_32 *)a1->f0x8_64;
                    v14 = a1->f0x0_32;
                    v15 = 1;
                    v16 = (uint32_t)(((uint64_t)v11 - (uint64_t)v2) >> 4);
                    if (v14 == v16) {
                        v17 = v16;
                        v10 = v16;
                        goto break_b10;
                    }
                    v10 = v16;
                    for (;;) {
                        if ((~*(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v10 << 4)) & 0xfffffff) != 0) {
                            v17 = v14;
                            goto break_b10;
                        }
                        v18 = (uint32_t)v10 + 1;
                        if (v14 == v18) {
                            v17 = v14;
                            v10 = v17;
                            goto break_b10;
                        }
                        v10 = v18;
                    }
                continue_1455ae884:
                    v10 = (uint32_t)(((uint64_t)v11 - (uint64_t)v2 + 16) >> 4) & v8;
                    v11 = (void *)v2 + (v10 << 4);
                    v19 = *(uint32_u *)v11 & 0xfffffff;
                    v20 = v19 == 0xfffffff;
                    v13 = v20;
                } while ((uint8_t)(v20 ? (uint32_t)v6 : (uint32_t)((v5 == v19) & v9)) == 0);
            }
            if (v1 == (uint32_t)v10) {
                v17 = v1;
                v15 = 0;
                v10 = v17;
                break;
            }
            do {
                if ((~*(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v10 << 4)) & 0xfffffff) != 0) {
                    v17 = v1;
                    v15 = 0;
                    goto break_b10;
                }
                v21 = (uint32_t)v10 + 1;
                v10 = v21;
            } while (v1 != v21);
            v17 = v1;
            v15 = 0;
            v10 = v17;
            break;
        }
    L_b16:
        v22 = v1 << 1;
        v23 = v22 > 32 ? v22 : 32;
        v24 = (struct s_1455ae730_32 *)sub_144d9c140(4, (uint64_t)v23 << 4);
        a1->f0x8_64 = (uint64_t)v24;
        v25 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x0_32 = v23;
        v26 = zext256_64((uint64_t)v23 - 1);
        v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
        v28 = trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000);
        v29 = xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = 0;
        v31 = (void *)v24 + 112;
        do {
            v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
            v33 = or256(v32, v256(0x3, 0x2, 0x1, 0x0));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v25);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v31 - 112) = 0xfffffff;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(v31 - 96) = 0xfffffff;
            }
            v36 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
            v37 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v25);
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)(v31 - 80) = 0xfffffff;
            }
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(v31 - 64) = 0xfffffff;
            }
            v38 = or256(v32, v256(0x7, 0x6, 0x5, 0x4));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v28));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v25);
            if (((uint8_t)(v40 >> 32) & 1) != 0) {
                *(uint32_u *)(v31 - 48) = 0xfffffff;
            }
            if (((uint8_t)(v40 >> 48) & 1) != 0) {
                *(uint32_u *)(v31 - 32) = 0xfffffff;
            }
            v41 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v42 = concat256_128(v_truncsats32to16x8(v41), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v25) >> 32) & 1) != 0) {
                *(uint32_u *)(v31 - 16) = 0xfffffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v25) >> 48) & 1) != 0) {
                *(uint32_u *)v31 = 0xfffffff;
            }
            v30 = v30 + 8;
            v31 = v31 + 128;
        } while ((((uint64_t)v23 + 7) & 0xfffffffffffffff8) != v30);
        if (!v3) {
            v43 = v2;
            do {
                v44 = v43->f0x0_32;
                v45 = v44 & 0xfffffff;
                if (v45 == 0xfffffff) goto continue_b42;
                v46 = (struct s_1455ae730_32 *)a1->f0x8_64;
                v47 = a1->f0x0_32 - 1;
                v48 = v45 & v47;
                v49 = (void *)v46 + (v48 << 4);
                if ((~v49->f0x0_32 & 0xfffffff) != 0) {
                    v50 = v48;
                    for (;;) {
                        v50 = (uint32_t)(((v50 << 4) + 16) >> 4) & v47;
                        v49 = (void *)v46 + (v50 << 4);
                        if ((~v49->f0x0_32 & 0xfffffff) == 0) break;
                    }
                }
                v49->f0x0_32 = v44;
                v49->f0x4_64 = v43->f0x4_64;
                v49->f0xc_32 = v43->f0xc_32;
                v43->f0x0_32 = 0xfffffff;
            continue_b42:
                v43 = (void *)v43 + 16;
            } while ((uint64_t)v43 != ((uint64_t)v1 << 4) + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
break_b10:
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v10;
    a2->f0x10_8 = v15;
    return;
}
