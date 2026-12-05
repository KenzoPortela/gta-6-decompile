#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ecd1f0.h"
#include "unsorted/14006fdf0.h"
#include "unsorted/144ecd210.h"

uint64_t sub_144ecd1f0(struct s_144ecd1f0_0 *a1)
{
    uint8_t v1;
    bool v2;

    v1 = a1->f0x204_8;
    v2 = v1 == 0;
    a1->f0x204_8 = v2 ? 2 : v1;
    if ((uint8_t)-v1 == 0) {
        return sub_144ecd210(a1);
    }
    return v2 ? 0 : (uint64_t)v1;
}
