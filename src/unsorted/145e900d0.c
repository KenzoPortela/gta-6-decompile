#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e900d0.h"
#include "unsorted/1415183e0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/144c0f600.h"
#include "unsorted/144c0f6e0.h"

void sub_145e900d0(uint32_t a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14aad3cf8 = sub_141ade3c0();
    if (a1 <= 3) {
        v1 = (uint64_t)a1 * 72;
        if (*(uint32_u *)(g_14aa526b0 + v1) != 0) {
            sub_1415183e0(g_14aa526a0 + v1); return;
        }
    }
    return;
}
