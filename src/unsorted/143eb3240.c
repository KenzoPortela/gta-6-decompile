#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb3240.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/1427c5250.h"

int32_t sub_143eb3240(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v5, v7, v10;
    void *v3;
    struct s_143eb3240_32 *v6;
    float v9;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[128];

    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_c8 = 31;
    v1 = sub_1427c5250(a1, a2, local_c8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&local_c8[4];
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&local_c8[8];
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4);
        local_cc = v5;
        if (v5 == 0) goto continue_b9;
        v6 = *(ptr_u *)a3;
        v7 = v6->f0x8_32;
        if (v7 == v6->f0xc_32) {
            if (v7 < 32) {
                v8 = 32;
            } else {
                v9 = (float)(int64_t)(uint64_t)v7;
                v10 = f32_to_i64_trunc(v9 + v9);
                v8 = (v7 == v10) + v10;
            }
            v6 = (struct s_143eb3240_32 *)sub_140aeb590(v7, v8, v6->f0x20_64);
            sub_1410752f0(v6, *(uint64_u *)a3);
        }
        sub_140e5eee0(v6, &local_cc);
        sub_1414a2360(a3, v6);
    continue_b9:
        v4 = v4 + 4;
    } while ((uint64_t)v2 << 2 != v4);
    return v1;
}
