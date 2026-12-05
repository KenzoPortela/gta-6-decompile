#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f9c370.h"
#include "unsorted/1400fdca0.h"
#include "unsorted/1400fdd60.h"
#include "unsorted/1401c2540.h"

void sub_144f9c370(struct s_144f9c370_0 *a1, struct s_144f9c370_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v10;
    int64_t v3;
    uint64_t v4, v9, v11;
    void *v5, *v6, *v7, *v8, *v12, *v13;

    v1 = a2->f0x1c_32;
    sub_1400fdd60(a3, a1->f0x12c_32, a1->f0x30_32, v1 << 4);
    if ((int32_t)a2->f0xc_32 < 1) {
        return;
    }
    v2 = v1 << 3;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a4 + (v3 << 3));
        v6 = a3 + (v4 << 3);
        v7 = *(ptr_u *)v6;
        v8 = *(ptr_u *)(v6 + 8);
        v9 = 0;
        v10 = 1;
        do {
            v11 = v9 << 1;
            v12 = v7 + v11;
            v13 = v8 + v11;
            *(uint8_t *)(v5 + v9) = (uint8_t)((*(uint8_t *)v12 + v10 + (*(uint8_t *)v13 + (uint32_t)*(uint8_t *)(v12 + 1)) + *(uint8_t *)(v13 + 1)) >> 2);
            v9 = v9 + 1;
            v10 = v10 ^ 3;
        } while (v2 != (uint32_t)v9);
        v3 = v3 + 1;
        v4 = v4 + 2;
    } while (v3 < (int32_t)a2->f0xc_32);
    return;
}
