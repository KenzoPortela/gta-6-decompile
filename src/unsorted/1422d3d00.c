#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d3d00.h"
#include "unsorted/140067d10.h"
#include "unsorted/1404e81d0.h"

void sub_1422d3d00(struct s_1422d3d00_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0x30_16;
    if ((uint32_t)sub_1404e8550(v1) <= 31) {
        v2 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v1 + 1;
        *(uint64_u *)(v2 + ((uint64_t)v1 << 3)) = a2;
    }
    return;
}
