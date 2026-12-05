#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d92a20.h"
#include "unsorted/1400fdd00.h"
#include "unsorted/144d927e0.h"

void sub_144d92a20(struct s_144d92a20_0 *a1, uint64_t a2, void *a3, void *a4)
{
    void *v1, *v6, *v7, *v10;
    uint64_t v2, v3, v8;
    uint32_t v4, v5;
    uint8_t v9;

    if ((int32_t)a1->f0x17c_32 < 1) {
        return;
    }
    v1 = *(ptr_u *)a4;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x74_32;
        if (v4 == 0) {
            v5 = 0;
            goto continue_b6;
        }
        v6 = *(ptr_u *)(v1 + (v2 << 3));
        v7 = *(ptr_u *)(a3 + (v3 << 3));
        v8 = 0;
        do {
            v9 = *(uint8_t *)(v7 + v8);
            v10 = v6 + (v8 << 1);
            *(uint8_t *)v10 = v9;
            *(uint8_t *)(v10 + 1) = v9;
            v8 = v8 + 1;
        } while ((uint64_t)v10 + 2 < v4 + (uint64_t)v6);
        v5 = a1->f0x74_32;
    continue_b6:
        sub_1400fdd00(v1, (uint32_t)v2, v1, (uint32_t)v2 | 1, 1, v5);
        v2 = v2 + 2;
        v3 = v3 + 1;
    } while ((int32_t)a1->f0x17c_32 > (int32_t)v2);
    return;
}
