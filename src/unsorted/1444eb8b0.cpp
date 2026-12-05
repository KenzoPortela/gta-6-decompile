#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444eb8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140739650.h"
#include "unsorted/140754e20.h"
#include "unsorted/140754ea0.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140a34c60.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141672d50.h"
#include "unsorted/141a0f2e0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141a88f90.h"
#include "unsorted/141bd35e0.h"
#include "unsorted/141bf2860.h"
#include "unsorted/141d45d40.h"
#include "unsorted/141ff0bb0.h"
#include "unsorted/142144e00.h"
#include "unsorted/143032d40.h"
#include "unsorted/143041730.h"
#include "unsorted/143bec550.h"
#include "unsorted/1440b7190.h"
#include "unsorted/1444ebfb0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1455db8cc.h"

void sub_1444eb8b0(struct s_1444eb8b0_0 *a1, uint32_t a2, struct s_1444eb8b0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v5, v15, v17, v18, v19, v21, v24, v25, v26, v28, v33, v34, v35, v36, v37;
    struct s_1444eb8b0_33 *v3;
    struct s_1444eb8b0_34 *v4, *v6;
    bool v7, v20, v27;
    uint32_t v8, v13, v30, v32, v42, v43;
    void *v9, *v22, *v29;
    struct class_1463fa7c0 *v10;
    struct s_1444eb8b0_35 *v11;
    struct s_140754ea0_0 *v12;
    struct s_1444eb8b0_36 *v14;
    struct s_1444eb8b0_37 *v16;
    struct s_1444eb8b0_38 *v23;
    uint16_t v31;
    uint8_t v38, v40;
    struct s_140739650_0 *v39;
    struct s_1444eb8b0_41 *v41;
    struct s_1444eb8b0_42 *v44;
    uint128_t v45;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1444eb8b0_33 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_98)));
    }
    v4 = (struct s_1444eb8b0_34 *)a3->f0x0_64;
    v5 = a3->f0x8_64;
    *(ptr_u *)local_98 = v4;
    *(uint64_u *)&local_98[8] = v5;
    if (v4 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1444eb8b0_34 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_98)));
    }
    v7 = v3 == NULL;
    if ((v7 | (a2 != 0)) != 0) {
        v8 = a2;
    } else {
        v9 = (void *)sub_143042a00(((struct class_1462e6510 *)(v3)));
        if (v9 != NULL) {
            v10 = (struct class_1463fa7c0 *)VCALL(v9, 4)(v9);
            v11 = ((struct s_1444eb8b0_35 *)(*(ptr_u *)&g_14ab7f988));
            v12 = (struct s_140754ea0_0 *)sub_1400ff260(((struct s_1400ff260_0 *)(v11->f0x8_64)), v11->f0x10_16, 0);
            if (v10 == NULL) {
                return;
            }
            local_a0 = a4;
            v13 = 0;
            goto L_b31;
        }
        sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), local_98, v3);
        v8 = *(uint32_u *)local_98;
    }
    v14 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v12 = (struct s_140754ea0_0 *)sub_1400ff260(((struct s_1400ff260_0 *)(v14->f0x8_64)), v14->f0x10_16, v8);
    if (v12 != NULL) {
        v15 = sub_140754ea0(v12);
        if (v6 == NULL && (uint8_t)v15 != 0 && (v7 || v3->f0x30_8 == 3)) {
            v16 = ((struct s_1444eb8b0_37 *)(*(ptr_u *)&g_14ab56668));
            v17 = v16->f0x20_64;
            for (;;) {
                if ((uint32_t)v17 == 0x1fffe) {
                    __trap("bp");
                }
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = v16->f0x20_64;
                v20 = v17 == v19;
                v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                if (v17 != v19) {
                    v17 = v20 ? v17 : v19;
                } else {
                    break;
                }
            }
            v16->f0x10_32 = v16->f0x10_32 + 1;
            v21 = v16->f0x28_64 + v18;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
            v22 = (void *)v16->f0x0_64;
            if (v22 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_1463fa7c0 *)(((char *)(v22)) + v16->f0x8_32 * (uint32_t)v17));
            if (v16->f0x18_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(v16)), v10);
            }
            local_a0 = a4;
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v10))->ctor(258, 0);
            v13 = 1;
            goto L_b31;
        }
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) {
            __trap("bp");
        }
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = v23->f0x20_64;
        v27 = v24 == v26;
        v23->f0x20_64 = v27 ? (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000) : v26;
        if (v24 != v26) {
            v24 = v27 ? v24 : v26;
        } else {
            break;
        }
    }
    v23->f0x10_32 = v23->f0x10_32 + 1;
    v28 = v23->f0x28_64 + v25;
    *(uint32_u *)v28 = *(uint32_u *)v28 | v23->f0x30_32;
    v29 = (void *)v23->f0x0_64;
    if (v29 == NULL) {
        __trap("bp");
    }
    v10 = ((struct class_1463fa7c0 *)(((char *)(v29)) + v23->f0x8_32 * (uint32_t)v24));
    if (v23->f0x18_64 != 0) {
        sub_14004c030(v23, v10);
    }
    local_a0 = a4;
    ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v10))->ctor(v12);
    v13 = 1;
