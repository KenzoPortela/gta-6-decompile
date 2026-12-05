#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c2c80.h"
#include "unsorted/140049600.h"
#include "unsorted/14020c490.h"
#include "unsorted/14040ae40.h"
#include "unsorted/14176bba0.h"
#include "unsorted/141773b30.h"
#include "unsorted/1417b7e70.h"

void sub_1457c2c80(struct class_146522ee0 *a1)
{
    float v1, v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint8_t local_218[424];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_218))->ctor();
    v1 = a1->f0x120_f32;
    if (v1 != -1.0f) {
        v2 = v1;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v2 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 2.2888882e-5f;
    }
    *(float_u *)&local_218[420] = v2;
    v5 = *(uint32_u *)&local_218[200];
    if (!((v5 >> 10) & 1)) {
        *(uint32_u *)&local_218[200] = v5 | 0x400;
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_141772960(((struct s_1417731a0_1 *)(local_218))))), 0);
    return;
}
