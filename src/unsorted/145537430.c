#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145537430.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1418e9dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457d95f0.h"
#include "unsorted/1457d9730.h"

void sub_145537430(struct s_145537430_0 *a1, struct s_145537430_1 *a2)
{
    uint64_t r12;
    uint128_t xmm7;
    uint32_t v1, v2, v7, v8, v12, v20, v23, v24, v27, v28, v29, v30, v31, v33, v34, v35, v55, v57, v60,
        v65, v66;
    void *v3, *v10, *v13, *v14, *v26, *v59, *v62, *v63;
    uint64_t v4, v9, v11, v19, v25, v32, v41, v44, v45, v48, v50, v51, v58, v61, v64, v68;
    uint128_t v5, v39, v46;
    struct s_145537430_33 *v6;
    struct s_145537430_34 *v15;
    uint8_t v16, v18;
    struct s_145537430_39 *v17;
    struct s_145537430_35 *v21, *v36, *v54, *v56;
    bool v22;
    v256_t v37, v38, v40, v42, v43, v47, v49, v52, v53;
    struct s_145537430_38 *v67;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];

    v1 = a2->f0x4_32;
    if (a1->f0x8_32 < v1) {
        sub_1457d95f0((void *)a1 + 8, v1);
    }
    if (a1->f0x18_32 < v1) {
        sub_1457d9730((void *)a1 + 24, v1);
    }
    local_f8 = (uint64_t)&a1->f0x18_32;
    local_e8 = (uint64_t)&a1->f0x8_32;
    sub_1418ea370((void *)a1 + 40, v1);
    v2 = a2->f0x0_32;
    local_f0 = (uint64_t)a2;
    v3 = (void *)a2->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint32_u *)(v3 + (v4 << 3)) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b74;
        }
    }
    if ((uint32_t)v4 != v2) {
        v5 = v_eq32x4(xmm7, xmm7);
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_100 = v2;
        *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        local_108 = (uint64_t)&v6->f0x1448_64;
        v7 = 0xffffffff;
        for (;;) {
            v8 = a1->f0xc_32;
            if (v8 == a1->f0x8_32) {
                sub_1457d95f0((void *)a1 + 8, (v8 < 2 ? 1 : v8 >> 1) + v8);
                v9 = a1->f0xc_32;
            } else {
                v9 = v8;
            }
            v10 = (void *)a1->f0x10_64;
            v11 = (uint32_t)v4;
            v12 = v7 + 1;
            a1->f0xc_32 = v9 + 1;
            v13 = v10 + (uint64_t)(uint32_t)v9 * 40;
            if (v10 != NULL) {
                v14 = v3 + (v11 << 3);
                sub_1418ea2d0(v13, a1, *(uint32_u *)v14, v12, *(uint32_u *)(v14 + 4));
            }
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v15->f0x8_8;
            if (v16 == 0) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = v17->f0x8_8;
            } else {
                v18 = v16;
            }
            v19 = v6->f0x1448_64;
            if (v18 == 0) {
                sub_1455db994();
            }
            r12 = (v19 == 0 ? v19 : r12) | ((uint64_t)1 << ((uint64_t)v12 & 0x3f));
            local_e0 = (uint64_t)v13;
            sub_1418ea2b0(v13, 0, r12);
            for (;;) {
                v20 = a1->f0x28_32;
                v21 = (struct s_145537430_35 *)a1->f0x30_64;
                v22 = v20 == 0;
                if (!v22) {
                    v23 = *(uint32_u *)(v3 + (v11 << 3));
                    v24 = v20 - 1;
                    v25 = v23 & v24;
                    v26 = (void *)v21 + (v25 << 3);
                    v27 = *(uint32_u *)v26;
                    if (v27 != v23) {
                        v28 = v27;
                        while (v28 != 0) {
                            v25 = (uint32_t)(((uint64_t)v26 - (uint64_t)v21 + 8) >> 3) & v24;
                            v26 = (void *)v21 + (v25 << 3);
                            v29 = *(uint32_u *)v26;
                            if (v29 == v23) goto L_b52;
                            v28 = v29;
                        }
                        if (a1->f0x2c_32 == v20 * 75 / 100) goto L_b23;
                        *(uint32_u *)v26 = v23;
                        a1->f0x2c_32 = a1->f0x2c_32 + 1;
                        v21 = (struct s_145537430_35 *)a1->f0x30_64;
                        v30 = a1->f0x28_32;
                        v31 = (uint32_t)(((uint64_t)v26 - (uint64_t)v21) >> 3);
                        if (v30 == v31) {
                            v32 = v31;
                            break;
                        }
                        v32 = v31;
                        for (;;) {
                            if (*(uint32_u *)((void *)v21 + ((uint64_t)(uint32_t)v32 << 3)) != 0) goto break_b55;
                            v33 = (uint32_t)v32 + 1;
                            if (v30 == v33) {
                                v32 = v30;
                                goto break_b55;
                            }
                            v32 = v33;
                        }
                    }
                    for (;;) {
                    L_b52:
                        if (v20 == (uint32_t)v25) {
                            v32 = v20;
                            goto break_b55;
                        }
                        v32 = (uint32_t)v25;
                        if (*(uint32_u *)((void *)v21 + (v32 << 3)) != 0) goto break_b55;
                        v25 = (uint32_t)v25 + 1;
                    }
                }
            L_b23:
                v34 = v20 << 1;
                v35 = v34 < 33 ? 32 : v34;
                v36 = (struct s_145537430_35 *)sub_144d9c140(4, (uint64_t)v35 << 3);
                a1->f0x30_64 = (uint64_t)v36;
                a1->f0x28_32 = v35;
                v37 = zext256_64((uint64_t)v35 - 1);
                v38 = v_shuffle64x4(v37, v37, 0, 0, 0, 0);
                v39 = trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000);
                v40 = xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v41 = 0;
                do {
                    v42 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
                    v43 = or256(v42, v256(0x3, 0x2, 0x1, 0x0));
                    v44 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v39));
                    v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v5);
                    if (((uint8_t)v45 & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3)) = 0;
                    }
                    if (((uint8_t)(v45 >> 16) & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3) + 8) = 0;
                    }
                    v46 = v_truncsats32to16x8(zext256_128(v39));
                    v47 = concat256_128(v46, v_truncsats32to16x8(v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                    v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v5);
                    if (((uint8_t)v48 & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3) + 16) = 0;
                    }
                    if (((uint8_t)(v48 >> 16) & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3) + 24) = 0;
                    }
                    v49 = or256(v42, v256(0x7, 0x6, 0x5, 0x4));
                    v50 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000), v39));
                    v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v5);
                    if (((uint8_t)(v51 >> 32) & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3) + 32) = 0;
                    }
                    if (((uint8_t)(v51 >> 48) & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3) + 40) = 0;
                    }
                    v52 = v_sgt64x4(xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40);
                    v53 = concat256_128(v_truncsats32to16x8(v52), v46);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3) + 48) = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                        *(uint32_u *)((void *)v36 + (v41 << 3) + 56) = 0;
                    }
                    v41 = v41 + 8;
                } while ((((uint64_t)v35 + 7) & 0xfffffffffffffff8) != v41);
                if (!v22) {
                    v54 = v21;
                    do {
                        v55 = v54->f0x0_32;
                        if (v55 == 0) goto continue_b48;
                        v56 = (struct s_145537430_35 *)a1->f0x30_64;
                        v57 = a1->f0x28_32 - 1;
                        v58 = v57 & v55;
                        while (*(uint32_u *)((void *)v56 + (v58 << 3)) != 0) {
                            v58 = (uint32_t)(((uint64_t)v56 + 8 + (v58 << 3) - (uint64_t)v56) >> 3) & v57;
                        }
                        v59 = (void *)v56 + (v58 << 3);
                        *(uint32_u *)v59 = v55;
                        *(uint8_t *)(v59 + 4) = v54->f0x4_8;
                        v54->f0x0_32 = 0;
                    continue_b48:
                        v54 = (void *)v54 + 8;
                    } while ((uint64_t)v54 != (uint64_t)v21 + ((uint64_t)v20 << 3));
                }
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
            }
        break_b55:
            *(uint8_t *)((void *)v21 + ((uint64_t)(uint32_t)v32 << 3) + 4) = v12;
            v60 = a1->f0x1c_32;
            if (v60 == a1->f0x18_32) {
                sub_1457d9730((void *)a1 + 24, (v60 > 1 ? v60 >> 1 : 1) + v60);
                v61 = a1->f0x1c_32;
            } else {
                v61 = v60;
            }
            v62 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v61 + 1;
            if (v62 != NULL) {
                v63 = v62 + (uint64_t)(uint32_t)v61 * 80;
                *(ptr_u *)v63 = v13;
                *(uint32_u *)(v63 + 8) = 0x1ffff;
                *(uint128_t *)(v63 + 16) = 0;
                *(uint64_u *)(v63 + 32) = 0;
                *(uint64_u *)(v63 + 40) = 0x3f80000000000000;
                *(uint32_u *)(v63 + 48) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v64 = v6->f0x1448_64;
                if (v64 == 0) {
                    *(uint32_u *)(v63 + 52) = 0;
                }
                *(uint32_u *)(v63 + 56) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v64 = v6->f0x1448_64;
                }
                if (v64 == 0) {
                    *(uint32_u *)(v63 + 60) = 0;
                }
                *(uint32_u *)(v63 + 64) = 0x1ffff;
            }
            for (;;) {
                v65 = (uint32_t)v11 + 1;
                if (v65 >= v2) {
                    if (v2 == v65) goto L_b74;
                    v11 = v65;
                } else {
                    if (*(uint32_u *)(v3 + ((uint64_t)v65 << 3)) != 0) break;
                    v11 = v65;
                }
            }
            v4 = v65;
            v7 = v12;
        }
    }
L_b74:
    v66 = a2->f0x14_32;
    if (v66 != 0) {
        v67 = (struct s_145537430_38 *)a2->f0x18_64;
        v68 = (uint64_t)v66 << 5;
        do {
            sub_1418ea6d0(a1, v67, (void *)a2 + 16, v67->f0x18_32);
            v67 = (void *)v67 + 32;
            v68 = v68 - 32;
        } while (v68 != 0);
    }
    return;
}
