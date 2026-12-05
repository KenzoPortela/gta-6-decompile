#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575e780.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14050cc30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140af4e50.h"
#include "unsorted/140c3ade0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/14471a300.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145282ed0.h"
#include "unsorted/1454d6430.h"
#include "unsorted/14575ea60.h"

void sub_14575e780(struct class_146519000 *a1)
{
    uint32_t v1, v3, v11, v13, v14, v16;
    struct s_14575e780_32 *v2;
    uint64_t v4, v15, v19, v20;
    struct s_14471a300_0 *v5;
    void *v6, *v10, *v21, *v24;
    struct s_14575e780_33 *v7;
    struct s_14575e970_1 *v8, *v22;
    struct s_1454d6430_1 *v9, *v23;
    struct s_14575e780_35 *v12;
    struct s_14575e780_34 *v17;
    struct s_145282ed0_0 *v18;
    uint64_t local_20;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = a1->f0x6b4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                v4 = a1->f0x138_64;
                v5 = (struct s_14471a300_0 *)sub_14130ca10();
                if (v4 != 0) {
                    if (v5 == NULL) {
                        v6 = ((char *)((void *)a1)) + 312;
                        sub_1454d6430(v6, 0);
                        goto L_b9;
                    }
                    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
                    v8 = (struct s_14575e970_1 *)((a1->f0x6b4_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64);
                    v9 = (struct s_1454d6430_1 *)a1->f0x138_64;
                    v10 = ((char *)((void *)a1)) + 312;
                    sub_14575e970(v5, v8, v9);
                    sub_1454d6430(v10, 0);
                    goto L_b9;
                }
                if (v5 == NULL) {
                    sub_140af4e90(((struct s_1401774e0_36 *)(a1)));
                    sub_144ecf9b0();
                    return;
                }
                v11 = a1->f0x1e8_32;
                if (v11 != 0x1ffff) {
                    v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((v11 ^ v14) > 0x1ffff) {
                        v15 = 0;
                    } else {
                        v16 = v12->f0x30_32;
                        if ((v14 & v16) != v16) {
                            v15 = 0;
                        } else {
                            v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
                        }
                    }
                } else {
                    v15 = 0;
                }
                v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
                sub_14471a300(v5, ((struct s_1400016d0_33 *)((a1->f0x6b4_32 & 0x1ffff) * v17->f0x8_32 + v17->f0x0_64)), v15);
                sub_140af4e90(((struct s_1401774e0_36 *)(a1)));
                sub_14020d670(((struct s_1401774e0_36 *)(a1)), v5, 0);
                sub_144ecf9b0();
                return;
            }
        }
    }
    v18 = (struct s_145282ed0_0 *)a1->f0x10_64;
    local_20 = 0;
    v19 = sub_145282ed0(v18, 0, 1, &local_20, 0);
    v20 = a1->f0x138_64;
    if ((uint8_t)v19 == 0) {
        if (v20 != 0) {
            sub_140c3b150(a1);
        }
    } else {
        v5 = (struct s_14471a300_0 *)sub_14130ca10();
        if (v20 != 0) {
            if (v5 == NULL) {
                v21 = ((char *)((void *)a1)) + 312;
                sub_1454d6430(v21, 0);
                goto L_b9;
            }
            v22 = (struct s_14575e970_1 *)local_20;
            v23 = (struct s_1454d6430_1 *)a1->f0x138_64;
            v24 = ((char *)((void *)a1)) + 312;
            sub_14575e970(v5, v22, v23);
            sub_1454d6430(v24, 0);
            goto L_b9;
        }
        if (v5 != NULL) {
            sub_14471a300(v5, ((struct s_1400016d0_33 *)(local_20)), 0);
            goto L_b9;
        }
    }
    v5 = NULL;
L_b9:
    sub_140af4e90(((struct s_1401774e0_36 *)(a1)));
    if (v5 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), v5, 0);
    sub_144ecf9b0();
    return;
}

struct s_14575e970_0 *sub_14575e970(struct s_14575e970_0 *a1, struct s_14575e970_1 *a2, struct s_1454d6430_1 *a3)
{
    struct s_14575e970_32 *v1;
    uint32_t v2;

    ((struct class_146669180 *)((struct class_146669180 *)a1))->ctor();
    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0xa7;
    if (*(int8_t *)&g_14a955024 > -1) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x8000000000;
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x8000000000) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x8000000000;
    }
    a1->f0xc5_8 = a1->f0xc5_8 | 2;
    a1->f0x1ec_32 = ((uint32_t)((uint8_t)(a2->f0xfa_8 - 12) < 3) << 15) | (a1->f0x1ec_32 & 0xffff7fff);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x1c8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_1454d6430(((char *)((void *)a1)) + 304, a3);
    return a1;
}
