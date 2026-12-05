#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e687b0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004b660.h"
#include "unsorted/144e68830.h"

void sub_144e687b0(struct s_144e687b0_0 *a1)
{
    if ((uint8_t)sub_144e68800(a1->f0x8_64, a1->f0x30_64) == 0) {
        return;
    }
    sub_14004b660(a1, *(uint32_u *)&g_14abbef4c, 0, *(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1272)); return;
}

int32_t sub_144e68800(uint64_t a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = ((uint32_t)(uint16_t)sub_144e68830(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) & 2) >> 1;
    }
    return v1;
}
