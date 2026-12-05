#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d9130.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/1407f4f80.h"
#include "unsorted/140c3ccd0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ead240.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/145006230.h"

void class_1465f9940::vf13(uint64_t a2, void *a3, uint128_t a4)
{
    uint16_t v1, v5, v12, v20;
    uint64_t v2, v16, v24;
    void *v3, *v6, *v13, *v14, *v15, *v21, *v22, *v23;
    struct s_1420d9130_32 *v4;
    struct s_1420d9130_33 *v7;
    uint32_t v8, v17;
    bool v9;
    v256_t v10, v11, v18, v19;
    uint8_t local_e8[84];
    uint8_t local_88[84];

    if (this->f0x120_8 == 0) {
        sub_140c3d200(this, __noarg, ((uint8_t)(a3)), a4);
        a2 = (uint32_t)a2;
    }
    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1420d9130_32 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = NULL;
    }
    v5 = this->f0xb6_16;
    if (v5 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1420d9130_33 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v7 = NULL;
    }
    v8 = this->f0x11c_32;
    v9 = v4 == NULL;
    if ((v9 | (v8 != 0)) == 0) {
        v4->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
        sub_144ead240(v4, this->f0x30_64);
        v10 = *(v256_u *)a3;
        v11 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_88[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_88[32] = v11;
        *(v256_u *)local_88 = v10;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_88)));
        if (v7 == NULL) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v12 = this->f0xb6_16;
        if (v12 == 0xffff) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v13 = *(ptr_u *)&g_14ab73aa0;
        if (v13 == NULL) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v14 = *(ptr_u *)(((char *)(v13)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v14 == NULL) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v15 = ((char *)(v14)) + v12 * *(uint32_u *)&g_14ab73a88;
        v16 = *(uint64_u *)(*(uint64_u *)v15 + 80);
        if (v16 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v15, 1);
            v17 = 1;
        } else if (v16 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v15, 1);
            v17 = 1;
        } else {
            ((fn_t)v16)(v15, 1);
            v17 = 1;
        }
    } else {
        if (((v7 == NULL) | (v8 != 1)) != 0) {
            return;
        }
        v7->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
        sub_144ead240(v7, this->f0x30_64);
        v18 = *(v256_u *)a3;
        v19 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_e8[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_e8[32] = v19;
        *(v256_u *)local_e8 = v18;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v7)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_e8)));
        if (v9) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v20 = this->f0xb4_16;
        if (v20 == 0xffff) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v21 = *(ptr_u *)&g_14ab73aa0;
        if (v21 == NULL) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v22 = *(ptr_u *)(((char *)(v21)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v22 == NULL) {
            sub_145006230(((struct class_1465f9850 *)(this)));
            return;
        }
        v23 = ((char *)(v22)) + v20 * *(uint32_u *)&g_14ab73a88;
        v24 = *(uint64_u *)(*(uint64_u *)v23 + 80);
        if (v24 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v23, 1);
        } else if (v24 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v23, 1);
        } else {
            ((fn_t)v24)(v23, 1);
        }
        v17 = 0;
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), v17, 0);
    sub_145006230(((struct class_1465f9850 *)(this)));
    return;
}
