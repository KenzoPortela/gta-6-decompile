#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142146870.h"
#include "unsorted/1415183e0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"

void sub_142146870(uint32_t a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14aad3ce8 = sub_141ade3c0();
    if (a1 <= 39) {
        v1 = (uint64_t)a1 * 104;
        if (*(uint32_u *)(g_14aa4d780 + v1) != 0) {
            sub_1415183e0(g_14aa4d770 + v1); return;
        }
    }
    return;
}
