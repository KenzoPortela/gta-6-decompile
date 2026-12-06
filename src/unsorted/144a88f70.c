#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a88f70.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144aa8530.h"

int8_t sub_144a88f70(struct s_144a88f70_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7c9005e835a5ea6d;
    }
    v1 = sub_144aa8530(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
