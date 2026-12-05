#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441f97e0.h"
#include "unsorted/144d9a260.h"

int32_t sub_1441f97e0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)(a2 + (v1 << 3)) != (uint64_t)a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

uint64_t sub_1441f9800(struct s_1441f9800_0 *a1, void *a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v9, v10;
    void *v2, *v3, *v4, *v6, *v11, *v14, *v15;
    uint64_t v7;
    struct s_1441f9800_32 *v8;
    struct s_1441f9800_33 *v12, *v13;

    v1 = a1->f0x6c_32;
    v2 = (void *)a1->f0x70_64;
    v3 = (void *)sub_1441f97e0(v1, v2, a2);
    if ((uint32_t)(uint64_t)v3 >= v1) {
        return (uint64_t)v3;
    }
    if (a3 != 2) {
        v4 = (void *)a1 + ((int64_t)a3 << 2) + 120;
    } else {
        v5 = a1->f0x58_32;
        if (v5 == 0) {
            return (uint64_t)v3;
        }
        v6 = (void *)a1->f0x50_64;
        v7 = a4 / v5;
        v8 = *(ptr_u *)(v6 + ((uint64_t)(a4 % v5) << 3));
        if (v8 == NULL) {
            return v7;
        }
        v3 = (void *)(uint64_t)(uint32_t)(uint64_t)v3;
        while (v8->f0x0_32 != a4) {
            v8 = (struct s_1441f9800_32 *)v8->f0x8_64;
            if (v8 == NULL) {
                return (uint64_t)v3;
            }
        }
        v9 = v8->f0x4_32;
        v8->f0x4_32 = v9 - 1;
        if (v9 == 1) {
            v10 = a1->f0x58_32;
            if (v10 != 0) {
                v11 = v6 + ((uint64_t)(a4 % v10) << 3);
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    if (v12->f0x0_32 != a4) {
                        for (;;) {
                            v13 = (struct s_1441f9800_33 *)v12->f0x8_64;
                            if (v13 == NULL) goto L_b22;
                            if (v13->f0x0_32 == a4) {
                                v11 = (void *)v12 + 8;
                                v12 = v13;
                                break;
                            }
                            v12 = v13;
                        }
                    }
                    *(uint64_u *)v11 = v12->f0x8_64;
                    sub_144d9c130(v12);
                    a1->f0x60_32 = a1->f0x60_32 - 1;
                    v2 = (void *)a1->f0x70_64;
                }
            }
        }
    L_b22:
        v4 = (void *)a1 + 128;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    v14 = v2 + ((uint64_t)(uint32_t)(uint64_t)v3 << 3);
    v15 = v14 + 8;
    v3 = (void *)memmove(v14, v15, v2 + ((uint64_t)a1->f0x6c_32 << 3) - (uint64_t)v15);
    a1->f0x6c_32 = a1->f0x6c_32 - 1;
    return (uint64_t)v3;
}
