#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584ca20.h"
#include "unsorted/141b27f20.h"
#include "unsorted/141b28390.h"

uint64_t sub_14584ca20(struct s_14584ca20_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_16;
    v3 = sub_141b28390(v1, v1 + (v2 << 3), v2);
    a1->f0x28_8 = 1;
    return v3;
}
