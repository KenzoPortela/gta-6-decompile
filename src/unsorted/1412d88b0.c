#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d88b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f2190.h"
#include "unsorted/144077560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"

int32_t sub_1412d88b0(struct s_1412d88b0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v6, v10, v12, v16, v26, v28, v30, v31;
    struct s_1412d88b0_34 *v2;
    bool v3;
    uint64_t v5, v9, v11, v15, v18, v20, v21, v22, v23;
    struct s_1412d88b0_35 *v7, *v8;
    struct s_1412d88b0_36 *v13, *v14;
    void *v17, *v19, *v25, *v27, *v29;
    uint8_t v24;

    v1 = a1->f0x80_32;
    a1->f0x80_32 = v1 - 1;
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 1);
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    v3 = (*(uint64_u *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v3) {
        sub_144ec6720();
    }
    v4 = a1->f0x20_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = *(ptr_u *)(a1->f0x18_64 + (v5 << 3));
            if (v7 == NULL) goto continue_b8;
            do {
                v8 = (struct s_1412d88b0_35 *)v7->f0x40_64;
                sub_144d9c130(v7);
                v7 = v8;
            } while (v7 != NULL);
            v6 = a1->f0x20_32;
        continue_b8:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v9 = a1->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v10 = a1->f0x38_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)(a1->f0x30_64 + (v11 << 3));
            if (v13 == NULL) goto continue_b16;
            do {
                v14 = (struct s_1412d88b0_36 *)v13->f0x30_64;
                sub_144d9c130(v13);
                v13 = v14;
            } while (v13 != NULL);
            v12 = a1->f0x38_32;
        continue_b16:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v15 = a1->f0x30_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v16 = a1->f0x48_32;
    v17 = (void *)a1->f0x50_64;
    if (v16 == 0) {
        v18 = 0;
    } else {
        v19 = v17;
        v18 = 0;
        while (*(uint32_u *)v19 == 0) {
            v18 = v18 + 1;
            if (v16 == v18) {
                v20 = v16;
                goto L_b39;
            }
            v19 = v19 + 16;
        }
    }
    if ((uint32_t)v18 != v16) {
        v21 = (uint32_t)v18;
        do {
            v22 = (uint64_t)v17 + (v21 << 4) + 8;
            v23 = *(uint64_u *)v22 + 126;
            v24 = *(uint8_t *)v23;
            *(uint8_t *)v23 = v24 - 1;
            if (v24 == 1) {
                v25 = *(ptr_u *)v22;
                if (v25 != NULL) {
                    VCALL(v25, 0)(v25, 1);
                }
            }
            if ((uint32_t)v18 == v16) {
                v21 = v16;
                v26 = v16;
                goto continue_b37;
            }
            v26 = (uint32_t)v18 + 1;
            for (;;) {
                if (v26 >= v16) {
                    if (v26 == v16) break;
                } else {
                    v21 = v26;
                    if (*(uint32_u *)(v17 + (v21 << 4)) != 0) goto continue_b37;
                }
                v26 = v26 + 1;
            }
            v21 = v16;
            v26 = v16;
        continue_b37:
            v20 = a1->f0x48_32;
            v27 = (void *)a1->f0x50_64;
            v18 = v26;
        } while ((v21 << 4) + (uint64_t)v17 != (v20 << 4) + (uint64_t)v27);
        v17 = v27;
    } else {
        v20 = v16;
    }
L_b39:
    v28 = a1->f0x4c_32;
    if (v28 != 0) {
        v29 = v17;
        v30 = v28;
        do {
            if (*(uint32_u *)v29 != 0) {
                *(uint32_u *)v29 = 0;
                v31 = a1->f0x4c_32 - 1;
                a1->f0x4c_32 = v31;
                v30 = v31;
            }
            v29 = v29 + 16;
        } while (v30 != 0);
        v20 = a1->f0x48_32;
    }
    if ((uint32_t)v20 != 0) {
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        a1->f0x50_64 = 0;
        a1->f0x48_32 = 0;
    }
    sub_144077560();
    if (v3) {
        sub_144ec6670();
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 1);
}
