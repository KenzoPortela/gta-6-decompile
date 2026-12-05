#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e33ae0.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140d03110.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/141a04f50.h"
#include "unsorted/141c9d520.h"
#include "unsorted/141df0d70.h"
#include "unsorted/145d11f00.h"

void sub_142e33ae0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v23, v24, v25, v26, v27, v28,
        v29, v32, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v47, v48, v49, v51, v53, v55, v57;
    bool v3, v54, v59, v63;
    void *v8, *v12, *v20, *v21, *v22, *v30, *v33, *v46;
    uint128_t v9, v13, v34;
    struct s_142e33ae0_32 *v18;
    uint8_t v31;
    uint64_t v40, v50, v52;
    int64_t v56, v58, v60, v61, v62;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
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
                sub_140465670(&g_147c73a38); return;
            }
            v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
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
                        if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != a2) goto continue_142e33c69;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            sub_140465670(&g_147c73a38); return;
                        }
                        v18 = *(ptr_u *)(v8 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                        v19 = v18->f0xb4_32;
                        if (v19 == v18->f0xb0_32) {
                            sub_140465670(&g_147c73a38); return;
                        }
                        if ((a3 & 0x20) != 0) {
                            if ((uint8_t)sub_141a05360(v18) == 0) {
                                v18->f0x79c1_8 = v18->f0x79c1_8 | 1;
                            }
                        }
                        v18->f0xb4_32 = v19 + 1;
                        v20 = (void *)v18 + (uint64_t)v19 * 112;
                        v21 = v20 + 192;
                        *(uint32_u *)v21 = 0x1ffff;
                        v22 = v20 + 196;
                        *(uint16_u *)v22 = 0;
                        *(uint64_u *)(v20 + 224) = 4;
                        *(uint64_u *)(v20 + 264) = 4;
                        sub_142e33ed0(v21);
                        *(uint32_u *)v21 = *(uint32_u *)a1;
                        *(uint8_t *)v22 = *(uint8_t *)v22 | a3;
                        for (;;) {
                            v23 = *(uint32_u *)&g_147c36690;
                            if (v23 == 0) {
                                v24 = 0;
                            } else {
                                v25 = *(uint32_u *)a1;
                                v26 = v23 - 1;
                                v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                                v29 = (v28 >> 16) ^ v28;
                                v30 = *(ptr_u *)&g_147c36698;
                                v31 = (uint8_t)v29 & 0x7f;
                                v32 = (v29 >> 7) & v26;
                                for (;;) {
                                    v33 = v30 + (uint64_t)v32 * 272;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v35 != 0) {
                                        v36 = (uint16_t)v35;
                                        for (;;) {
                                            v37 = ctz32(v36);
                                            if (*(uint32_u *)(v33 + 16 + (v37 << 4)) == v25) {
                                                v38 = v23 << 4;
                                                v39 = v37 | (v32 << 4);
                                                if (v39 == v38) {
                                                    v18->f0x79c0_8 = v18->f0x79c0_8 | 3;
                                                    sub_140465670(&g_147c73a38); return;
                                                }
                                                v40 = v39;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)((uint32_t)v40 >> 4) * 272 + ((uint32_t)v40 & 0xf)))) {
                                                        v18->f0x79c0_8 = v18->f0x79c0_8 | 3;
                                                        sub_140465670(&g_147c73a38); return;
                                                    }
                                                    if (v38 - 1 == (uint32_t)v40) {
                                                        v18->f0x79c0_8 = v18->f0x79c0_8 | 3;
                                                        sub_140465670(&g_147c73a38); return;
                                                    }
                                                    v40 = (uint32_t)(v40 + 1);
                                                }
                                            }
                                            v41 = (v36 - 1) & v36;
                                            if (v41 == 0) break;
                                            v36 = v41;
                                        }
                                    }
                                    v42 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                    if (v42 != 0) break;
                                    v32 = (v32 + 1) & v26;
                                }
                                v43 = *(uint32_u *)&g_147c36694;
                                if (v43 != v23 * 1392 / 100) {
                                    v44 = ctz32(v42);
                                    *(uint8_t *)(v33 + v44) = v31;
                                    *(uint32_u *)&g_147c36694 = *(uint32_u *)&g_147c36694 + 1;
                                    v45 = (v32 << 4) | v44;
                                    v46 = *(ptr_u *)&g_147c36698;
                                    v47 = *(uint32_u *)&g_147c36690 << 4;
                                    if (v45 == v47) {
                                        v48 = v45;
                                    } else {
                                        v48 = v45;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
                                            v49 = v48 + 1;
                                            if (v47 == v49) {
                                                v48 = v47;
                                                break;
                                            }
                                            v48 = v49;
                                        }
                                    }
                                    v50 = ((v48 & 0xf) << 4) + ((uint64_t)v46 + (uint64_t)(v48 >> 4) * 272);
                                    *(uint32_u *)(v50 + 16) = *(uint32_u *)a1;
                                    *(ptr_u *)(v50 + 24) = v18;
                                    break;
                                }
                                v24 = v43;
                            }
                            sub_145d11f00(v24 << 1);
                        }
                        v18->f0x79c0_8 = v18->f0x79c0_8 | 3;
                        sub_140465670(&g_147c73a38); return;
                    continue_142e33c69:
                        v51 = (v15 - 1) & v15;
                        v15 = v51;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_147c73a38); return;
        }
        v52 = v1;
        v53 = *(uint32_u *)&g_147c73a38;
        v54 = v1 == v53;
        *(uint32_u *)&g_147c73a38 = v54 ? v1 + 0x10000 : v53;
        if (v1 != v53) {
            v1 = v54 ? v52 : (uint64_t)v53;
            continue;
        }
        v55 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
        v56 = *(uint64_u *)&g_147c73a48;
        v57 = v55;
        while (v57 != 0) {
            if (v56 < 4294967296) {
                pause();
                v56 = *(uint64_u *)&g_147c73a48;
            } else {
                v58 = *(uint64_u *)&g_147c73a48;
                v59 = v56 == v58;
                *(uint64_u *)&g_147c73a48 = v59 ? v56 + -4294967296 : v58;
                v60 = v59 ? v56 : v58;
                if (v56 == v60) goto L_b16;
                v56 = v60;
            }
            v57 = v57 - 1;
        }
        v61 = *(uint64_u *)&g_147c73a48;
        do {
            local_48 = v61;
            for (; v61 <= 4294967295; v61 = local_48) {
                if ((uint8_t)sub_140006180(&g_147c73a48, 1, &local_48) != 0) goto L_b16;
            }
            v62 = *(uint64_u *)&g_147c73a48;
            v63 = v61 == v62;
            *(uint64_u *)&g_147c73a48 = v63 ? v61 + -4294967296 : v62;
            v61 = v63 ? v61 : v62;
        } while (local_48 != (uint64_t)v61);
    L_b16:
        v1 = v52;
    }
}

void sub_142e33ed0(struct s_142e33ed0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_16 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 4;
    a1->f0x48_64 = 4;
    a1->f0x60_64 = 0x7f7fffff7f7fffff;
    return;
}
