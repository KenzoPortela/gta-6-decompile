#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d09470.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140af4c40.h"
#include "unsorted/141460120.h"
#include "unsorted/144fce000.h"

void class_14635bb90__vf19(uint64_t a1, struct s_145d09470_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145d09470_32 *v2;
    void *v5;
    struct s_145d09470_33 *v6;
    struct s_145d09470_34 *v7;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_145d09470_33 *)sub_141460980(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_145d09470_34 *)sub_144fce000(v6->f0x14_32);
            if (v7 != NULL) {
                v7->f0xa6_8 = v7->f0xa6_8 & 0xfd;
            }
        }
    }
    return;
}
