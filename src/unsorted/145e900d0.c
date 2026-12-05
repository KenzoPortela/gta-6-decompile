#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e900d0.h"
#include "unsorted/1415183e0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/144c0f600.h"
#include "unsorted/144c0f6e0.h"

uint64_t sub_145e900d0(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_141ade3c0();
    *(uint64_u *)&g_14aad3cf8 = v1;
    if (a1 <= 3) {
        v2 = a1;
        v3 = v2 * 72;
        if (*(uint32_u *)(g_14aa526b0 + v3) != 0) {
            return sub_1415183e0(g_14aa526a0 + v3);
        }
        v1 = v2 * 9;
    }
    return v1;
}
