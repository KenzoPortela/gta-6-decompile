#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8c3b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141168770.h"
#include "unsorted/1454fd3b0.h"

uint64_t sub_145d8c3b0(struct s_145d8c3b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1454fd3b0(*(uint64_u *)&g_149dc6240, a1->f0x10_32);
    if ((uint32_t)v1 == -1) {
        v1 = 0xfffffffe;
    }
    a1->f0x14_32 = v1;
    return v1;
}
