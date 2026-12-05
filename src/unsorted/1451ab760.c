#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ab760.h"
#include "unsorted/140004b40.h"
#include "unsorted/140048f30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ed29a0.h"

int32_t sub_1451ab760(struct s_1451ab760_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    sub_140004b40(&g_149ab3cf8);
    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (v1 != (uint64_t)class_1465f4550__vf1) {
        v2 = ((fn_t)v1)(a1, a2);
    } else {
        v2 = class_1465f4550__vf1((struct class_1465f4550 *)a1, a2);
    }
    sub_144d9dab0(&g_149ab3cf8);
    return v2;
}
