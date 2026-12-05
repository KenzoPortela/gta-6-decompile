#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448158e0.h"
#include "unsorted/14000d780.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037f560.h"
#include "unsorted/1407c4390.h"
#include "unsorted/140d1a6d0.h"
#include "unsorted/1410c4aa0.h"
#include "unsorted/144815330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f99480.h"
#include "unsorted/145b534f0.h"

void sub_1448158e0(struct s_1448158e0_0 *a1, struct s_1448158e0_1 *a2)
{
    uint32_t v1, v2, v17, v18, v28, v37, v46, v48;
    uint64_t v3, v5, v6, v8, v11, v13, v14, v15, v21, v22, v23, v27, v30, v31, v32, v36, v39, v40, v41,
        v45, v49;
    void *v4, *v7, *v29, *v38, *v47;
    struct s_144d9e2f0_0 *v9;
    struct s_140014c20_0 *v10;
    struct s_1407c5210_0 *v12;
    uint8_t v16;
    struct s_145b535e0_0 *v19, *v50;
    int32_t v20, v24, v33, v42;
    struct s_1448158e0_32 *v25, *v26;
    struct s_1448158e0_33 *v34, *v35;
    struct s_1448158e0_34 *v43, *v44;
    uint8_t local_78[8];
    uint8_t local_70[24];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a2->f0x4_32 = 0;
    v1 = a1->f0x14_32;
    if (((a1->f0x24_32 | v1) & 0x7fffffff) != 0) {
        *(ptr_u *)&local_70[16] = (void *)a1 + 40;
        *(ptr_u *)&local_70[8] = (void *)a1 + 24;
        v2 = v1 & 0x7fffffff;
        v3 = 0;
        do {
            if (v3 >= v2) {
                v4 = *(ptr_u *)&local_70[16];
                v5 = *(uint64_u *)v4;
                v6 = ((uint64_t)((uint32_t)v3 - v2) << 5) + (v5 != 1 ? (uint64_t)v4 + v5 : 0);
            } else {
                v7 = *(ptr_u *)&local_70[8];
                v8 = *(uint64_u *)v7;
                v6 = (v8 != 1 ? (uint64_t)v7 + v8 : 0) + v3 * 12;
            }
            sub_144debac0(&local_48, v6);
            v9 = (struct s_144d9e2f0_0 *)sub_144f99560(local_48);
            if (v9 == NULL) goto continue_b44;
            sub_140092750(&local_50, sub_144d9e2f0(v9, 0xe9806307));
            v10 = (struct s_140014c20_0 *)local_50;
            if ((uint8_t)sub_1401b5d90(v10) == 0) goto continue_b44;
            sub_140014c20(v10, local_78, 0);
            v11 = *(uint32_u *)local_78;
            sub_140092750(&local_58, sub_144d9e2f0(v9, 0x67d26872));
            v12 = (struct s_1407c5210_0 *)local_58;
            *(uint64_u *)local_70 = 1;
            *(uint64_u *)local_78 = 0;
            sub_1407c5210(v12, local_78);
            v13 = (uint64_t)*(uint32_u *)&local_78[4] & 0x7fffffff;
            v14 = *(uint64_u *)local_70;
            v15 = 0;
            v16 = 0;
            while (v13 != v15) {
                v17 = *(uint32_u *)((v14 == 1 ? 0 : v14 + (uint64_t)local_70) + (v15 << 2));
                if (v17 == 0xbb05c824) {
                    v16 = v16 | 4;
                } else if (v17 == 0xd58e680e) {
                    v16 = v16 | 2;
                } else if (v17 == 0x4a529432) {
                    v16 = v16 | 1;
                }
                v15 = v15 + 1;
            }
            v18 = a2->f0x4_32;
            v19 = (struct s_145b535e0_0 *)a2->f0x8_64;
            a2->f0x4_32 = v18 + 1;
            *(uint64_u *)((void *)v19 + ((uint64_t)v18 << 3)) = ((uint64_t)v16 << 32) | v11;
            v20 = *(uint32_u *)&local_78[4];
            *(uint32_u *)&local_78[4] = (uint32_t)v20 & 0x80000000;
            if (v20 < 0) {
                sub_1402a6d50(local_70, 0);
            } else {
                v21 = *(uint64_u *)local_70;
                v22 = v21 + (uint64_t)local_70;
                if (((v22 == 0) | (v21 == 1)) == 0) {
                    v23 = *(uint64_u *)&g_149e4ff18;
                    if (((v23 <= v22) & (v23 != 0) & (v23 + 0x1000000 > v22)) == 0) {
                        sub_144d9c130(v22);
                    } else {
                        v24 = *(uint32_u *)&g_149e4ff10;
                        if (v24 != 0) {
                            v25 = *(ptr_u *)&g_149e4ff08;
                            v26 = v25;
                            v27 = ((uint64_t)(uint32_t)v24 << 3) + ((uint64_t)(uint32_t)v24 << 4);
                            for (;;) {
                                if (v26->f0x0_64 == v22) {
                                    v26->f0x10_8 = 0;
                                    break;
                                }
                                if (v27 == 24) break;
                                v26 = (void *)v26 + 24;
                                v27 = v27 - 24;
                            }
                            if (v24 >= 1) {
                                v28 = v24 - 1;
                                v29 = (void *)v25 + (uint64_t)v28 * 24;
                                if (*(uint64_u *)v29 == v22) {
                                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v29 + 8);
                                    *(uint32_u *)&g_149e4ff10 = v28;
                                }
                            }
                        }
                    }
                }
                sub_140194af0(local_70);
            }
            *(uint64_u *)local_78 = 0;
            v30 = *(uint64_u *)local_70;
            v31 = v30 + (uint64_t)local_70;
            if (((v31 == 0) | (v30 == 1)) == 0) {
                v32 = *(uint64_u *)&g_149e4ff18;
                if (((v32 <= v31) & (v32 != 0) & (v32 + 0x1000000 > v31)) == 0) {
                    sub_144d9c130(v31);
                } else {
                    v33 = *(uint32_u *)&g_149e4ff10;
                    if (v33 != 0) {
                        v34 = *(ptr_u *)&g_149e4ff08;
                        v35 = v34;
                        v36 = ((uint64_t)(uint32_t)v33 << 3) + ((uint64_t)(uint32_t)v33 << 4);
                        for (;;) {
                            if (v35->f0x0_64 == v31) {
                                v35->f0x10_8 = 0;
                                break;
                            }
                            if (v36 == 24) break;
                            v35 = (void *)v35 + 24;
                            v36 = v36 - 24;
                        }
                        if (v33 >= 1) {
                            v37 = v33 - 1;
                            v38 = (void *)v34 + (uint64_t)v37 * 24;
                            if (*(uint64_u *)v38 == v31) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v38 + 8);
                                *(uint32_u *)&g_149e4ff10 = v37;
                            }
                        }
                    }
                }
            }
            sub_140194af0(local_70);
            *(uint32_u *)local_78 = 0;
            v39 = *(uint64_u *)local_70;
            v40 = v39 + (uint64_t)local_70;
            if (((v40 == 0) | (v39 == 1)) != 0) goto continue_b44;
            v41 = *(uint64_u *)&g_149e4ff18;
            if (((v41 <= v40) & (v41 != 0) & (v41 + 0x1000000 > v40)) == 0) {
                sub_144d9c130(v40);
            } else {
                v42 = *(uint32_u *)&g_149e4ff10;
                if (v42 == 0) goto continue_b44;
                v43 = *(ptr_u *)&g_149e4ff08;
                v44 = v43;
                v45 = ((uint64_t)(uint32_t)v42 << 3) + ((uint64_t)(uint32_t)v42 << 4);
                for (;;) {
                    if (v44->f0x0_64 == v40) {
                        v44->f0x10_8 = 0;
                        break;
                    }
                    if (v45 == 24) break;
                    v44 = (void *)v44 + 24;
                    v45 = v45 - 24;
                }
                if (v42 < 1) goto continue_b44;
                v46 = v42 - 1;
                v47 = (void *)v43 + (uint64_t)v46 * 24;
                if (*(uint64_u *)v47 == v40) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v47 + 8);
                    *(uint32_u *)&g_149e4ff10 = v46;
                }
            }
        continue_b44:
            v3 = v3 + 1;
            v48 = a1->f0x14_32 & 0x7fffffff;
            v2 = v48;
        } while (v3 < (a1->f0x24_32 & 0x7fffffff) + v2);
        v49 = a2->f0x4_32;
    } else {
        v49 = 0;
    }
    v50 = (struct s_145b535e0_0 *)a2->f0x8_64;
    sub_145b535e0(v50, (void *)v50 + (v49 << 3), v49);
    return;
}
