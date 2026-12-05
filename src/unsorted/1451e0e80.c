#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e0e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"

void *sub_1451e0e80(struct s_1451e0e80_0 *a1, struct s_1451e0e80_1 *a2)
{
    struct s_1451e0e80_32 *v1;
    bool v2, v11;
    uint64_t v3, v5, v6, v7, v8, v9, v12, v13, v14, v16;
    uint16_t v4;
    void *v10, *v15;

    if (a2 == NULL) {
        return *(ptr_u *)((void *)a1 + 40);
    }
    v1 = (struct s_1451e0e80_32 *)a2->f0x20_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1->f0x60_64;
    }
    v4 = a1->f0x68_16;
    if (a1->f0x58_8 == 0) {
        if (v4 == 0) {
            return *(ptr_u *)((void *)a1 + 40);
        }
        v5 = a1->f0x60_64;
        v6 = 0;
        while (*(uint64_u *)(v5 + v6) != v3) {
            v6 = v6 + 16;
            if ((uint32_t)v4 << 4 == v6) {
                return *(ptr_u *)((void *)a1 + 40);
            }
        }
    } else {
        if (v4 == 0) {
            return *(ptr_u *)((void *)a1 + 40);
        }
        v5 = a1->f0x60_64;
        v7 = v4;
        v8 = v5;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint64_u *)v10 >= v3;
            v7 = v11 ? v9 : ~v9 + v7;
            v8 = v11 ? v8 : (uint64_t)v10 + 16;
        } while ((int64_t)v7 > 0);
        if (v8 == ((uint32_t)v4 << 4) + v5 || *(uint64_u *)v8 != v3) {
            return *(ptr_u *)((void *)a1 + 40);
        }
    }
    if (v2) {
        v12 = v4;
        v13 = 0;
    } else {
        v12 = v4;
        v13 = v1->f0x60_64;
    }
    do {
        v14 = v12 >> 1;
        v15 = (void *)(v5 + (v14 << 4));
        v16 = *(uint64_u *)v15;
        v12 = v16 >= v13 ? v14 : ~v14 + v12;
        v5 = v16 < v13 ? (uint64_t)v15 + 16 : v5;
    } while ((int64_t)v12 > 0);
    return *(ptr_u *)(v5 + 8);
}
