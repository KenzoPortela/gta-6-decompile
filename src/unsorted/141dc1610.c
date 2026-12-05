#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc1610.h"
#include "unsorted/1400042c0.h"
#include "unsorted/141d97b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145efde60.h"

void *sub_141dc1610(struct s_141dc1610_0 *a1)
{
    uint16_t v1, v7;
    uint64_t v2, v8;
    void *v3, *v4;
    struct s_141dc1610_32 *v5, *v6;

    v1 = a1->f0x28_16;
    if (v1 == a1->f0x2a_16) {
        sub_141dc1700((void *)a1 + 32, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x28_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x28_16 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint16_t)v2 << 3);
    *(uint64_u *)v4 = 0;
    v5 = (struct s_141dc1610_32 *)sub_144d9c160(40);
    if (v5 == NULL) {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            return NULL;
        }
        *(uint64_u *)v4 = 0;
    } else {
        v5->f0x20_64 = 0;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        v6 = *(ptr_u *)v4;
        if (v6 == v5) {
            v6 = v5;
            sub_144d9c130(v6);
            return *(ptr_u *)v4;
        }
        *(ptr_u *)v4 = v5;
        if (v6 == NULL) {
            return (void *)v5;
        }
    }
    v7 = v6->f0x1a_16;
    if (v7 != 0) {
        sub_145efde60(v6->f0x10_64, v7);
    }
    if (v6->f0xa_16 == 0) {
        sub_144d9c130(v6);
        return *(ptr_u *)v4;
    }
    v8 = v6->f0x0_64;
    if (v8 == 0) {
        sub_144d9c130(v6);
        return *(ptr_u *)v4;
    }
    sub_144d9c130(v8);
    sub_144d9c130(v6);
    return *(ptr_u *)v4;
}

void sub_141dc1700(struct s_141dc1700_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v10;
    uint64_t v2, v3, v4, v5, v8, v9, v11, v13, v16;
    uint16_t v12, v15;
    struct s_141dc1700_32 *v14;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
            }
            v5 = v5 + 8;
        } while (v4 << 3 != v5);
    }
    if (a3 != a2) {
        v9 = v4 << 3;
        v10 = (void *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v1 + v13);
            if (v14 == NULL) goto continue_b13;
            v15 = v14->f0x1a_16;
            if (v15 != 0) {
                sub_145efde60(v14->f0x10_64, v15);
            }
            if (v14->f0xa_16 != 0) {
                v16 = v14->f0x0_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            sub_144d9c130(v14);
        continue_b13:
            v13 = v13 + 8;
        } while ((uint32_t)v12 << 3 != v13);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
