#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e90000.h"
#include "unsorted/1415183e0.h"
#include "unsorted/1418efec0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/144862a20.h"

void sub_145e90000(uint32_t a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14aad3cf0 = sub_141ade3c0();
    if (a1 <= 99) {
        v1 = (uint64_t)a1 * 160;
        if (*(uint32_u *)(g_14aa4e830 + v1) != 0) {
            sub_1415183e0(g_14aa4e820 + v1); return;
        }
    }
    return;
}
