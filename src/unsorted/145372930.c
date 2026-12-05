#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145372930.h"
#include "unsorted/14031c8d0.h"
#include "unsorted/140345430.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1406afb50.h"
#include "unsorted/145207d00.h"
#include "unsorted/145372a10.h"

void sub_145372930(struct s_145372930_0 *a1, struct s_145372930_1 *a2)
{
    float v1;
    struct s_145372930_32 *v2, *v9, *v12;
    uint64_t v3, v5, v6, v8, v10, v11;
    uint16_t v4;
    void *v7;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_145372930_32 *)a1->f0x10_64;
    v3 = sub_145207d00(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32);
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)v3 <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    for (;;) {
        v7 = (void *)(*(uint64_u *)a1->f0x18_64 + v6);
        if ((uint8_t)sub_145372a10(a1, (uint16_t)v5, 0, v7) == 0) {
            v8 = a1->f0x8_64;
            v9 = (struct s_145372930_32 *)a1->f0x10_64;
            v10 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(ptr_u *)local_58 = v7;
            *(uint64_u *)&local_58[8] = v8;
            *(uint64_u *)&local_58[16] = v11;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v10;
            sub_1406afb50(v9, local_58);
        }
        v12 = (struct s_145372930_32 *)a1->f0x10_64;
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_145207d00(v12->f0xa928_32, v12->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}
