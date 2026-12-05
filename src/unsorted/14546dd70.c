#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546dd70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140093420.h"
#include "unsorted/140885e10.h"
#include "unsorted/142ba9ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/14546e170.h"

void sub_14546dd70(struct class_14633bdc0 *a1)
{
    uint64_t v1, v2, v11, v18, v19, v20, v21, v22, v31;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v15, *v17, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v35,
        *v37;
    uint32_t v10, v14, v16, v30, v34, v36;
    struct s_14546dd70_32 *v12;
    struct s_14546dd70_33 *v13;
    struct s_14546dd70_34 *v32;
    struct s_14546dd70_35 *v33;
    uint64_t local_48;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 24;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b2;
        v4 = v3 + 432;
        do {
            *(uint32_u *)(v4 - 36) = 0;
            v5 = v4 - 32;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | ((uint64_t)v4 - 24 == (uint64_t)v6)) == 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 - 40) = 8;
            *(uint64_u *)v5 = 0;
            v7 = v4 - 64;
            v8 = *(ptr_u *)v7;
            v9 = v4 - 68;
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v8 + v11);
                    if (v12 == NULL) goto continue_b9;
                    v13 = (struct s_14546dd70_33 *)v12->f0x18_64;
                    v14 = v12->f0x10_32;
                    v12->f0x10_32 = v14 - 1;
                    if (v14 == 1) {
                        v15 = (void *)v12->f0x0_64;
                        local_48 = (uint64_t)v8;
                        VTCALL(v15, 0)(v12, 1);
                    }
                    if (v13 == NULL) goto continue_b9;
                    v16 = v13->f0x10_32;
                    v13->f0x10_32 = v16 - 1;
                    if (v16 == 1) {
                        v17 = (void *)v13->f0x0_64;
                        local_48 = (uint64_t)v8;
                        VTCALL(v17, 0)(v13, 1);
                    }
                continue_b9:
                    v11 = v11 + 8;
                } while ((uint64_t)v10 << 3 != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)v9 = 0;
            if (((v8 == NULL) | ((uint64_t)v4 - 56 == (uint64_t)v8)) == 0) {
                sub_144d9c130(v8);
            }
            v4 = v4 - 72;
            *(uint32_u *)v4 = 2;
            *(uint64_u *)v7 = 0;
        } while (v4 != v3);
        if ((uint8_t)sub_144eca830(&g_14a95df18, v3) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), v3);
        } else {
            sub_144eca860(&g_14a95df18, v3);
        }
    continue_b2:
        *(uint64_u *)v2 = 0;
        v1 = v1 + 1;
    } while (v1 != 21);
    sub_14546e170(sub_144db7870(a1->f0x8_64), 12);
    a1->f0xf4_32 = 0;
    v18 = a1->f0xf8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xe4_32 = 0;
    v19 = a1->f0xe8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xd4_32 = 0;
    v20 = a1->f0xd8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xc4_32 = 0;
    v21 = a1->f0xc8_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v22 = 192;
    do {
        v23 = *(ptr_u *)((void *)a1 + v22 - 8);
        if (v23 == NULL) goto continue_b27;
        v24 = v23 + 432;
        do {
            *(uint32_u *)(v24 - 36) = 0;
            v25 = v24 - 32;
            v26 = *(ptr_u *)v25;
            if (((v26 == NULL) | ((uint64_t)v24 - 24 == (uint64_t)v26)) == 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(v24 - 40) = 8;
            *(uint64_u *)v25 = 0;
            v27 = v24 - 64;
            v28 = *(ptr_u *)v27;
            v29 = v24 - 68;
            v30 = *(uint32_u *)v29;
            if (v30 != 0) {
                v31 = 0;
                do {
                    v32 = *(ptr_u *)(v28 + v31);
                    if (v32 == NULL) goto continue_b34;
                    v33 = (struct s_14546dd70_35 *)v32->f0x18_64;
                    v34 = v32->f0x10_32;
                    v32->f0x10_32 = v34 - 1;
                    if (v34 == 1) {
                        v35 = (void *)v32->f0x0_64;
                        local_48 = (uint64_t)v28;
                        VTCALL(v35, 0)(v32, 1);
                    }
                    if (v33 == NULL) goto continue_b34;
                    v36 = v33->f0x10_32;
                    v33->f0x10_32 = v36 - 1;
                    if (v36 == 1) {
                        v37 = (void *)v33->f0x0_64;
                        local_48 = (uint64_t)v28;
                        VTCALL(v37, 0)(v33, 1);
                    }
                continue_b34:
                    v31 = v31 + 8;
                } while ((uint64_t)v30 << 3 != v31);
                v28 = *(ptr_u *)v27;
            }
            *(uint32_u *)v29 = 0;
            if (((v28 == NULL) | ((uint64_t)v24 - 56 == (uint64_t)v28)) == 0) {
                sub_144d9c130(v28);
            }
            v24 = v24 - 72;
            *(uint32_u *)v24 = 2;
            *(uint64_u *)v27 = 0;
        } while (v24 != v23);
        if ((uint8_t)sub_144eca830(&g_14a95df18, v23) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), v23);
        } else {
            sub_144eca860(&g_14a95df18, v23);
        }
    continue_b27:
        v22 = v22 - 8;
    } while (v22 != 24);
    return;
}
