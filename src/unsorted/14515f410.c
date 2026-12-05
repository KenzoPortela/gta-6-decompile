#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515f410.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/144eb14c0.h"

void sub_14515f410(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v19, *v20;
    uint32_t v4, v5, v10, v14, v18;
    bool v6, v11, v15;
    struct s_144eb5520_1 *v7;
    struct s_14515f410_34 *v8;
    uint16_t v9, v13, v17;
    struct s_14515f410_32 *v12;
    struct s_14515f410_33 *v16;
    uint64_t v21, v22;
    uint8_t v23, v24;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = a2 & 0xffff;
    v5 = a3 & 0xffff;
    v6 = v4 > 4799;
    if (v6 || v5 > 4799) {
        if (v4 == 0xffff) {
            v7 = NULL;
        } else if (v6) {
            v7 = NULL;
        } else {
            v8 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 3120);
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x8_16;
                v10 = a2 >> 16;
                v11 = v8->f0x48_16 != 0;
                if (v10 >= v9 || ((v9 != 0) | v11) == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_144eb5520_1 *)((uint64_t)v10 * 52 + v8->f0x0_64);
                }
            }
        }
        if (v5 == 0xffff) {
            return;
        }
        if (v5 >= 4800) {
            return;
        }
    } else {
        v12 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 3120);
        if (v12 == NULL) {
            v7 = NULL;
        } else {
            v13 = v12->f0x8_16;
            v14 = a2 >> 16;
            v15 = v12->f0x48_16 != 0;
            if (v14 >= v13 || ((v13 != 0) | v15) == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_144eb5520_1 *)((uint64_t)v14 * 52 + v12->f0x0_64);
            }
        }
    }
    v16 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 3120);
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x8_16;
    if (((v16->f0x48_16 != 0) | (v17 != 0)) != 1) {
        return;
    }
    v18 = a3 >> 16;
    if (v18 >= v17 || v7 == NULL) {
        return;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    v20 = v19 + (uint64_t)v18 * 52;
    v21 = sub_144eb5520(a1, v7, v20);
    if (v21 == 0) {
        return;
    }
    *(uint8_t *)a4 = *(uint8_t *)(v21 + 24);
    *(uint8_t *)v3 = *(uint8_t *)(v21 + 25);
    v22 = sub_144eb5520(a1, v20, v7);
    if (v22 == 0) {
        v23 = *(uint8_t *)a4;
        *(uint8_t *)v2 = v23 == 0 ? 0 : (uint32_t)(uint8_t)((uint8_t)(v23 > 14 ? (uint32_t)242 : 14) + v23);
        v24 = 0;
    } else {
        *(uint8_t *)v2 = *(uint8_t *)(v22 + 24);
        v24 = *(uint8_t *)(v22 + 25);
    }
    *(uint8_t *)v1 = v24;
    return;
}
