#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e34150.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14021c640.h"
#include "unsorted/140323580.h"
#include "unsorted/1405e8bc0.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/141153750.h"
#include "unsorted/141153790.h"
#include "unsorted/141a0ea10.h"

void sub_142e34150(void *a1)
{
    uint32_t v1, v2, v6, v7, v8, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26, v29, v30,
        v31, v32, v33, v34, v35, v38, v39, v40, v45, v47, v49, v51;
    bool v3, v48, v53, v57;
    struct s_142e34150_32 *v4;
    uint64_t v5, v28, v37, v43, v46;
    void *v9, *v15, *v19, *v42;
    uint128_t v16, v20, v44;
    struct s_142e34150_33 *v25;
    struct s_142e34150_34 *v27;
    struct s_142e34150_35 *v36;
    uint16_t v41;
    int64_t v50, v52, v54, v55, v56;
    uint8_t local_a8[57];

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147c73a38;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c73a38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = v4->f0x0_64;
            v6 = v4->f0x8_32;
            v7 = ((uint64_t)a1 - v5) / v6;
            v8 = *(uint32_u *)&g_147c36690;
            if (v8 == 0) {
                sub_140323580(&g_147c73a38);
                return;
            }
            v9 = (void *)v4->f0x28_64;
            v10 = v7 & 0x1ffff;
            v11 = (*(uint32_u *)(v9 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = *(ptr_u *)&g_147c36698;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & (v8 - 1);
                v19 = v15 + (uint64_t)v18 * 272;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + 16 + (v23 << 4)) != v11) goto continue_142e3430d;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        v25 = *(ptr_u *)(v15 + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
                        if (v25 == NULL) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        v26 = v25->f0x7c4_32;
                        if (v26 != 0) {
                            v27 = (void *)v25 + 2000;
                            v28 = 0;
                            do {
                                if (v27->f0x30_64 != (uint64_t)a1) goto continue_142e3437b;
                                v29 = v27->f0x3c_32;
                                if (((uint8_t)v29 & 2) != 0) break;
                                v27->f0x3c_32 = v29 | 2;
                                v30 = v25->f0x79c0_32;
                                v31 = v30 | 1;
                                v25->f0x79c0_32 = v31;
                                v25->f0x7a52_8 = 1;
                                if (v26 == 1) {
                                    v32 = v31;
                                } else if ((uint32_t)v28 == 1) {
                                    if ((v25->f0x80c_8 & 2) != 0) {
                                        v33 = v30 | 0x40001;
                                        v25->f0x79c0_32 = v33;
                                        v32 = v33;
                                    } else {
                                        v32 = v31;
                                    }
                                } else if ((uint32_t)v28 != 0 || (v25->f0x87c_8 & 2) == 0) {
                                    v32 = v31;
                                } else {
                                    v34 = v30 | 0x40001;
                                    v25->f0x79c0_32 = v34;
                                    v32 = v34;
                                }
                                if ((v29 >> 10) & 1) {
                                    v25->f0x79c0_32 = v32 | 0x80000;
                                }
                                v35 = v25->f0xb4_32;
                                if (v35 == 0) break;
                                v36 = (void *)v25 + 192;
                                v37 = (uint64_t)v35 * 112;
                                for (;;) {
                                    v38 = v36->f0x0_32;
                                    if (v38 == 0x1ffff) goto continue_142e34448;
                                    v39 = v38 & 0x1ffff;
                                    v40 = *(uint32_u *)(v9 + ((uint64_t)v39 << 2));
                                    if ((~v40 & v4->f0x30_32) == 0 && (v40 & 0x7fe0000) == (v38 & 0xfffe0000) && v39 * v6 + v5 == (uint64_t)a1) {
                                        v36->f0x5_8 = v36->f0x5_8 | 1;
                                        goto break_142e34467;
                                    }
                                continue_142e34448:
                                    if (v37 == 112) goto break_142e34467;
                                    v36 = (void *)v36 + 112;
                                    v37 = v37 - 112;
                                }
                            continue_142e3437b:
                                v28 = v28 + 1;
                                v27 = (void *)v27 + 112;
                            } while (v26 != v28);
                        }
                    break_142e34467:
                        if (v25->f0x7a50_8 != 1) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        if (v25->f0x7a51_8 != 0) {
                            sub_140323580(&g_147c73a38);
                            return;
                        }
                        v41 = v25->f0x7a08_16;
                        if (v41 != 0) {
                            v42 = (void *)v25->f0x7a00_64;
                            v43 = 0;
                            do {
                                sub_1411538f0(local_a8);
                                *(uint8_t *)&local_a8[52] = 1;
                                v44 = *(uint128_t *)(v42 + v43);
                                *(uint128_t *)&local_a8[16] = v_fadd32x4(v44, u128(0xc1200000c1200000, 0xc1200000c1200000));
                                *(uint128_t *)&local_a8[32] = v_fadd32x4(v44, u128(0x4120000041200000, 0x4120000041200000));
                                *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[56] | 0x40;
                                sub_141a0ea10(&g_14ab5ce68, local_a8);
                                sub_141153750(local_a8);
                                v43 = v43 + 32;
                            } while ((uint32_t)v41 << 5 != v43);
                        }
                        v25->f0x7a51_8 = 1;
                        sub_140323580(&g_147c73a38);
                        return;
                    continue_142e3430d:
                        v45 = (v22 - 1) & v22;
                        v22 = v45;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
            sub_140323580(&g_147c73a38);
            return;
        }
        v46 = v1;
        v47 = *(uint32_u *)&g_147c73a38;
        v48 = v1 == v47;
        *(uint32_u *)&g_147c73a38 = v48 ? v1 + 256 : v47;
        if (v1 != v47) {
            v1 = v48 ? v46 : (uint64_t)v47;
            continue;
        }
        v49 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v50 = *(uint64_u *)&g_147c73a40;
        v51 = v49;
        while (v51 != 0) {
            if (v50 < 4294967296) {
                pause();
                v50 = *(uint64_u *)&g_147c73a40;
            } else {
                v52 = *(uint64_u *)&g_147c73a40;
                v53 = v50 == v52;
                *(uint64_u *)&g_147c73a40 = v53 ? v50 + -4294967296 : v52;
                v54 = v53 ? v50 : v52;
                if (v50 == v54) {
                    v1 = v46;
                    goto continue_b1;
                }
                v50 = v54;
            }
            v51 = v51 - 1;
        }
        v55 = *(uint64_u *)&g_147c73a40;
        do {
            *(uint64_u *)local_a8 = v55;
            for (; v55 <= 4294967295; v55 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, local_a8) != 0) {
                    v1 = v46;
                    goto continue_b1;
                }
            }
            v56 = *(uint64_u *)&g_147c73a40;
            v57 = v55 == v56;
            *(uint64_u *)&g_147c73a40 = v57 ? v55 + -4294967296 : v56;
            v55 = v57 ? v55 : v56;
        } while (*(uint64_u *)local_a8 != (uint64_t)v55);
        v1 = v46;
    }
}
