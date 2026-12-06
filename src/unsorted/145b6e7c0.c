#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6e7c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

struct s_144fd9d80_16 *sub_145b6e7c0(struct s_145b6e7c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144fd9d80_16 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v4 = (struct s_144fd9d80_16 *)sub_145507240(0);
    a1->f0x8_64 = 0;
    return v4;
}
