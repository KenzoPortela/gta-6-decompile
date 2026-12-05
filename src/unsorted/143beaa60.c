#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beaa60.h"
#include "unsorted/140049600.h"
#include "unsorted/144d9a260.h"

void sub_143beaa60(struct s_143beaa60_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v9, *v10;
    uint64_t v3, v4, v5, v6, v7, v8, v12;

    a1->f0x24_32 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 2;
    if (a1->f0x20_32 < v1) {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x28_64 = 0;
        a1->f0x20_32 = 0;
        v5 = sub_144d9c140(4, v3);
        a1->f0x28_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x20_32 = v1;
    }
    memcpy(a1->f0x28_64, v2, v3);
    a1->f0x24_32 = v1;
    v6 = 0;
    do {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v9 = (void *)a1->f0x28_64;
        v10 = v9 + (v6 << 2);
        v11 = *(uint32_u *)v10;
        v12 = (uint64_t)f32_to_i32_trunc((float)(int32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff)) << 2;
        *(uint32_u *)v10 = *(uint32_u *)(v9 + v12);
        v6 = v6 + 1;
        *(uint32_u *)(a1->f0x28_64 + v12) = v11;
    } while (v1 != v6);
    return;
}
