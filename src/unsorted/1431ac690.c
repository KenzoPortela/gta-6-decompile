#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431ac690.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140a5d040.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/140e28840.h"
#include "unsorted/141741e60.h"
#include "unsorted/1417aebb0.h"
#include "unsorted/141be67e0.h"
#include "unsorted/141dab4b0.h"
#include "unsorted/141dab550.h"
#include "unsorted/143169a00.h"
#include "unsorted/14317e430.h"
#include "unsorted/1431a2e00.h"
#include "unsorted/1431a3150.h"
#include "unsorted/1431a3340.h"
#include "unsorted/1431a34b0.h"
#include "unsorted/1431a48e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a89b70.h"
#include "unsorted/145a89bf0.h"
#include "unsorted/145b7d1c0.h"
#include "unsorted/145b7d260.h"

void sub_1431ac690(void)
{
    sub_1431ac6a0(); return;
}

void sub_1431ac6a0(void)
{
    struct s_1431ac6a0_33 *v1;
    uint32_t v2, v8, v13, v15, v16, v17, v33, v39, v41, v43;
    uint64_t v3, v6, v9, v12, v18, v19, v20, v28, v29, v30, v31, v35, v36, v37, v44, v47;
    struct s_1431ac6a0_34 *v4;
    void *v5, *v11, *v14, *v21, *v22, *v23, *v24, *v27, *v32, *v34, *v38, *v40, *v46;
    struct s_1431ac6a0_35 *v7;
    struct s_1431ac6a0_36 *v10;
    struct s_1431ac6a0_37 *v25;
    uint16_t v26;
    struct s_1431ac6a0_38 *v42;
    struct s_1431ac6a0_39 *v45;
    struct s_141741e60_0 *v48;
    struct s_1417aefb0_0 *v49;
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000170;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 368) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_88);
    if (v4->f0x94_32 != -1) {
        sub_1431a2e00(v4);
    }
    v7 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000222;
    v8 = v7->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        if (v8 == 1) {
            v10 = (void *)v7 + 96;
            break;
        }
        v11 = (void *)v7->f0x8_64;
        v12 = v9 + 192;
        if (*(uint32_u *)(v11 + v9 + 336) == 546) {
            v10 = v11 + v12;
            break;
        }
        v8 = v8 - 1;
        v9 = v12;
    }
    sub_1403c9020(local_88);
    if (v10->f0x94_32 != -1) {
        sub_1431a48e0(v10);
    }
    v13 = *(uint32_u *)&g_1480086b0;
    v14 = *(ptr_u *)&g_1480086b8;
    *(uint64_u *)&g_1480086c8 = 0;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 4368 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 4368;
    v19 = (uint64_t)(v16 >> 4) * 4368 + (v16 & 0xf) * 272;
    if (v19 != v18) {
        v20 = v19 + 16;
        do {
            v21 = v14 + v20;
            v22 = v21 + 16;
            v23 = v21 + 8;
            v24 = v21 + 136;
            if (*(uint8_t *)v24 != 0) {
                sub_145a89bf0(local_108);
                sub_140107cf0(local_108, v22, 0);
                *(uint64_u *)v23 = 0;
            }
            sub_145a89b70(v21 + 144, v22, v23);
            if (*(uint8_t *)v24 != 0) {
                v25 = *(ptr_u *)v23;
                if (v25 != NULL) {
                    v26 = v25->f0x10_16;
                    if (v25->f0x0_8 == 0) {
                        if (v26 == 0) goto L_b46;
                        v27 = (void *)v25->f0x8_64;
                        v28 = 0;
                        while (*(uint32_u *)(v27 + v28) != 0xe4df46d5) {
                            v28 = v28 + 40;
                            if (((uint64_t)v26 << 3) + ((uint64_t)v26 << 5) == v28) goto L_b46;
                        }
                    } else {
                        if (v26 == 0) goto L_b46;
                        v27 = (void *)v25->f0x8_64;
                        v29 = v26;
                        v30 = (uint64_t)v27;
                        do {
                            v31 = v29 >> 1;
                            v32 = (void *)(v30 + v31 * 40);
                            v33 = *(uint32_u *)v32;
                            v29 = v33 > 0xe4df46d4 ? v31 : ~v31 + v29;
                            v30 = v33 < 0xe4df46d5 ? (uint64_t)v32 + 40 : v30;
                        } while ((int64_t)v29 > 0);
                        if (v30 == (uint64_t)v27 + (uint64_t)v26 * 40 || *(uint32_u *)v30 != 0xe4df46d5) goto L_b46;
                    }
                    if (*(uint64_u *)&g_1480086c8 == 0) {
                        if (v26 == 0) {
                            v34 = NULL;
                            *(ptr_u *)&g_1480086c8 = v34;
                        } else {
                            v35 = v26;
                            v36 = (uint64_t)v27;
                            do {
                                v37 = v35 >> 1;
                                v38 = (void *)(v36 + v37 * 40);
                                v39 = *(uint32_u *)v38;
                                v35 = v39 > 0xe4df46d4 ? v37 : ~v37 + v35;
                                v36 = v39 < 0xe4df46d5 ? (uint64_t)v38 + 40 : v36;
                            } while ((int64_t)v35 > 0);
                            if (v36 == (uint64_t)v27 + (uint64_t)v26 * 40) {
                                v40 = NULL;
                            } else if (*(uint32_u *)v36 != 0xe4df46d5) {
                                v40 = NULL;
                            } else {
                                v40 = (void *)(v36 + 8);
                            }
                            *(ptr_u *)&g_1480086c8 = v40;
                        }
                    }
                }
            }
        L_b46:
            if (v16 == v15) {
                v41 = v15;
                goto continue_b54;
            }
            v41 = v16 + 1;
            for (;;) {
                if (v41 >= v15) {
                    if (v41 == v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v41 >> 4) * 4368 + (v41 & 0xf)))) goto continue_b54;
                v41 = v41 + 1;
            }
            v41 = v15;
        continue_b54:
            v20 = (uint64_t)(v41 >> 4) * 4368 + (v41 & 0xf) * 272 + 16;
            v16 = v41;
        } while (v20 != v18 + 16);
    }
    v42 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000171;
    v43 = v42->f0x4_32 + 1;
    v44 = 0xffffffffffffff40;
    for (;;) {
        if (v43 == 1) {
            v45 = (void *)v42 + 96;
            break;
        }
        v46 = (void *)v42->f0x8_64;
        v47 = v44 + 192;
        if (*(uint32_u *)(v46 + v44 + 336) == 369) {
            v45 = v46 + v47;
            break;
        }
        v43 = v43 - 1;
        v44 = v47;
    }
    sub_1403c9020(local_88);
    if (v45->f0x94_32 != -1) {
        sub_1431a3150(v45);
    }
    sub_1431acc40();
    v48 = *(ptr_u *)&g_1480086c0;
    if (v48 != NULL) {
        sub_141741e60(v48);
        sub_144d9c130(v48);
        *(uint64_u *)&g_1480086c0 = 0;
    }
    if (*(uint64_u *)&g_1480086c8 != 0 && *(uint32_u *)&g_1480086b4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_108 = 1;
        *(uint8_t *)&g_148007d98 = 1;
        v49 = (struct s_1417aefb0_0 *)sub_144f97130(56);
        if (v49 != NULL) {
            sub_14525fbb0(&local_110);
            sub_1417aefb0(v49, 0xe4df46d5, 2, 0, local_108, 0, local_110);
        }
        *(ptr_u *)&g_1480086c0 = v49;
        *(uint8_t *)&g_148007d98 = 0;
    }
    sub_141be67e0(&g_1480086d0, 0x3c8f4f92, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    return;
}

void sub_1431acc40(void)
{
    struct s_1431acc40_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_1431acc40_33 *v4;
    void *v5;
    uint8_t local_d8[128];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000254;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 596) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    if (v4->f0x94_32 != -1) {
        if (*(uint8_t *)&g_1480086a8 != 0) {
            sub_145b7d260(local_d8);
            sub_140107cf0(local_d8, &g_148008630, 0);
            *(uint64_u *)&g_148008628 = 0;
        }
        sub_145b7d1c0(v4);
    }
    return;
}
