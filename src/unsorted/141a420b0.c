#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a420b0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1414f5660.h"

int32_t sub_141a420b0(struct s_141a420b0_0 *a1, struct s_141a420b0_1 *a2)
{
    uint32_t v1;

    sub_1414f56d0(a1);
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0x1ffff;
    a1->f0x4_64 = a2->f0x4_64;
    v1 = a2->f0xc_32;
    a1->f0xc_32 = v1;
    return v1;
}
