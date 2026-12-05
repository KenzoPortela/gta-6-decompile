#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b42880.h"
#include "unsorted/1424a37d0.h"
#include "unsorted/144d9a260.h"

void sub_142b42880(uint64_t a1, struct s_142b42880_1 *a2)
{
    uint16_t v1, v6, v11, v16;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v19;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0x2a_16;
    if (v6 != 0) {
        v7 = (void *)a2->f0x20_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b13;
            v10 = *(uint64_u *)(v9 + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b13:
            v8 = v8 + 32;
        } while ((uint32_t)v6 << 5 != v8);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    v11 = a2->f0x1a_16;
    if (v11 != 0) {
        v12 = (void *)a2->f0x10_64;
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (*(uint16_u *)(v14 + 18) == 0) goto continue_b21;
            v15 = *(uint64_u *)(v14 + 8);
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b21:
            v13 = v13 + 32;
        } while ((uint32_t)v11 << 5 != v13);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v16 = a2->f0xa_16;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)a2->f0x0_64;
    v18 = 0;
    do {
        v19 = v17 + v18;
        if (*(uint16_u *)(v19 + 18) == 0) goto continue_b29;
        v20 = *(uint64_u *)(v19 + 8);
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    continue_b29:
        v18 = v18 + 32;
    } while ((uint32_t)v16 << 5 != v18);
    if (v17 != NULL) {
        sub_144d9c130(v17); return;
    }
    return;
}
