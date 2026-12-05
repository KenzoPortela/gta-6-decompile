#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145055550.h"
#include "unsorted/14019a000.h"
#include "unsorted/1414ddfd0.h"

void sub_145055550(struct s_145055550_0 *a1, struct class_14633d530 *a2)
{
    void *v1, *v3, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v16, *v20;
    uint32_t v2;
    uint64_t v4, v5, v6, v8, v12, v17, v18, v19;

    v1 = (void *)a1->f0x110_64;
    v2 = a1->f0x10c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v3 = v1 + v5;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
        if (v4 - 8 != v5) {
            v6 = v5 + 8;
            for (;;) {
                v7 = v1 + v6;
                v8 = *(uint64_u *)v7;
                if (v8 != (uint64_t)a2) {
                    v9 = *(ptr_u *)v3;
                    *(uint64_u *)v3 = v8;
                    *(uint64_u *)v7 = 0;
                    if (v9 != NULL) {
                        VCALL(v9, 2)(v9);
                    }
                    v3 = v3 + 8;
                }
                v6 = v6 + 8;
                if (v4 == v6) break;
            }
        }
    }
    v10 = v1 + ((uint64_t)v2 << 3);
    if (v3 == v10) {
        return;
    }
    v11 = (void *)a1->f0x110_64;
    v12 = a1->f0x10c_32;
    v13 = v11 + (v12 << 3);
    if (v13 != v10) {
        v14 = v3;
        v15 = v10;
        do {
            v16 = *(ptr_u *)v14;
            *(uint64_u *)v14 = *(uint64_u *)v15;
            *(uint64_u *)v15 = 0;
            if (v16 != NULL) {
                VCALL(v16, 2)(v16);
            }
            v15 = v15 + 8;
            v14 = v14 + 8;
        } while (v15 != v13);
        v11 = (void *)a1->f0x110_64;
        v12 = a1->f0x10c_32;
    }
    v17 = (uint64_t)v10 - (uint64_t)v3;
    v18 = (v17 >> 3) & 0xffffffff;
    if (v18 == 0) {
        a1->f0x10c_32 = (uint32_t)v12 - (uint32_t)(v17 >> 3);
        return;
    }
    v19 = -(v18 << 3);
    do {
        v20 = *(ptr_u *)(v11 + (v12 << 3) + v19);
        if (v20 != NULL) {
            VCALL(v20, 2)(v20);
        }
        v19 = v19 + 8;
    } while (v19 != 0);
    v12 = a1->f0x10c_32;
    a1->f0x10c_32 = (uint32_t)v12 - (uint32_t)(v17 >> 3);
    return;
}
