#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9cc90.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140bb5230.h"
#include "unsorted/140c40b10.h"
#include "unsorted/14196b830.h"
#include "unsorted/141d1a0e0.h"
#include "unsorted/144f97130.h"

void sub_145a9cc90(void)
{
    struct s_145a9cc90_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;
    struct class_1465f7400 *v5;
    int64_t v6;

    v1 = (struct s_145a9cc90_32 *)sub_14043c900(*(uint16_u *)&g_14aa36928);
    if (v1->f0x7d0_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = 1;
    for (;;) {
        v4 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v5 = (struct class_1465f7400 *)sub_144f97130(1856);
        if (v5 == NULL) {
            v6 = (uint32_t)v2;
            v5 = NULL;
        } else {
            ((struct class_1465f7400 *)(v5))->ctor(0);
            v6 = (uint32_t)v2;
        }
        sub_14196b920(v1, v6, v5, v4);
        v2 = v3;
        if (v1->f0x7d0_32 > v3) {
            v3 = v2 + 1;
        } else {
            break;
        }
    }
    return;
}
