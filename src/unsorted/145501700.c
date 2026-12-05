#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145501700.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140162d80.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c11710.h"
#include "unsorted/140fdb110.h"
#include "unsorted/1411c2580.h"
#include "unsorted/141c3cf10.h"
#include "unsorted/141f71b00.h"
#include "unsorted/142428f30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451a37d0.h"

int32_t sub_145501700(struct class_1461ddc20 *a1, struct s_145501700_1 *a2, float a3, uint8_t a4)
{
    uint64_t rbx;
    void *v1, *v2, *v4, *v14, *v15, *v16, *v32, *v37;
    uint32_t v3, v6, v9, v10, v11, v17, v22, v23, v29, v39, v41;
    uint64_t v5, v7, v12, v18, v19, v26, v31, v35, v36, v38, v42;
    struct s_145501700_33 *v8;
    uint8_t v13, v20, v33;
    struct s_145501700_34 *v21;
    struct s_145501700_35 *v24;
    struct s_145501700_36 *v25;
    struct s_145501700_40 *v27;
    struct s_145501700_1 *v28;
    struct s_145501700_37 *v30;
    struct s_145501700_38 *v34;
    struct s_145501700_39 *v40;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_b1[89];

    v1 = (void *)a1 + 64;
    *(uint8_t *)local_d0 = a4;
    if (a4 != 0) {
        sub_140004b40(v1);
    }
    local_c8 = (uint64_t)v1;
    v2 = (void *)a1->f0x68_64;
    v3 = a1->f0x64_32;
    if (v3 != 0) {
        v4 = v2;
        v5 = (uint64_t)v3 << 4;
        do {
            v6 = *(uint32_u *)v4;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b9;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b9;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v10 = (v9 >> 17) & 0x3ff;
            if (v10 != v6 >> 22) {
                rbx = v10;
                goto continue_b9;
            }
            v11 = v8->f0x30_32;
            if ((v9 & v11) != v11) {
                rbx = v11;
                goto continue_b9;
            }
            if ((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a2) {
                rbx = v11;
                goto continue_b9;
            }
            v12 = (uint64_t)v4 - (uint64_t)v2;
            if ((uint32_t)(v12 >> 4) == -1) {
                rbx = v11;
                break;
            }
            v13 = *(uint8_t *)local_d0;
            v14 = v2 + ((uint64_t)(uint32_t)(v12 >> 4) << 4);
            v15 = v14 + 8;
            *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
            v16 = v14 + 12;
            *(float_u *)v16 = f32_max_x86(*(float_u *)v16, a3);
            v17 = v12 >> 4;
            goto L_b27;
        continue_b9:
            v4 = v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    if (v3 == a1->f0x60_32) {
        sub_141c3cf10((void *)a1 + 96, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v18 = a1->f0x64_32;
        v2 = (void *)a1->f0x68_64;
    } else {
        v18 = v3;
    }
    v13 = *(uint8_t *)local_d0;
    v19 = (v18 << 4) + (uint64_t)v2;
    a1->f0x64_32 = (uint32_t)v18 + 1;
    if (v2 != NULL) {
        *(uint64_u *)v19 = 0x1ffff0001ffff;
        *(uint64_u *)(v19 + 8) = 0xffff0000;
    }
    v20 = a2->f0x30_8;
    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
    v22 = (uint32_t)(((uint64_t)a2 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    *(uint32_u *)v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    *(uint16_u *)(v19 + 8) = 1;
    *(float_u *)(v19 + 12) = a3;
    if (a2->f0x30_8 != 4) {
        v17 = a1->f0x64_32 - 1;
    } else {
        v23 = a2->f0x9c_32;
        v24 = (struct s_145501700_35 *)sub_1411c2580(v23);
        if (v24 != NULL) {
            v24->f0x10_32 = v24->f0x10_32 + 1;
            v17 = a1->f0x64_32 - 1;
        } else {
            v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_b1[65] = (void *)sub_142429040;
            *(ptr_u *)&local_b1[73] = (void *)sub_140004380;
            v25->f0x768_8 = 1;
            *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
            v26 = (uint64_t)local_b1 & 0xfffffffffffffff0;
            if ((uint8_t)sub_1451a37d0(v23) != 0) {
                v27 = (struct s_145501700_40 *)sub_140fdb9a0(v23);
                v27->f0x10_32 = v27->f0x10_32 + 1;
                v28 = (struct s_145501700_1 *)(v27->f0x8_64 & 0xfffffffffffffff0);
                sub_141f71b00(a1, v28);
                v29 = 0x1ffff;
            } else {
                v30 = (struct s_145501700_37 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x10002, 0, 1, 5);
                if (v30 == NULL) {
                    sub_141f71b00(a1, a2);
                    v29 = 0x1ffff;
                } else {
                    v31 = v30->f0x70_64;
                    v32 = (void *)(((uint64_t)v30 + 31) & 0xfffffffffffffff0);
                    if (v31 != 0) {
                        ((fn_t)v31)(v32);
                    }
                    if (v32 != NULL) {
                        *(ptr_u *)v32 = a1;
                        *(ptr_u *)(v32 + 8) = a2;
                    }
                    v30->f0x60_64 = (uint64_t)sub_142429060;
                    v30->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v30->f0x70_64 = (uint64_t)sub_140004380;
                    v33 = a2->f0x30_8;
                    v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
                    v35 = v34->f0x8_32;
                    v36 = v30->f0xb8_64;
                    v37 = (void *)(((uint64_t)v30 + 135) & 0xfffffffffffffff0);
                    v38 = (uint32_t)(((uint64_t)a2 - v34->f0x0_64) / v35) & 0x1ffff;
                    v39 = *(uint32_u *)(v34->f0x28_64 + (v38 << 2));
                    if (v36 != 0) {
                        *(uint64_u *)local_d0 = v38;
                        ((fn_t)v36)(v37, v36, v35);
                        v38 = *(uint64_u *)local_d0;
                    }
                    if (v37 != NULL) {
                        *(ptr_u *)v37 = a1;
                        *(uint32_u *)(v37 + 8) = (uint32_t)v38 | (((uint32_t)v33 & 0x1f) << 17) | ((v39 << 5) & 0xffc00000);
                    }
                    v30->f0xa8_64 = (uint64_t)sub_1424290a0;
                    v30->f0xb0_64 = (uint64_t)sub_1408d04c0;
                    v30->f0xb8_64 = (uint64_t)sub_140004380;
                    v40 = *(ptr_u *)&g_14ab5cff8;
                    v41 = (uint32_t)(((uint64_t)v30 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                    v29 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                }
            }
            *(uint32_u *)(v19 + 4) = v29;
            ((fn_t)*(uint64_u *)&local_b1[65])(v26);
            v42 = *(uint64_u *)&local_b1[81];
            if (v42 == 0) {
                v17 = a1->f0x64_32 - 1;
            } else {
                ((fn_t)v42)(v26);
                v17 = a1->f0x64_32 - 1;
            }
        }
    }
L_b27:
    if (v13 != 0) {
        sub_144d9dab0(local_c8);
    }
    return v17;
}
