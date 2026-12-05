#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145463c30.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140118560.h"
#include "unsorted/140188910.h"
#include "unsorted/1403004d0.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140a9ffa0.h"
#include "unsorted/140aa0050.h"
#include "unsorted/1413124e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451c3a20.h"
#include "unsorted/1452173e0.h"
#include "unsorted/1452174a0.h"
#include "unsorted/1452174f0.h"
#include "unsorted/1452fbe00.h"

void sub_145463c30(struct s_145463c30_0 *a1)
{
    uint64_t v1, v10, v22, v34;
    void *v2, *v3, *v5, *v6, *v7, *v11, *v16, *v17, *v26, *v27, *v38, *v39;
    uint8_t v4, v8, v13, v14, v31, v43;
    int32_t v9;
    uint32_t v12, v18, v21, v24, v25, v33, v36, v37;
    struct s_1452173e0_0 *v15;
    struct s_1452fbe00_1 *v19;
    struct s_145463c30_32 *v20;
    struct s_145463c30_34 *v23;
    struct s_145463c30_35 *v28;
    struct s_145463c30_36 *v29;
    struct s_141315ee0_1 *v30;
    struct s_145463c30_33 *v32;
    struct s_145463c30_37 *v35;
    struct s_145463c30_38 *v40;
    struct s_145463c30_39 *v41;
    struct s_141315ee0_1 *v42;
    uint8_t local_90[48];
    uint8_t local_60[48];

    v1 = 1633;
    do {
        v2 = (void *)a1 + v1;
        v3 = v2 + 31;
        v4 = *(uint8_t *)v3;
        *(uint8_t *)(v2 + 155) = *(uint8_t *)v2;
        *(uint8_t *)(v2 + 186) = v4;
        v5 = v2 + 62;
        *(uint8_t *)(v2 + 217) = *(uint8_t *)v5;
        v6 = v2 + 93;
        *(uint8_t *)(v2 + 248) = *(uint8_t *)v6;
        v7 = v2 + 124;
        v8 = *(uint8_t *)v7;
        *(uint8_t *)(v2 + 279) = v8;
        if (v8 == 0) {
            *(uint8_t *)v2 = 0;
            *(uint8_t *)v3 = 0;
            *(uint8_t *)v5 = 255;
            *(uint8_t *)v6 = 255;
        }
        *(uint8_t *)v7 = 0;
        v1 = v1 + 1;
    } while (v1 != 1664);
    v9 = a1->f0x79c_32;
    if (v9 > 0) {
        v10 = 0;
        for (;;) {
            v11 = (void *)a1 + v10;
            v12 = *(uint32_u *)(v11 + 1952);
            v13 = *(uint8_t *)(v11 + 1960);
            v14 = *(uint8_t *)(v11 + 1961);
            sub_1451c3a70();
            v15 = (struct s_1452173e0_0 *)sub_1403004d0(v12);
            if (v15 != NULL) {
                sub_1452173e0(v15, a1, v13, v14);
            }
            v10 = v10 + 12;
            if ((uint64_t)(((int64_t)v9 << 2) + ((int64_t)v9 << 3)) == v10) break;
        }
    }
    v16 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v16 == NULL) {
        return;
    }
    v17 = v16 + 156;
    v18 = *(uint32_u *)v17;
    if ((uint8_t)sub_144e72540(v18) != 0) {
        return;
    }
    v19 = (struct s_1452fbe00_1 *)sub_144f3f020(v18);
    if (v19 == NULL) {
        return;
    }
    if (a1->f0x66e_8 == 0) {
        sub_1452fbe00(local_90, v19);
        sub_1400b2e00(local_90, local_60, 0xe4b1cf68, 1, 1);
        v20 = (struct s_145463c30_32 *)sub_144f3f090(local_60);
        if (v20->f0x0_64 != 0) {
            v21 = v20->f0x8_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 != 0x1ffff) {
                v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                if (v23 != NULL) {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) == v25) {
                            v26 = (void *)v23->f0x0_64;
                            if (v26 != NULL) {
                                v27 = v26 + (uint32_t)v22 * v23->f0x8_32;
                                if ((*(uint8_t *)(v27 + 237) & 1) != 0) {
                                    v28 = (struct s_145463c30_35 *)sub_1450da490(*(uint32_u *)(v27 + 156));
                                    if (v28 != NULL && (v28->f0x13_8 & 8) != 0) goto L_b10;
                                    v29 = (struct s_145463c30_36 *)sub_140aa0050(v27, v16);
                                    v30 = (struct s_141315ee0_1 *)sub_1408fe800(v29->f0x40_32, v29->f0x58_8);
                                    if (v30 != NULL) {
                                        sub_141315ee0(*(uint32_u *)v17, v30);
                                        goto L_b10;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v31 = (uint8_t)sub_140a9ffa0(v20);
            sub_1452174a0(a1, 13, 2, 0, v31);
            sub_1452174f0(a1, 13, 3, 0, v31);
        }
    }
L_b10:
    if (a1->f0x668_8 != 0) {
        return;
    }
    sub_1452fbe00(local_90, v19);
    sub_1400b2e00(local_90, local_60, 0xc9843c43, 1, 1);
    v32 = (struct s_145463c30_33 *)sub_144f3f090(local_60);
    if (v32->f0x0_64 == 0) {
        return;
    }
    v33 = v32->f0x8_32;
    v34 = (uint64_t)v33 & 0x1ffff;
    if (v34 != 0x1ffff) {
        v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
        if (v35 != NULL) {
            v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
            if (((v36 >> 17) & 0x3ff) == v33 >> 22) {
                v37 = v35->f0x30_32;
                if ((v36 & v37) == v37) {
                    v38 = (void *)v35->f0x0_64;
                    if (v38 != NULL) {
                        v39 = v38 + (uint32_t)v34 * v35->f0x8_32;
                        if ((*(uint8_t *)(v39 + 237) & 1) != 0) {
                            v40 = (struct s_145463c30_38 *)sub_1450da490(*(uint32_u *)(v39 + 156));
                            if (v40 != NULL && (v40->f0x13_8 & 8) != 0) {
                                return;
                            }
                            v41 = (struct s_145463c30_39 *)sub_140aa0050(v39, v16);
                            v42 = (struct s_141315ee0_1 *)sub_1408fe800(v41->f0x40_32, v41->f0x58_8);
                            if (v42 != NULL) {
                                sub_141315ee0(*(uint32_u *)v17, v42);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v43 = (uint8_t)sub_140a9ffa0(v32);
    sub_1452174a0(a1, 7, 2, 0, v43);
    sub_1452174f0(a1, 7, 3, 0, v43);
    return;
}
