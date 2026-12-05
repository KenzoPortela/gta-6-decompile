#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415183e0.h"
#include "unsorted/1400049b0.h"

uint64_t sub_1415183e0(struct s_1415183f0_0 *a1)
{
    return sub_1415183f0(a1);
}

uint64_t sub_1415183f0(struct s_1415183f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        v1 = sub_1415183f0(v1);
    }
    a1->f0x20_32 = a1->f0x20_32 - 1;
    return v1;
}
