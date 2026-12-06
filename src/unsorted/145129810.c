#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145129810.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003aff0.h"

uint64_t sub_145129810(struct s_145129810_0 *a1, struct s_145129810_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    v2 = a2->f0x20_32;
    v3 = a1->f0x8_64;
    if (v1 == 0) {
        return ((fn_t)v3)(v2);
    }
    return ((fn_t)v3)(v1, v2);
}
