#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a9480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140090e10.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14050c660.h"
#include "unsorted/140c3ade0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/141292f10.h"
#include "unsorted/142062650.h"
#include "unsorted/1433cfd50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e3a20.h"

void sub_1438a9480(struct class_146519000 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1438a9480_33 *v1;
    struct s_1438a9480_34 *v2;
    struct s_1438a9480_35 *v3, *v11, *v18;
    uint8_t v4, v10, v32;
    uint64_t v5, v12, v13, v20, v21, v22, v24, v33, v35, v36, v37, v39;
    uint32_t v6, v8, v9, v15, v16, v17, v26, v28, v29, v30;
    struct s_1438a9480_36 *v7;
    struct s_1438a9480_37 *v14;
    struct s_1438a9480_38 *v19;
    bool v23, v38;
    void *v25, *v40, *v41;
    struct s_1438a9480_39 *v27;
    struct s_141292f10_2 *v31;
    struct s_1438a9480_41 *v34;

    v1 = (struct s_1438a9480_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438a9480_34 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    sub_142062650(a1, __noarg, __noarg, a4);
    v3 = (struct s_1438a9480_35 *)a1->f0x138_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = VCALL(v3, 67)(v3, 0);
        v4 = v5 == 0;
    }
    v6 = a1->f0x198_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((v8 ^ v6) > 0x1ffff || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
            v10 = 0;
        } else {
            v10 = v7->f0x0_64 != 0;
        }
    } else {
        v10 = 0;
    }
    if ((v4 | v10) != 1) {
        return;
    }
    v11 = (struct s_1438a9480_35 *)a1->f0x138_64;
    if (v11 != NULL && (v11->f0xd0_32 & 0x7ff) == 122) {
        v12 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v11))->vf67(0)));
        if (v6 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v15 = v6 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((v6 ^ v16) > 0x1ffff) {
                v13 = 0;
            } else {
                v17 = v14->f0x30_32;
                if ((v16 & v17) != v17) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
        }
        if (v12 == v13 && v11->f0x110_16 == a1->f0x1c8_16) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v18 = (struct s_1438a9480_35 *)a1->f0x138_64;
            if (v18 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v18)), ((char *)((void *)a1)) + 312);
            }
            a1->f0x138_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            goto L_b36;
        }
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = v19->f0x20_64;
        v23 = v20 == v22;
        v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
        if (v20 == v22) {
            v19->f0x10_32 = v19->f0x10_32 + 1;
            v24 = v19->f0x28_64 + v21;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
            v25 = (void *)v19->f0x0_64;
            if (v25 == NULL) break;
            v11 = ((struct class_1463fbe50 *)(((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20));
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v11);
            }
            v26 = a1->f0x198_32;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v28 = v26 & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                if ((v26 ^ v29) > 0x1ffff || (v30 = v27->f0x30_32, (v29 & v30) != v30)) {
                    v31 = NULL;
                } else {
                    v31 = (struct s_141292f10_2 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
                }
            } else {
                v31 = NULL;
            }
            ((struct class_1463fd650 *)((struct class_1463fd650 *)v11))->ctor(a1->f0x1c8_16, v31, 4);
            goto L_b36;
        }
        v20 = v23 ? v20 : v22;
    }
    __trap("bp");
L_b36:
    v32 = v2->f0xfa_8;
    if (v32 <= 6 && ((uint32_t)98 >> ((uint32_t)v32 & 0x1f)) & 1) {
        v2->f0xec_8 = v2->f0xec_8 & 0xbf;
        v33 = ((uint64_t)(((char *)(sub_144db7a10(v2->f0x9c_32))) + 546));
        *(uint8_t *)v33 = *(uint8_t *)v33 & 0x7f;
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = v34->f0x20_64;
        v38 = v35 == v37;
        v34->f0x20_64 = v38 ? (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000) : v37;
        if (v35 == v37) {
            v34->f0x10_32 = v34->f0x10_32 + 1;
            v39 = v34->f0x28_64 + v36;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v34->f0x30_32;
            v40 = (void *)v34->f0x0_64;
            if (v40 == NULL) break;
            v41 = ((char *)(v40)) + v34->f0x8_32 * (uint32_t)v35;
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v41);
            }
            ((struct class_1463fc780 *)((struct class_1463fc780 *)v41))->ctor(((struct s_1401774e0_36 *)(v11)));
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v41)), 0);
            sub_140c3b150(a1); return;
        }
        v35 = v38 ? v35 : v37;
    }
    __trap("bp");
}
