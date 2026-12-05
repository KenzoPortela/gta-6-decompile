#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a7b710.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040120.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/140ae8780.h"
#include "unsorted/141c1a200.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145335670.h"

void sub_141a7b710(struct class_1462e68f0 *a1)
{
    sub_141a7b720(a1); return;
}

void sub_141a7b720(struct class_1462e68f0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v10, v21, v31, v32, v33, v36, v39, v45;
    struct s_141a7b720_32 *v2;
    uint16_t v3, v8, v15, v19;
    void *v4, *v5, *v9, *v16, *v17, *v20, *v29, *v34, *v40, *v46;
    uint32_t v6, v11, v12, v13, v22, v23, v25, v26, v27, v28, v30, v35, v38, v41, v42, v44;
    struct s_141a7b720_33 *v7;
    struct s_141a7b720_37 *v14;
    struct s_141a7b720_38 *v18;
    struct s_141a7b720_34 *v24;
    struct s_141a7b720_35 *v37;
    struct s_141a7b720_36 *v43;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_48)));
    local_58 = local_48;
    sub_145335670(&local_58, &local_60);
    v1 = local_60;
    v2 = (struct s_141a7b720_32 *)sub_141a7ba50(v1);
    if (v2 == NULL) {
        rbp = 0;
    } else {
        v3 = v2->f0x8_16;
        if (v3 == 0) {
            rbp = 0;
        } else {
            v4 = (void *)v2->f0x0_64;
            v5 = v4;
            v6 = 0;
            do {
                v7 = ((struct s_141a7b720_33 *)(*(ptr_u *)v5));
                if ((v7->f0x65_8 & 4) == 0) {
                    v8 = v7->f0x70_16;
                    if (v8 != 0) {
                        v9 = (void *)v7->f0x68_64;
                        v10 = 0;
                        v11 = 0;
                        do {
                            v12 = *(uint32_u *)(((char *)(v9)) + v10 + 52) & 2;
                            v13 = v11 + (v12 == 0);
                            v10 = v10 + 128;
                            v11 = v13;
                        } while ((uint32_t)v8 << 7 != v10);
                        if (v13 >= 2) {
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            rbx = v12;
                            goto continue_b9;
                        }
                        rbx = v12;
                    }
                }
                rbp = v6;
            continue_b9:
                v5 = ((char *)(v5)) + 8;
                v6 = rbp;
            } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
            if (((uint8_t)rbp & 1) != 0) goto L_b11;
        }
    }
    v14 = (struct s_141a7b720_37 *)sub_141c1a320(v1);
    if (v14 != NULL) {
        v15 = v14->f0x8_16;
        if (v15 != 0) {
            v16 = (void *)v14->f0x0_64;
            v17 = v16;
            for (;;) {
                v18 = ((struct s_141a7b720_33 *)(*(ptr_u *)v17));
                if ((v18->f0x65_8 & 4) != 0) goto continue_b35;
                v19 = v18->f0x70_16;
                if (v19 == 0) goto continue_b35;
                v20 = (void *)v18->f0x68_64;
                v21 = 0;
                v22 = 0;
                do {
                    v23 = v22 + ((*(uint8_t *)(((char *)(v20)) + v21 + 52) & 2) == 0);
                    v21 = v21 + 128;
                    v22 = v23;
                } while ((uint32_t)v19 << 7 != v21);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v23 > 1) goto L_b12;
            continue_b35:
                v17 = ((char *)(v17)) + 8;
                if ((uint64_t)v17 == (uint64_t)v16 + ((uint64_t)v15 << 3)) break;
            }
        }
    }
L_b11:
    if (((uint8_t)rbp & 1) == 0) {
        return;
    }
    rbx = (uint32_t)rbp;
L_b12:
    v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v25 = (uint32_t)(((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
    v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
    v27 = *(uint32_u *)&g_149eddd5c;
    if (v27 != 0) {
        v28 = 0;
        v29 = *(ptr_u *)&g_149eddd60;
        v30 = v27;
        for (;;) {
            v31 = v28;
            v32 = v31;
            v33 = 0;
            for (;;) {
                v34 = ((char *)(v29)) + (v32 << 2);
                v35 = *(uint32_u *)v34;
                if (v35 == v26) break;
                v36 = v30;
                if (v35 != 0x1ffff) {
                    v37 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                    v38 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)(v35 & 0x1ffff) << 2));
                    if ((~v38 & v37->f0x30_32) == 0 && (v38 & 0x7fe0000) == (v35 & 0xfffe0000) && v37->f0x0_64 != 0) {
                        v32 = v32 + 1;
                        if (v32 >= v36) goto break_b21;
                        v33 = v33 + 1;
                        continue;
                    }
                }
                v39 = v36 << 2;
                v40 = ((char *)(v34)) + 4;
                if ((uint64_t)v40 != (uint64_t)v29 + v39) {
                    memmove(v34, v40, v39 - ((v31 << 2) + (v33 << 2)) - 4);
                    v30 = *(uint32_u *)&g_149eddd5c;
                    v29 = *(ptr_u *)&g_149eddd60;
                }
                v41 = v30 - 1;
                *(uint32_u *)&g_149eddd5c = v41;
                if (v32 >= v41) goto break_b21;
                v30 = v41;
            }
            v42 = (uint32_t)v32 + 1;
            if (v42 >= v30) {
                return;
            }
            v28 = v42;
            rbx = 0;
        }
    }
break_b21:
    if (((uint8_t)rbx & 1) == 0) {
        return;
    }
    sub_1406e2d90(((struct s_1400016d0_33 *)(a1)), 0);
    v43 = (struct s_141a7b720_36 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
    if (v43 != NULL && v43->f0x170_64 == 0) {
        VCALL(v43, 138)(v43, 0, 0, 0, 0, 0);
    }
    v44 = *(uint32_u *)&g_149eddd5c;
    if (v44 == *(uint32_u *)&g_149eddd58) {
        sub_140ae8780(((struct s_140003fc0_0 *)(&g_149eddd58)), (v44 > 1 ? v44 >> 1 : 1) + v44);
        v45 = *(uint32_u *)&g_149eddd5c;
    } else {
        v45 = v44;
    }
    v46 = *(ptr_u *)&g_149eddd60;
    *(uint32_u *)&g_149eddd5c = v45 + 1;
    if (v46 != NULL) {
        *(uint32_u *)(((char *)(v46)) + ((uint64_t)(uint32_t)v45 << 2)) = v26;
    }
    return;
}

void *sub_141a7ba50(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v8;
    uint8_t v7, v9;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_149eddcd0;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_149eddcd8;
        v5 = v3 & (uint32_t)a1;
        v2 = v4 + v5 * 24;
        v6 = *(uint64_u *)v2;
        v7 = v6 != 0;
        if (v6 != 0 && v6 != a1) {
            do {
                v5 = ((uint32_t)((v4 + 24 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
                v2 = v4 + v5 * 24;
                v8 = *(uint64_u *)v2;
                v9 = v8 != 0;
                v7 = v9;
            } while ((v9 & (v8 != a1)) != 0);
        }
        if (v7 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 8);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return NULL;
}
