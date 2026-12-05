#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dc67f0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140395ba0.h"
#include "unsorted/14082f130.h"
#include "unsorted/14099ada0.h"
#include "unsorted/142dc5f90.h"
#include "unsorted/144f97130.h"

int32_t sub_142dc67f0(struct s_142dc67f0_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142dc67f0_32 *v3;

    sub_142dc5f90(a1);
    v1 = ((uint32_t)(a2 == 2) << 2) | a1->f0x44_32 | 2;
    a1->f0x44_32 = v1;
    v2 = !(a3 > 0.0f);
    if ((v2 & (a4 ^ 1)) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_142dc67f0_32 *)sub_144f97130(8);
    if (v3 != NULL) {
        v3->f0x0_32 = a2;
        v3->f0x4_f32 = a3;
    }
    a1->f0x1638_64 = (uint64_t)v3;
    return sub_142dc6880(a1);
}

int32_t sub_142dc6880(void *a1)
{
    return sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1776), a1);
}
