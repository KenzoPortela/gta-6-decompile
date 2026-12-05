#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559dad0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140527c60.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f97130.h"

void *sub_14559dad0(struct s_14559dad0_0 *a1)
{
    uint16_t v1, v2, v3, v6;
    void *v4, *v9, *v11;
    uint32_t v5;
    uint64_t v7, v8, v10, v12, v13;

    v1 = a1->f0xa_16;
    v2 = v1 + 1;
    a1->f0xa_16 = v2;
    v3 = a1->f0x8_16;
    v4 = (void *)a1->f0x0_64;
    if (v2 <= v3) {
        return v4 + ((uint64_t)v1 << 3);
    }
    v5 = (uint32_t)v3 << 1;
    v6 = v2 > v5 ? (uint32_t)v2 : v5;
    a1->f0x8_16 = v6;
    v7 = (uint64_t)v6 << 3;
    v8 = sub_144f97130(v7 + 8);
    if (v8 == 0) {
        v9 = NULL;
    } else {
        *(uint64_u *)v8 = v6;
        v9 = (void *)(v8 + 8);
        if (v6 != 0) {
            memset(v9, 0, v7);
        }
    }
    a1->f0x0_64 = (uint64_t)v9;
    if (v1 != 0) {
        v10 = 0;
        do {
            sub_144e2aaa0(a1->f0x0_64 + v10, *(uint64_u *)(v4 + v10), 1);
            v10 = v10 + 8;
        } while ((uint64_t)v1 << 3 != v10);
    }
    if ((a1->f0xc_8 & (v4 != NULL)) == 0) {
        a1->f0xc_8 = 1;
        return (void *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
    }
    v11 = v4 - 8;
    v12 = *(uint64_u *)v11;
    if (v12 != 0) {
        v13 = v12 << 3;
        do {
            sub_144e2aa90(v11 + v13);
            v13 = v13 - 8;
        } while (v13 != 0);
    }
    sub_140108890(v11);
    a1->f0xc_8 = 1;
    return (void *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
}
