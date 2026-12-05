#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421468b0.h"
#include "unsorted/1415183e0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"

void sub_1421468b0(uint32_t a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    if (a1 <= 31) {
        v1 = (uint64_t)a1 * 96;
        if (*(uint32_u *)(g_14aa53898 + v1) != 0) {
            sub_1415183e0(g_14aa53888 + v1); return;
        }
    }
    return;
}
