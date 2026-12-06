#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441116d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140155f70.h"
#include "unsorted/145849d80.h"

uint64_t sub_1441116d0(struct s_1441116f0_0 *a1)
{
    return sub_1441116f0(a1);
}

uint64_t sub_1441116e0(struct s_1441116e0_0 *a1)
{
    return sub_140157a00(a1->f0x9c_32);
}

uint64_t sub_1441116f0(struct s_1441116f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    if (*(uint32_u *)(g_14abbf3c4 + v2) != 0) {
        return sub_145849d80(g_14abbf3b0 + v2, a1, v1);
    }
    return v2;
}
