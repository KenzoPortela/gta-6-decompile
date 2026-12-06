#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144107720.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006d200.h"
#include "unsorted/14032f930.h"

struct s_144107720_16 *sub_144107720(struct s_144107720_0 *a1)
{
    uint32_t v1;
    struct s_144107720_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 25) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe000;
        if (v2->f0x190_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 200);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
