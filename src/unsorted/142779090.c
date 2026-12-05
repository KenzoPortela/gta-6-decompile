#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142779090.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/144d9a260.h"

struct s_142779090_0 *sub_142779090(struct s_142779090_0 *a1, struct s_142779090_1 *a2)
{
    uint32_t v1, v7, v14;
    void *v2, *v4, *v5, *v8, *v9, *v10, *v12, *v13, *v15, *v17;
    uint64_t v3, v6, v11, v16;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 4) = 0;
            v5 = v4 + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = (void *)a1->f0x8_64;
    if (a1->f0x0_32 < v7) {
        v10 = (void *)a1 + 16;
        if (((v9 == NULL) | (v10 == v9)) == 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v10;
        a1->f0x0_32 = 47;
        if (v7 < 48) {
            a1->f0x0_32 = v7;
            v9 = v10;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
            a1->f0x8_64 = (uint64_t)v9;
            if (v9 == NULL) {
                a1->f0x8_64 = (uint64_t)v10;
                v9 = v10;
            }
            a1->f0x0_32 = v7;
        }
    }
    v11 = 0;
    do {
        v12 = v9 + v11;
        if (v12 == NULL) goto continue_b20;
        *(uint128_u *)v12 = 0;
        v13 = v8 + v11;
        v14 = *(uint32_u *)(v13 + 4);
        if (v14 == 0) goto continue_b20;
        v15 = *(ptr_u *)(v13 + 8);
        v16 = (uint64_t)v14 << 4;
        v17 = (void *)sub_144d9c140(8, v16);
        *(ptr_u *)(v12 + 8) = v17;
        if (v17 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v12 = v14;
        memcpy(v17, v15, v16);
        *(uint32_u *)(v12 + 4) = v14;
    continue_b20:
        v11 = v11 + 16;
    } while ((uint64_t)v7 << 4 != v11);
    a1->f0x4_32 = v7;
    return a1;
}
