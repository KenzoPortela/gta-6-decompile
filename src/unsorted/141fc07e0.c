#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc07e0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140253860.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

uint64_t sub_141fc07e0(struct s_141fc07e0_0 *a1)
{
    uint8_t v1;
    float v2, v4, v7, v10;
    uint64_t v3, v5, v6, v9;
    void *v8;
    uint32_t v11;
    struct s_144dd3550_0 *v12;
    uint32_t local_1c;

    v1 = a1->f0x34_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0.0f;
    v3 = 0;
    do {
        v4 = v2 + *(float_u *)((void *)a1 + (v3 << 3) + 60);
        v3 = v3 + 1;
        v2 = v4;
    } while (v1 != v3);
    if (!(v4 > 0.0f)) {
        return 0;
    }
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = 0.0f;
    v8 = (void *)a1 + 56;
    v9 = v1;
    for (;;) {
        v10 = v7 + *(float_u *)(v8 + 4);
        if (v10 >= v4 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v6 & 0x7fffff)) break;
        if (v9 == 1) {
            return 0;
        }
        v7 = v10;
        v8 = v8 + 8;
        v9 = v9 - 1;
    }
    v11 = *(uint32_u *)v8;
    v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v11, &local_1c);
    return sub_144dd3550(v12, local_1c, 18);
}
