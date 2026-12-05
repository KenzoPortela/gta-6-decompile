#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e5590.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1412e00a0.h"
#include "unsorted/1413457c0.h"

void sub_1419e5590(struct s_1419e5590_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1419e5590_32 *v2;

    sub_1413457c0(a1, 0);
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x18_32 = v1;
    return;
}
