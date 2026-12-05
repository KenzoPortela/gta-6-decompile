#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144106580.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d200.h"
#include "unsorted/14032f930.h"
#include "unsorted/1459cb470.h"

void sub_144106580(struct s_1441065a0_0 *a1)
{
    sub_1441065a0(a1); return;
}

void sub_144106590(struct s_144106590_0 *a1)
{
    sub_1459cb4d0(a1->f0x9c_32); return;
}

void sub_1441065a0(struct s_1441065a0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 42) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 672) != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 336);
    VCALL(v2, 1)(v2, a1, v1, 0); return;
}
