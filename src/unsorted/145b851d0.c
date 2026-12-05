#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b851d0.h"
#include "unsorted/140003730.h"

int32_t sub_145b851d0(struct s_145b851d0_0 *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = a1->f0x18_32 - 1;
        if (v2 > 2) {
            v1 = 1;
        } else {
            v1 = *(uint32_u *)(g_1462034d8 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}
