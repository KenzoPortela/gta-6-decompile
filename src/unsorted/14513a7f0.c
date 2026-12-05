#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14513a7f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/145299ca0.h"

int8_t sub_14513a7f0(struct s_14513a7f0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_14529a9c0(a1->f0x48_32, a2) != 0) {
        v1 = a2 - 12;
        if (((uint32_t)79 >> (v1 & 0x1f)) & 1) {
            v2 = *(uint64_u *)(g_1461ce150 + ((uint64_t)v1 << 3));
            *(uint8_t *)a3 = *(uint8_t *)((void *)a1 + v2);
            return 1;
        }
    }
    return 0;
}
