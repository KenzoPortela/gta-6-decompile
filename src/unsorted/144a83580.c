#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a83580.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144ab1fe0.h"

int32_t sub_144a83580(struct s_144a83580_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x15a1b2441a62c3a7;
    }
    v1 = sub_144ab1fe0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return v1;
}
