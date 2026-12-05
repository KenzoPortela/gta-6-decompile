#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141df0d70.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/1405e8bc0.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/141153750.h"
#include "unsorted/141153790.h"
#include "unsorted/141a0ea10.h"
#include "unsorted/141c9d520.h"
#include "unsorted/141fe0020.h"
#include "unsorted/145ecc8e0.h"
#include "unsorted/145ecc8f0.h"

void sub_141df0d70(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v21, v23, v25, v26, v27,
        v28, v30, v31, v34, v35, v36, v37, v38, v43, v44, v46, v47, v48, v50, v51, v54, v55, v56, v57,
        v58, v59, v61, v63, v65;
    bool v3, v62, v67, v71;
    void *v8, *v12, *v24, *v32, *v40, *v45, *v52;
    uint128_t v9, v13, v29, v33, v42, v49, v53;
    struct s_141df0d70_32 *v18;
    uint64_t v22, v41, v60;
    uint16_t v39;
    int64_t v64, v66, v68, v69, v70;
    uint8_t local_a8[57];

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147c73a38;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c73a38 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680;
            if (v4 == 0) {
                sub_140465670(&g_147c73a38);
                return;
            }
            v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_147c36688;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v8 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != a1) goto continue_141df0f02;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            sub_140465670(&g_147c73a38);
                            return;
                        }
                        v18 = *(ptr_u *)(v8 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                        sub_145ecc8e0(v18);
                        if (v18->f0xa8_8 != 0) {
                            sub_140465670(&g_147c73a38);
                            return;
                        }
                        v19 = v18->f0xb4_32;
                        if (v19 != 0) {
                            v20 = *(uint32_u *)&g_147c36690;
                            if (v20 != 0) {
                                v21 = v20;
                                v22 = 0;
                                v23 = v19;
                                for (;;) {
                                    if (v21 != 0) {
                                        v24 = *(ptr_u *)&g_147c36698;
                                        v25 = *(uint32_u *)((void *)v18 + 192 + v22 * 112);
                                        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                                        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                                        v28 = (v27 >> 16) ^ v27;
                                        v29 = (uint8_t)v28 & 0x7f;
                                        v30 = v28 >> 7;
                                        for (;;) {
                                            v31 = v30 & (v21 - 1);
                                            v32 = v24 + (uint64_t)v31 * 272;
                                            v33 = *(uint128_t *)v32;
                                            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v34 != 0) {
                                                v35 = (uint16_t)v34;
                                                do {
                                                    v36 = ctz32(v35);
                                                    if (*(uint32_u *)(v32 + 16 + (v36 << 4)) != v25) goto continue_141df1031;
                                                    v37 = v36 | (v31 << 4);
                                                    if (v37 == -1) goto break_b40;
                                                    sub_141c9d8e0(v37);
                                                    v23 = v18->f0xb4_32;
                                                    goto break_b40;
                                                continue_141df1031:
                                                    v38 = (v35 - 1) & v35;
                                                    v35 = v38;
                                                } while (v35 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                                            v30 = v31 + 1;
                                        }
                                    }
                                break_b40:
                                    v22 = v22 + 1;
                                    if (v22 >= v23) break;
                                    v21 = *(uint32_u *)&g_147c36690;
                                }
                            }
                        }
                        if (v18->f0x7a50_8 != 0) {
                            if (v18->f0x7a51_8 == 1) {
                                v39 = v18->f0x7a08_16;
                                if (v39 != 0) {
                                    v40 = (void *)v18->f0x7a00_64;
                                    v41 = 0;
                                    do {
                                        sub_1411538f0(local_a8);
                                        *(uint8_t *)&local_a8[52] = 1;
                                        v42 = *(uint128_t *)(v40 + v41);
                                        *(uint128_t *)&local_a8[16] = v_fadd32x4(v42, u128(0xc1200000c1200000, 0xc1200000c1200000));
                                        *(uint128_t *)&local_a8[32] = v_fadd32x4(v42, u128(0x4120000041200000, 0x4120000041200000));
                                        *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[56] | 0x40;
                                        *(uint8_t *)&local_a8[53] = 1;
                                        sub_141a0ea10(&g_14ab5ce68, local_a8);
                                        sub_141153750(local_a8);
                                        v41 = v41 + 32;
                                    } while ((uint32_t)v39 << 5 != v41);
                                }
                            }
                        }
                        v43 = *(uint32_u *)&g_147c36680;
                        if (v43 == 0) {
                            sub_141fe0020(v18);
                            sub_140465670(&g_147c73a38);
                            return;
                        }
                        v44 = v18->f0xa4_32;
                        v45 = *(ptr_u *)&g_147c36688;
                        v46 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                        v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                        v48 = (v47 >> 16) ^ v47;
                        v49 = (uint8_t)v48 & 0x7f;
                        v50 = v48 >> 7;
                        for (;;) {
                            v51 = v50 & (v43 - 1);
                            v52 = v45 + (uint64_t)v51 * 272;
                            v53 = *(uint128_t *)v52;
                            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v54 != 0) {
                                v55 = (uint16_t)v54;
                                do {
                                    v56 = ctz32(v55);
                                    if (*(uint32_u *)(v52 + 16 + (v56 << 4)) != v44) goto continue_141df11a8;
                                    v57 = v56 | (v51 << 4);
                                    if (v57 == -1) {
                                        sub_141fe0020(v18);
                                        sub_140465670(&g_147c73a38);
                                        return;
                                    }
                                    sub_145ecc8f0(v57);
                                    sub_141fe0020(v18);
                                    sub_140465670(&g_147c73a38);
                                    return;
                                continue_141df11a8:
                                    v58 = (v55 - 1) & v55;
                                    v55 = v58;
                                } while (v55 != 0);
                            }
                            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) {
                                sub_141fe0020(v18);
                                sub_140465670(&g_147c73a38);
                                return;
                            }
                            v50 = v51 + 1;
                        }
                    continue_141df0f02:
                        v59 = (v15 - 1) & v15;
                        v15 = v59;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_147c73a38);
            return;
        }
        v60 = v1;
        v61 = *(uint32_u *)&g_147c73a38;
        v62 = v1 == v61;
        *(uint32_u *)&g_147c73a38 = v62 ? v1 + 0x10000 : v61;
        if (v1 != v61) {
            v1 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
        v64 = *(uint64_u *)&g_147c73a48;
        v65 = v63;
        while (v65 != 0) {
            if (v64 < 4294967296) {
                pause();
                v64 = *(uint64_u *)&g_147c73a48;
            } else {
                v66 = *(uint64_u *)&g_147c73a48;
                v67 = v64 == v66;
                *(uint64_u *)&g_147c73a48 = v67 ? v64 + -4294967296 : v66;
                v68 = v67 ? v64 : v66;
                if (v64 == v68) {
                    v1 = v60;
                    goto continue_b1;
                }
                v64 = v68;
            }
            v65 = v65 - 1;
        }
        v69 = *(uint64_u *)&g_147c73a48;
        do {
            *(uint64_u *)local_a8 = v69;
            for (; v69 <= 4294967295; v69 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_147c73a48, 1, local_a8) != 0) {
                    v1 = v60;
                    goto continue_b1;
                }
            }
            v70 = *(uint64_u *)&g_147c73a48;
            v71 = v69 == v70;
            *(uint64_u *)&g_147c73a48 = v71 ? v69 + -4294967296 : v70;
            v69 = v71 ? v69 : v70;
        } while (*(uint64_u *)local_a8 != (uint64_t)v69);
        v1 = v60;
    }
}
