#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d2d60.h"
#include "unsorted/140017050.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140ad6430.h"
#include "unsorted/144e659e0.h"

void sub_1443d2d60(struct s_1443d2d60_0 *a1, void *a2)
{
    void *v1;

    sub_144e65ca0(a2, 0xffffffff);
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (v1 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)(v1 + a1->f0x128_16 * *(uint32_u *)&g_14ab73a8c + 8);
    }
    return;
}
