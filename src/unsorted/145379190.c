#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145379190.h"
#include "unsorted/140004430.h"
#include "unsorted/140007b80.h"
#include "unsorted/140035f60.h"
#include "unsorted/140633ab0.h"
#include "unsorted/1406c6760.h"
#include "unsorted/14076b2d0.h"
#include "unsorted/140fbe6f0.h"
#include "unsorted/144e6cf90.h"

void sub_145379190(struct s_145379190_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9, v10, v11;
    struct s_145379190_32 *v5;
    struct s_144e6cf90_0 *v7;
    uint8_t local_28[6];

    if (*(uint32_u *)&g_147665d68 != 0) {
        v1 = 640;
        v2 = 0;
        do {
            v3 = a1->f0x0_64;
            v4 = a1->f0x8_64;
            v5 = *(ptr_u *)(*(uint64_u *)&g_147665d80 + v1);
            v6 = v5->f0x8_64;
            if (v3 == 0) {
                *(uint16_u *)&local_28[4] = v5->f0x16_16;
                *(uint32_u *)local_28 = v5->f0x12_32;
                ((fn_t)v4)(v6, local_28, 5, 0);
            } else {
                *(uint16_u *)&local_28[4] = v5->f0x16_16;
                *(uint32_u *)local_28 = v5->f0x12_32;
                ((fn_t)v4)(v3, v6, local_28, 5, 0);
            }
            v2 = v2 + 1;
            v1 = v1 + 656;
        } while (v2 < *(uint32_u *)&g_147665d68);
    }
    v7 = *(ptr_u *)&g_148fcf800;
    v8 = sub_144e6cf90(v7);
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    v11 = *(uint64_u *)((void *)v7 + ((uint64_t)(uint32_t)v8 << 3));
    if (v9 == 0) {
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        ((fn_t)v10)(v11, local_28, 1, 1);
    } else {
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        ((fn_t)v10)(v9, v11, local_28, 1, 1);
    }
    return;
}
