#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a7fd0.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1420b55e0.h"

int8_t sub_1441a7fd0(struct s_1441a7fd0_0 *a1, struct s_1441a7fd0_1 *a2)
{
    uint32_t v1, v2;
    uint32_t local_24;

    sub_140019da0(*(uint32_u *)a2->f0x0_64, &local_24);
    v1 = local_24;
    v2 = *(uint32_u *)a1->f0x0_64;
    if (v1 == v2) {
        sub_1420b55e0(a2, a1->f0x10_64);
        *(uint8_t *)a1->f0x8_64 = 1;
    }
    return v1 == v2;
}
