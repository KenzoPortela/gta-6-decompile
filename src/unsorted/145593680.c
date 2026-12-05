#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145593680.h"
#include "unsorted/140003c30.h"
#include "unsorted/140196e10.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145088850.h"

void sub_145593680(struct s_145593680_0 *a1, struct s_145593680_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint128_t xmm7;
    uint128_t v1, v23, v29;
    struct s_145593680_1 *v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v14, v16, v17, v18, v38, v40, v48, v49, v51;
    void *v4, *v8, *v15, *v19, *v37, *v42, *v43, *v44, *v50;
    uint64_t v7, v13, v24, v27, v28, v31, v33, v34, v39, v41, v46, v52;
    v256_t v20, v21, v22, v25, v26, v30, v32, v35, v36;
    uint8_t v45, v47, v53;
    struct s_145593680_32 *v54;
    uint8_t local_9c[36];

    if (a3 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_9c[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v2 = a2;
    do {
        sub_14508a040(local_9c, v2);
        for (;;) {
            v3 = a1->f0x0_32;
            v4 = (void *)a1->f0x8_64;
            if (v3 != 0) {
                v5 = *(uint32_u *)local_9c;
                v6 = v3 - 1;
                v7 = v5 & v6;
                v8 = v4 + v7 * 20;
                v9 = *(uint32_u *)v8;
                if (v9 != v5) {
                    v10 = v9;
                    for (;;) {
                        if (v10 == 0) {
                            if (a1->f0x4_32 == v3 * 75 / 100) goto L_b53;
                            *(uint32_u *)v8 = v5;
                            a1->f0x4_32 = a1->f0x4_32 + 1;
                            v4 = (void *)a1->f0x8_64;
                            v11 = a1->f0x0_32;
                            v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v4) >> 2) * 0xcccccccd;
                            if (v11 == v12) {
                                v13 = v12;
                            } else {
                                v13 = v12;
                                for (;;) {
                                    if (*(uint32_u *)(v4 + (uint64_t)(uint32_t)v13 * 20) != 0) break;
                                    v14 = (uint32_t)v13 + 1;
                                    if (v11 == v14) {
                                        v13 = v11;
                                        break;
                                    }
                                    v13 = v14;
                                }
                            }
                            v15 = v4 + (uint64_t)(uint32_t)v13 * 20;
                            *(uint64_u *)(v15 + 4) = 0;
                            *(uint8_t *)(v15 + 17) = 0;
                            goto break_b16;
                        }
                        v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 20) >> 2) * 0xcccccccd) & v6;
                        v8 = v4 + v7 * 20;
                        v16 = *(uint32_u *)v8;
                        if (v16 == v5) break;
                        v10 = v16;
                    }
                }
                for (;;) {
                    if (v3 == (uint32_t)v7) {
                        v13 = v3;
                        goto break_b16;
                    }
                    v13 = (uint32_t)v7;
                    if (*(uint32_u *)(v4 + v13 * 20) != 0) goto break_b16;
                    v7 = (uint32_t)v7 + 1;
                }
            }
        L_b53:
            v17 = v3 << 1;
            v18 = v17 < 33 ? 32 : v17;
            v19 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 4));
            a1->f0x8_64 = (uint64_t)v19;
            a1->f0x0_32 = v18;
            v20 = zext256_64((uint64_t)v18 - 1);
            v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
            v22 = xor256(v21, *(v256_u *)&local_9c[4]);
            v23 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
            v24 = 0;
            do {
                v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v26 = or256(v25, *(v256_u *)&g_145f43780);
                v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v1);
                if (((uint8_t)v28 & 1) != 0) {
                    *(uint32_u *)v19 = 0;
                }
                if (((uint8_t)(v28 >> 16) & 1) != 0) {
                    *(uint32_u *)(v19 + 20) = 0;
                }
                v29 = v_truncsats32to16x8(zext256_128(v23));
                v30 = concat256_128(v29, v_truncsats32to16x8(v_sgt64x4(xor256(v26, *(v256_u *)&local_9c[4]), v22)));
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)(v19 + 40) = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)(v19 + 60) = 0;
                }
                v32 = or256(v25, *(v256_u *)&g_145f437a0);
                v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v1);
                if (((uint8_t)(v34 >> 32) & 1) != 0) {
                    *(uint32_u *)(v19 + 80) = 0;
                }
                if (((uint8_t)(v34 >> 48) & 1) != 0) {
                    *(uint32_u *)(v19 + 100) = 0;
                }
                v35 = v_sgt64x4(xor256(v32, *(v256_u *)&local_9c[4]), v22);
                v36 = concat256_128(v_truncsats32to16x8(v35), v29);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)(v19 + 120) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)(v19 + 140) = 0;
                }
                v24 = v24 + 8;
                v19 = v19 + 160;
            } while ((((uint64_t)v18 + 7) & 0xfffffffffffffff8) != v24);
            if (v3 != 0) {
                v37 = v4;
                for (;;) {
                    v38 = *(uint32_u *)v37;
                    if (v38 != 0) {
                        v39 = a1->f0x8_64;
                        v40 = a1->f0x0_32 - 1;
                        v41 = v40 & v38;
                        v42 = (void *)(v39 + v41 * 20);
                        if (*(uint32_u *)v42 != 0) {
                            do {
                                v41 = ((uint32_t)((v39 + 20 + v41 * 20 - v39) >> 2) * 0xcccccccd) & v40;
                                v42 = (void *)(v39 + v41 * 20);
                            } while (*(uint32_u *)v42 != 0);
                        }
                        *(uint32_u *)v42 = v38;
                        *(uint128_u *)(v42 + 4) = *(uint128_u *)(v37 + 4);
                        *(uint32_u *)v37 = 0;
                    }
                    v37 = v37 + 20;
                    if ((uint64_t)v37 == (uint64_t)v4 + (uint64_t)v3 * 20) break;
                }
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
    break_b16:
        v43 = v4 + (uint64_t)(uint32_t)v13 * 20;
        v44 = v43 + 17;
        if (*(uint8_t *)v44 != 0) goto continue_b17;
        *(uint32_u *)(v43 + 4) = v2->f0x0_32;
        *(uint32_u *)(v43 + 8) = v2->f0x4_32;
        *(uint16_u *)(v43 + 12) = v2->f0xc_16;
        v45 = v2->f0xe_8;
        v46 = (rbp & 0xffffffffffffff00) | v45;
        *(uint8_t *)(v43 + 18) = v45;
        v47 = (uint8_t)sub_14508a2d0(v45);
        *(uint8_t *)(v43 + 16) = v47;
        v48 = a1->f0x14_32;
        v49 = v47 + v48;
        *(uint16_u *)(v43 + 14) = v48;
        if (v48 < v49) {
            if (a1->f0x10_32 < v49) {
                v50 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
                v51 = a1->f0x14_32;
                if (v51 != 0) {
                    memcpy(v50, a1->f0x18_64, (uint64_t)v51 << 2);
                }
                v52 = a1->f0x18_64;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                a1->f0x18_64 = (uint64_t)v50;
                a1->f0x10_32 = v49;
                v46 = (rbp & 0xffffffffffffff00) | v2->f0xe_8;
            }
        }
        v53 = (uint8_t)v46 & 0xfc;
        rbp = (v46 & 0xffffffffffffff00) | v53;
        a1->f0x14_32 = v49;
        if (v53 != 4) goto continue_b17;
        v54 = (struct s_145593680_32 *)a1->f0x20_64;
        if (v54 == NULL) {
            v54 = (struct s_145593680_32 *)sub_144f97130(24);
            if (v54 != NULL) {
                *(uint128_u *)v54 = 0;
            }
            a1->f0x20_64 = (uint64_t)v54;
        }
        v54->f0x10_8 = 1;
    continue_b17:
        *(uint8_t *)v44 = *(uint8_t *)v44 + 1;
        v2 = (void *)v2 + 16;
    } while ((uint64_t)v2 != ((uint64_t)a3 << 4) + (uint64_t)a2);
    return;
}
