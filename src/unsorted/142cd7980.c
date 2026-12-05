#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd7980.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144f013e0.h"

void class_14635f030__vf19(uint64_t a1, struct s_142cd7980_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cd7980_32 *v2;
    void *v5;
    uint64_t v6;
    uint16_t v7;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_144f013e0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156)) + 1440;
            v7 = *(uint16_u *)v6;
            if (((uint8_t)v7 & 0x20) == 0) {
                *(uint16_u *)v6 = v7 | 0x20;
            }
        }
    }
    return;
}
