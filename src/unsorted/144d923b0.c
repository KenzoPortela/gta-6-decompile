#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d923b0.h"
#include "unsorted/14497a770.h"
#include "unsorted/14497ebd0.h"
#include "unsorted/144d90f90.h"
#include "unsorted/144d925d0.h"
#include "unsorted/144d925f0.h"
#include "unsorted/144d92720.h"
#include "unsorted/144d927e0.h"
#include "unsorted/144d92840.h"
#include "unsorted/144d92a20.h"
#include "unsorted/144d92ac0.h"
#include "unsorted/144d92c50.h"
#include "unsorted/144d92c60.h"

void sub_144d923b0(struct s_144d923b0_0 *a1)
{
    struct s_144d923b0_32 *v1;
    void *v2, *v4, *v5, *v14, *v22, *v23;
    uint8_t v3, v20;
    int64_t v6;
    uint32_t v7, v27;
    int32_t v8, v9, v10, v11, v12, v16, v17, v21;
    uint64_t v13, v18, v19, v24, v25, v26, v28;
    bool v15;

    v1 = (struct s_144d923b0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 256);
    a1->f0x240_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144d925d0;
    v1->f0x8_64 = (uint64_t)sub_144d925f0;
    v1->f0x10_8 = 0;
    if (a1->f0x16a_8 == 0) {
    } else {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 25;
        VTCALL(v2, 0)(a1, sub_144d925d0);
    }
    if (a1->f0x60_8 == 0) {
        v3 = 0;
    } else {
        v3 = (int32_t)a1->f0x180_32 > 1;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (void *)v1 + 104;
    v5 = (void *)(a1->f0x120_64 + 48);
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v5 - 12);
        v8 = a1->f0x180_32;
        v9 = (int32_t)(*(uint32_u *)(v5 - 40) * v7) / v8;
        v10 = (int32_t)(v7 * *(uint32_u *)(v5 - 36)) / v8;
        v11 = a1->f0x17c_32;
        v12 = a1->f0x178_32;
        *(uint32_u *)((void *)v1 + (v6 << 2) + 192) = v10;
        if (*(uint8_t *)v5 == 0) {
            v13 = (uint64_t)sub_144d92c50;
            v14 = v4;
            goto continue_b27;
        }
        if (v9 == v12) {
            if (v10 == v11) {
                v13 = (uint64_t)sub_144d92c60;
                v14 = v4;
                goto continue_b27;
            }
        }
        v15 = v9 << 1 != v12;
        if (v15 || v10 != v11) {
            if (v15 || v10 << 1 != v11) {
                v16 = v12 / v9;
                v17 = v12 % v9;
                if (v17 != 0) {
                    v18 = (uint32_t)v17;
                    v19 = (uint32_t)v9;
                } else {
                    v20 = v11 / v10;
                    v21 = v11 % v10;
                    if (v21 == 0) {
                        *(ptr_u *)((void *)v1 + (v6 << 3) + 104) = (void *)sub_144d92ac0;
                        v22 = (void *)v1 + v6;
                        *(uint8_t *)(v22 + 232) = v16;
                        *(uint8_t *)(v22 + 242) = v20;
                        goto L_b26;
                    }
                    v18 = (uint32_t)v21;
                    v19 = (uint32_t)v16;
                }
                v23 = (void *)a1->f0x0_64;
                *(uint32_u *)(v23 + 40) = 38;
                VTCALL(v23, 0)(a1, v18, v19, (uint32_t)v11);
            } else if (v3 == 0 || *(uint32_u *)(v5 - 8) < 3) {
                v24 = (uint64_t)sub_144d92a20;
                *(uint64_u *)((void *)v1 + (v6 << 3) + 104) = v24;
            } else {
                *(ptr_u *)((void *)v1 + (v6 << 3) + 104) = (void *)sub_144d92840;
                v1->f0x10_8 = 1;
            }
        } else if (v3 == 0 || *(uint32_u *)(v5 - 8) < 3) {
            v25 = (uint64_t)sub_144d927e0;
            *(uint64_u *)((void *)v1 + (v6 << 3) + 104) = v25;
        } else {
            v26 = (uint64_t)sub_144d92720;
            *(uint64_u *)((void *)v1 + (v6 << 3) + 104) = v26;
        }
    L_b26:
        v27 = a1->f0x17c_32;
        v28 = *(uint64_u *)(a1->f0x8_64 + 16);
        v13 = ((fn_t)v28)(a1, 1, (uint32_t)sub_14497a770(a1->f0x74_32, a1->f0x178_32), v27);
        v14 = (void *)v1 + 24;
    continue_b27:
        *(uint64_u *)(v14 + (v6 << 3)) = v13;
        v6 = v6 + 1;
        v5 = v5 + 96;
    } while (v6 < (int32_t)a1->f0x38_32);
    return;
}