L_b31:
    v30 = a5;
    if ((v10->f0xd0_32 & 0x7ff) != 348) {
        v31 = v30;
    } else {
        local_9c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_9c = 0;
        }
        sub_141675010(((struct s_1408fe640_0 *)(v10)), v6, local_a0, (((uint8_t)v30 >> 5) & 1) | (((uint8_t)v30 >> 4) & 4), 0, 0, 0, ((uint64_t)(&local_9c)), 1, 0);
        v32 = a5;
        v13 = v13;
        if (v6 != NULL && v6->f0x30_8 == 3) {
            if ((v32 >> 9) & 1) {
                v33 = v10->f0x9a8_64;
                if ((int32_t)v33 >= 0) {
                    v10->f0x9a8_64 = v33 | 0x80000000;
                }
            }
            if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
                *(ptr_u *)local_98 = &local_70;
                *(ptr_u *)&local_98[8] = (void *)sub_1444ebfb0;
                *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
                local_70 = (uint64_t)v6;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
            }
        }
        if (((uint8_t)v32 & 1) != 0) {
            v34 = v10->f0x9a8_64;
            if (((uint8_t)v34 & 8) == 0) {
                v10->f0x9a8_64 = v34 | 8;
            }
        }
        if (((uint8_t)v32 & 8) != 0) {
            v35 = v10->f0x9a8_64;
            if (!((v35 >> 9) & 1)) {
                v10->f0x9a8_64 = v35 | 0x200;
            }
        }
        if (((uint8_t)v32 & 0x10) != 0) {
            v36 = v10->f0x9a8_64;
            if (!((v36 >> 11) & 1)) {
                v10->f0x9a8_64 = v36 | 0x800;
            }
        }
        if ((int8_t)v32 <= -1) {
            v37 = v10->f0x9a8_64;
            if (!((v37 >> 29) & 1)) {
                v10->f0x9a8_64 = v37 | 0x20000000;
            }
        }
        if (!v7 && v3->f0x20_64 != 0 && (v32 >> 8) & 1 && v3->f0x30_8 == 4) {
            sub_141a0f2e0(v3, 0);
        }
        if (((uint8_t)v32 & 4) == 0) {
            v31 = v32;
        } else {
            sub_143039800(((struct s_1408fe640_0 *)(v10)), 1, 0.25f);
            v31 = v32;
        }
    }
    if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
        if (!v7) {
            v38 = v3->f0x30_8;
            if (v38 == 4) {
                sub_141a88f90(v3, ((struct s_1400016d0_33 *)(v10)));
            } else {
                if (v38 != 3) goto L_b74;
                local_68 = *(uint128_u *)a1;
                sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v10)), 17, 0.0, 0, 0, 0, 0, 0);
            }
            v39 = (struct s_140739650_0 *)sub_1450da490(v3->f0x9c_32);
            if (v39 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v39 = (struct s_140739650_0 *)sub_1450da490(v3->f0x9c_32);
                if (v39 == NULL) goto L_b80;
            }
            sub_1407393d0(v39, 2, 1, 2);
            goto L_b80;
        }
    L_b74:
        if ((uint8_t)v13 == 0) {
            return;
        }
        v10->vt->vf0_deleting_dtor(v10, 1);
        return;
    }
    local_58 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v10)), 17, 0.0, 0, 0, 0, 0, 0);
L_b80:
    if (((v6 == NULL) | v7) == 0) {
        *(uint8_t *)local_98 = 4;
        v40 = v3->f0x30_8;
        v41 = ((struct s_1444eb8b0_41 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
        v42 = (uint32_t)(((uint64_t)v3 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
        v43 = local_a0;
        *(uint32_u *)&local_98[4] = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_98[8] = 0x1ffff;
        *(ptr_u *)&local_98[16] = v12;
        *(uint32_u *)&local_98[24] = v43;
        *(uint64_u *)&local_98[28] = 0;
        *(uint32_u *)&local_98[36] = 0xffffffff;
        sub_1440b73e0(((struct s_140e432b0_32 *)(local_98)), 2);
        sub_141bd35e0(v6, ((struct s_140a36cc0_32 *)(local_98)));
    }
    if ((v31 >> 10) & 1) {
        if (v7) {
            return;
        }
        sub_141ff0bb0(v3, 0.0, 0);
        return;
    }
    if ((!((v31 >> 11) & 1) | v7) != 0) {
        return;
    }
    v44 = (struct s_1444eb8b0_42 *)sub_1450da490(v3->f0x9c_32);
    if (v44 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v44 = (struct s_1444eb8b0_42 *)sub_1450da490(v3->f0x9c_32);
        if (v44 == NULL) {
            return;
        }
    }
    if (((uint8_t)v31 & 4) == 0) {
        v45 = 0x3e000000;
    } else {
        v45 = 0;
    }
    sub_143044790(v3, v45);
    v44->f0x59_8 = v44->f0x59_8 | 4;
    return;
}
