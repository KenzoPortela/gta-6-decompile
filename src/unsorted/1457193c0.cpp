#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457193c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/14050c850.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/1457196e0.h"

void sub_1457193c0(struct class_14651a0e0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v8, v9, v12;
    void *v2, *v10, *v13, *v15, *v17;
    uint64_t v3, v11, v14, v16;
    struct s_1457193c0_33 *v5;
    struct s_1457193c0_32 *v6;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x3c0000) {
        v2 = *(ptr_u *)(a1->f0x208_64 + 48);
        if (v2 != NULL) {
            v3 = ((struct class_14651a0e0 *)(a1))->vf67(0);
            if (v3 == VCALL(v2, 67)(v2, 0)) {
                sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 6); return;
            }
        }
        if (a1->f0x130_32 != a2) {
            a1->f0x130_32 = a2;
        }
    } else {
        v4 = a1->f0x14c_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v4 ^ v8) > 0x1ffff) {
                v5 = NULL;
            } else {
                v9 = v6->f0x30_32;
                if ((v8 & v9) != v9) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_1457193c0_33 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                }
            }
        }
        if (((a2 ^ 2) | (v1 ^ 0x200000)) == 0) {
            v10 = *(ptr_u *)(a1->f0x208_64 + 48);
            if (v10 != NULL) {
                v11 = ((struct class_14651a0e0 *)(a1))->vf67(0);
                if (v11 == VCALL(v10, 67)(v10, 0)) {
                    sub_140e03840(a1, *(uint32_u *)(a1->f0x208_64 + 56));
                    sub_140e03590(((struct s_140003730_35 *)(v5)));
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 6); return;
                }
            }
        } else if (a2 != 2) {
            v12 = v1 ^ 0x180000;
            if (((a2 ^ 1) | v12) == 0) {
                v13 = *(ptr_u *)(a1->f0x210_64 + 48);
                if (v13 == NULL) goto L_b9;
                v14 = ((struct class_14651a0e0 *)(a1))->vf67(0);
                if (v14 != VCALL(v13, 67)(v13, 0)) goto L_b9;
                sub_140e03130(a1);
                sub_140e03840(a1, *(uint32_u *)(a1->f0x210_64 + 56));
                sub_140e03590(((struct s_140003730_35 *)(v5))); return;
            }
            if (((a2 ^ 8) | v12) != 0) goto L_b9;
            v15 = *(ptr_u *)(a1->f0x228_64 + 48);
            if (v15 == NULL) goto L_b9;
            v16 = ((struct class_14651a0e0 *)(a1))->vf67(0);
            if (v16 != VCALL(v15, 67)(v15, 0)) goto L_b9;
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 8); return;
        }
        v17 = *(ptr_u *)(a1->f0x208_64 + 48);
        if (v17 != NULL) {
            if ((uint8_t)sub_1457196a0(v5, v17, v5->f0x10_32) != 0) {
                v5->f0x2c_8 = 1;
                return;
            }
        }
    L_b9:
        if (sub_140e00980(a1) == 0) {
            if ((uint8_t)sub_145719680(a1) != 0) {
                a1->f0x138_32 = a2;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 18); return;
            }
            sub_140ecd880(((struct s_1401774e0_36 *)(a1)), a2); return;
        }
        if (a1->f0x130_32 != a2) {
            a1->f0x130_32 = a2;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 7); return;
}

int8_t sub_145719680(struct class_14651a0e0 *a1)
{
    bool v1;

    v1 = sub_1457196e0(a1) != 0;
    return v1;
}

int32_t sub_1457196a0(struct s_140e05a60_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = VCALL(a2, 67)(a2, 0);
    if (v1 == 0) {
        return 0;
    }
    return sub_140e05a60(a1, v1, a3);
}
