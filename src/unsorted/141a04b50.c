#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a04b50.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14021c640.h"
#include "unsorted/140d03110.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

void sub_141a04b50(struct s_141a04b50_0 *a1, uint8_t a2)
{
    struct s_141a04b50_32 *v1;
    int32_t v2;
    uint8_t v3;
    void *v4, *v6, *v7, *v12, *v23, *v26, *v31, *v40;
    int64_t v5, v22, v25;
    uint128_t v8, v9, v10;
    uint64_t v11, v13, v16, v18, v29, v32, v35, v36, v38, v41;
    uint32_t v14, v17, v20, v21, v30, v34, v39;
    struct s_141a04b50_33 *v15;
    struct s_141a04b50_34 *v19;
    v256_t v24;
    struct s_1450cb0e0_0 *v27;
    struct s_140d032e0_1 *v28;
    struct s_1450cb0e0_0 *v33;
    struct s_140d032e0_1 *v37;
    struct s_1450cb0e0_0 *v42;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == 0) {
        if (a1->f0x7a50_8 == 1 && a1->f0x7a21_8 == 1) {
            v1 = (struct s_141a04b50_32 *)sub_144f1f810(a1->f0x7a40_32);
        } else {
            v1 = NULL;
        }
        v2 = a1->f0x7c4_32 - 1;
        if (v2 >= 0) {
            v3 = a1->f0x86_8;
            v4 = (void *)a1 + 2000;
            local_90 = (uint64_t)a1 + 192;
            v5 = (uint32_t)v2;
            for (;;) {
                v6 = v4 + v5 * 112;
                sub_14104de60(a1, &local_78, 0);
                v7 = v6 + 16;
                v8 = v_fsub32x4(*(uint128_t *)v7, local_78);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 225.0f)) {
                    if (v1 == NULL || (*(uint32_u *)(v6 + 60) & 0x10000) != 0) {
                        v11 = 0;
                    } else {
                        local_88 = *(uint128_t *)v6;
                        v12 = (void *)v1->f0x18_64;
                        if (v12 == NULL) {
                            v11 = 0;
                        } else {
                            v11 = VCALL(v12, 8)(v12, &local_88);
                        }
                    }
                    if ((((uint8_t)v11 | (v3 ^ 1)) & 1) != 0) {
                        if ((uint8_t)v11 == 0) goto continue_b14;
                    } else if (*(uint8_t *)(v6 + 101) == 0) goto continue_b14;
                }
                sub_140d032e0(a1, v6);
                if ((*(uint8_t *)(v6 + 60) & 2) != 0) {
                    v13 = *(uint64_u *)(v6 + 48);
                    if (v13 != 0) {
                        v14 = a1->f0xb4_32;
                        if (v14 != 0) {
                            v15 = (struct s_141a04b50_33 *)local_90;
                            v16 = (uint64_t)v14 * 112;
                            for (;;) {
                                v17 = v15->f0x0_32;
                                if (v17 == 0x1ffff) {
                                    v18 = 0;
                                } else {
                                    v19 = *(ptr_u *)&g_14abbe8c8;
                                    v20 = v17 & 0x1ffff;
                                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                                    if ((~v21 & v19->f0x30_32) != 0) {
                                        v18 = 0;
                                    } else if ((v21 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                                        v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
                                    } else {
                                        v18 = 0;
                                    }
                                }
                                if (v18 == v13) {
                                    v15->f0x5_8 = v15->f0x5_8 & 0xfe;
                                    break;
                                }
                                if (v16 == 112) break;
                                v15 = (void *)v15 + 112;
                                v16 = v16 - 112;
                            }
                        }
                    }
                }
                v22 = a1->f0x7c4_32 - 1;
                if (v5 != v22) {
                    v23 = v4 + v22 * 112;
                    v24 = *(v256_u *)v23;
                    *(v256_u *)v7 = *(v256_u *)(v23 + 16);
                    *(v256_u *)v6 = v24;
                    sub_14546b690(v6 + 48, *(uint64_u *)(v23 + 48));
                    *(uint64_u *)(v6 + 56) = *(uint64_u *)(v23 + 56);
                    *(uint32_u *)(v6 + 64) = *(uint32_u *)(v23 + 64);
                    *(uint16_u *)(v6 + 100) = *(uint16_u *)(v23 + 100);
                    *(v256_u *)(v6 + 68) = *(v256_u *)(v23 + 68);
                    v25 = a1->f0x7c4_32 - 1;
                    v22 = v25;
                } else {
                    v25 = v5;
                }
                a1->f0x7c4_32 = v22;
                v26 = v4 + v25 * 112 + 48;
                v27 = *(ptr_u *)v26;
                if (v27 != NULL) {
                    sub_1450cb0e0(v27, v26);
                }
                *(uint64_u *)v26 = 0;
            continue_b14:
                if (v5 > 0) {
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
        }
    } else {
        if (a1->f0x7c4_32 != 0) {
            v28 = (void *)a1 + 2000;
            v29 = 0;
            do {
                sub_140d032e0(a1, v28);
                v30 = a1->f0x7c4_32;
                v29 = v29 + 1;
                v28 = (void *)v28 + 112;
            } while (v29 < v30);
            if (v30 != 0) {
                v31 = (void *)a1 + 2048;
                v32 = (uint64_t)v30 * 112;
                for (;;) {
                    v33 = *(ptr_u *)v31;
                    if (v33 != NULL) {
                        sub_1450cb0e0(v33, v31);
                    }
                    *(uint64_u *)v31 = 0;
                    if (v32 == 112) break;
                    v31 = v31 + 112;
                    v32 = v32 - 112;
                }
            }
        }
        a1->f0x7c0_64 = 48;
        v34 = a1->f0xb4_32;
        if (v34 != 0) {
            v35 = 0;
            for (;;) {
                v36 = (uint64_t)a1 + v35 + 197;
                *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfe;
                v35 = v35 + 112;
                if ((uint64_t)v34 * 112 == v35) break;
            }
        }
    }
    a1->f0x70e4_64 = 150;
    a1->f0x74dc_64 = 8;
    a1->f0x7504_64 = 8;
    if (a1->f0x1cd4_32 != 0) {
        v37 = (void *)a1 + 7392;
        v38 = 0;
        do {
            sub_140d032e0(a1, v37);
            v39 = a1->f0x1cd4_32;
            v38 = v38 + 1;
            v37 = (void *)v37 + 112;
        } while (v38 < v39);
        if (v39 != 0) {
            v40 = (void *)a1 + 7440;
            v41 = (uint64_t)v39 * 112;
            for (;;) {
                v42 = *(ptr_u *)v40;
                if (v42 != NULL) {
                    sub_1450cb0e0(v42, v40);
                }
                *(uint64_u *)v40 = 0;
                if (v41 == 112) break;
                v40 = v40 + 112;
                v41 = v41 - 112;
            }
        }
    }
    a1->f0x1cd0_64 = 192;
    a1->f0x79c0_32 = a1->f0x79c0_32 & 0xfffe00ff;
    return;
}
