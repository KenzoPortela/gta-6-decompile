#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145309ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"

int32_t sub_145309ff0(struct s_145309ff0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 != a2) {
        a1->f0x1c_8 = a1->f0x1c_8 | 8;
    }
    a1->f0x10_32 = 0;
    a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xc_32 = v1;
    a1->f0x8_32 = a2;
    return v1;
}
