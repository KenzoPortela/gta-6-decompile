#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d8100.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140167e60.h"
#include "unsorted/1404e1020.h"
#include "unsorted/1450225d0.h"

void sub_1438d8100(void *a1)
{
    uint32_t v1;
    struct s_1438d8100_32 *v2;
    uint64_t v3;
    struct s_1438d8100_33 *v4;
    struct s_1438d8100_34 *v5;
    uint8_t v6;

    v1 = *(uint32_u *)a1;
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v4, 22)(v4, v2, v1 >> 16)   != 0) {
        v5 = (struct s_1438d8100_34 *)v4->f0x170_64;
        if (v5 != NULL) {
            v5->f0x510_32 = 0xffffffff;
            v6 = v5->f0x518_8;
            if ((v6 & 1) == 0) {
                v5->f0x518_8 = v6 | 1;
                sub_145022920(v5, 1);
                *(uint32_u *)&g_149251cf4 = 1;
            }
        }
    }
    return;
}
