#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed39d0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140040870.h"
#include "unsorted/140a64870.h"
#include "unsorted/141750880.h"
#include "unsorted/142224bb0.h"
#include "unsorted/1441a8810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456ea170.h"
#include "unsorted/145f03fe0.h"

void sub_144ed39d0(uint32_t a1, void *a2, struct s_144ed39d0_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v5, v12, v13, v16, v18, v19, v22, v23, v25, v28;
    uint32_t v4, v7, v8, v9, v14, v20, v24, v27;
    void *v6, *v11, *v15, *v21, *v26;
    struct s_144ed39d0_32 *v10;
    struct class_1465b08e0 *v17;
    uint8_t local_d1;
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    v1 = a3->f0x8_64;
    local_d1 = a4;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_d0[8] = local_c0;
    *(uint64_u *)local_d0 = 16;
    if (a1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a2 + v2);
        v4 = *(uint32_u *)&local_d0[4];
        if (v4 == *(uint32_u *)local_d0) {
            sub_142224bb0(local_d0, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = *(uint32_u *)&local_d0[4];
        } else {
            v5 = v4;
        }
        v6 = *(ptr_u *)&local_d0[8];
        v2 = v2 + 8;
        *(uint32_u *)&local_d0[4] = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    } while ((uint64_t)a1 << 3 != v2);
    v7 = *(uint32_u *)&local_d0[4];
    v8 = v7;
    while (v8 != 0) {
        v9 = v8 - 1;
        v10 = *(ptr_u *)(*(uint64_u *)&local_d0[8] + ((uint64_t)v9 << 3));
        *(uint32_u *)&local_d0[4] = v9;
        v11 = (void *)a3->f0x0_64;
        v12 = a3->f0x8_64;
        if (v11 == NULL) {
            v13 = ((fn_t)v12)(v10);
        } else {
            if (v12 == (uint64_t)sub_145f03fe0) {
                v14 = v10->f0xc_32;
                if (v14 == 0) goto L_b22;
                v15 = (void *)v10->f0x10_64;
                v16 = 0;
                for (;;) {
                    v17 = *(ptr_u *)(v15 + v16);
                    v18 = (uint64_t)v17->vt->vf4__purecall;
                    if (v18 != (uint64_t)class_1465b08e0__vf4) {
                        if (v18 != (uint64_t)sub_144ed3c10) {
                            v19 = ((fn_t)v18)(v17, sub_144ed3c10);
                        } else {
                            v19 = sub_144ed3c10(v17);
                        }
                    } else {
                        v19 = class_1465b08e0__vf4(v17);
                    }
                    if ((uint8_t)sub_144ed3c20(v19) != 0) {
                        *(uint8_t *)*(uint64_u *)v11 = 1;
                        goto break_b29;
                    }
                    v16 = v16 + 8;
                    if ((uint64_t)v14 << 3 == v16) goto L_b22;
                }
            }
            v13 = ((fn_t)v12)(v11, v10);
        }
        if ((uint8_t)v13 != 0) break;
    L_b22:
        if (v10->f0x39_8 == 0 && (v10->f0x3b_8 | local_d1) != 1) goto continue_b10;
        v20 = v10->f0x1c_32;
        if (v20 == 0) goto continue_b10;
        v21 = (void *)v10->f0x20_64;
        v22 = 0;
        do {
            v23 = *(uint64_u *)(v21 + v22);
            v24 = *(uint32_u *)&local_d0[4];
            if (v24 == *(uint32_u *)local_d0) {
                sub_142224bb0(local_d0, (v24 < 2 ? 1 : v24 >> 1) + v24);
                v25 = *(uint32_u *)&local_d0[4];
            } else {
                v25 = v24;
            }
            v26 = *(ptr_u *)&local_d0[8];
            v22 = v22 + 8;
            *(uint32_u *)&local_d0[4] = v25 + 1;
            *(uint64_u *)(v26 + ((uint64_t)(uint32_t)v25 << 3)) = v23;
        } while ((uint64_t)v20 << 3 != v22);
    continue_b10:
        v27 = *(uint32_u *)&local_d0[4];
        v8 = v27;
    }
break_b29:
    v28 = *(uint64_u *)&local_d0[8];
    *(uint32_u *)&local_d0[4] = 0;
    if ((uint64_t)local_c0 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    return;
}

struct class_1466481a0 *class_1465b08e0__vf4(struct class_1465b08e0 *self)
{
    return (struct class_1466481a0 *)self->f0x38_64;
}

void *sub_144ed3c10(struct s_144ed3c10_0 *a1)
{
    return (void *)a1->f0x40_64;
}

int8_t sub_144ed3c20(void *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (v1 != (uint64_t)class_1466481a0__vf1) {
        if (v1 != (uint64_t)class_1466408a0__vf1) {
            v2 = ((fn_t)v1)(a1, class_1466408a0__vf1);
        } else {
            v2 = *(uint64_u *)&g_146d427c8;
        }
    } else {
        v2 = *(uint64_u *)&g_146d42140;
    }
    return v2 == *(uint64_u *)&g_146d42520;
}
