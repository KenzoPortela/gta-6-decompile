#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144855210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14006b940.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140253860.h"
#include "unsorted/1406c8b20.h"
#include "unsorted/14246f9e0.h"
#include "unsorted/142e57880.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e659e0.h"

uint64_t sub_144855210(struct s_144855210_0 *a1, struct class_1465fb190 *a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1, v25;
    bool v2, v28;
    void *v3, *v4, *v6, *v9, *v14, *v20, *v21, *v23;
    uint64_t v5, v8, v11, v15, v18, v19, v22, v29;
    uint32_t v7, v10, v12, v13, v26;
    struct s_142e57880_0 *v16;
    struct s_142e57880_1 *v17;
    struct s_144855210_33 *v24;
    struct s_1406c8b20_0 *v27;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x94_32 != -1;
    v2 = a3 == 0;
    if (!v2 && ((a3 == 1) & v1) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v3 = (void *)a1 + ((uint64_t)a3 << 4);
    v4 = v3 + 232;
    v5 = *(uint64_u *)v4;
    v6 = v3 + 228;
    v7 = *(uint32_u *)v6;
    if (v7 != 0) {
        v8 = 0;
        do {
            if (*(uint64_u *)(v5 + v8) == (uint64_t)a2) {
                return v7;
            }
            v8 = v8 + 24;
        } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v8);
    }
    v9 = v3 + 224;
    v10 = *(uint32_u *)(a1->f0x100_64 + 1);
    if (v7 != *(uint32_u *)v9) {
        v11 = v7;
    } else {
        local_60 = (uint64_t)a1;
        v12 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v5 = sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
        v13 = *(uint32_u *)v6;
        v14 = *(ptr_u *)v4;
        if (v13 != 0) {
            local_70 = v12;
            local_68 = (uint64_t)v9;
            local_74 = v10;
            v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            v16 = (struct s_142e57880_0 *)(v5 + 8);
            v17 = v14 + 8;
            v18 = v15;
            do {
                if ((uint64_t)v16 != 8) {
                    *(uint64_u *)((void *)v16 - 8) = *(uint64_u *)((void *)v17 - 8);
                    *(uint128_u *)v16 = 0;
                    sub_142e57880(v16, v17);
                }
                v16 = (void *)v16 + 24;
                v17 = (void *)v17 + 24;
                v18 = v18 - 24;
            } while (v18 != 0);
            v19 = 0;
            do {
                v20 = v14 + v19;
                *(uint32_u *)(v20 + 12) = 0;
                v21 = v20 + 16;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v20 + 8) = 0;
                *(uint64_u *)v21 = 0;
                v19 = v19 + 24;
            } while (v15 != v19);
            v14 = *(ptr_u *)v4;
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        *(uint64_u *)v4 = v5;
        *(uint32_u *)v9 = v12;
        v11 = *(uint32_u *)v6;
    }
    v23 = (void *)(v5 + v11 * 24);
    *(uint32_u *)v6 = (uint32_t)v11 + 1;
    if (v5 != 0) {
        *(uint128_u *)(v23 + 8) = 0;
    }
    *(ptr_u *)v23 = a2;
    if (v2) {
        v24 = (struct s_144855210_33 *)a2->vt->vf39(a2);
        if (v24 == NULL) {
            return (uint64_t)v24;
        }
        v25 = *(uint8_t *)(a1->f0x100_64 + 37);
        if (v25 == 0) {
            if (v24->f0x30_8 != 3) {
                return (uint64_t)v24;
            }
        } else if (v25 != 2) {
            if (v25 != 1) {
                return (uint64_t)v24;
            }
            if (v24->f0x30_8 != 2) {
                return (uint64_t)v24;
            }
        }
    } else if (a3 != 1) {
        return v11 * 3;
    }
    v26 = v10 & 0x30;
    v27 = (struct s_1406c8b20_0 *)a2->vt->vf45__purecall(a2);
    v28 = v26 != 16;
    v29 = sub_144e66270(*(uint32_u *)(a1->f0x100_64 + 38));
    return sub_14246f9e0(v27, (uint32_t)v29, ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)v28, v28 ? (uint64_t)v23 + 8 : 0);
}
