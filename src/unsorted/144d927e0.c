#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d927e0.h"

void sub_144d927e0(struct s_144d927e0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v4;
    void *v2, *v7, *v8, *v11;
    int64_t v3;
    uint32_t v5;
    uint64_t v6, v9;
    uint8_t v10;

    v1 = a1->f0x17c_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)a4;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x74_32;
        if (v5 == 0) goto continue_b6;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v2 + v6);
        v8 = *(ptr_u *)(a3 + v6);
        v9 = 0;
        do {
            v10 = *(uint8_t *)(v8 + v9);
            v11 = v7 + (v9 << 1);
            *(uint8_t *)v11 = v10;
            *(uint8_t *)(v11 + 1) = v10;
            v9 = v9 + 1;
        } while ((uint64_t)v11 + 2 < v5 + (uint64_t)v7);
        v4 = a1->f0x17c_32;
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
