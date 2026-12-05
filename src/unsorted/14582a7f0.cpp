#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582a7f0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141781930.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141ac7570.h"
#include "unsorted/141ac75c0.h"
#include "unsorted/141ac7650.h"
#include "unsorted/144e98dd0.h"

void sub_14582a7f0(struct s_14582a7f0_0 *a1, uint64_t a2, struct s_14582a7f0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_1465435d0 *)((struct class_1465435d0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_14582a840(struct s_14582a840_0 *a1, uint64_t a2)
{
    sub_14582a880(a1->f0x4_32, ((struct s_14582a880_1 *)(a1->f0x8_64)), a2); return;
}

void class_1465435d0::vf1()
{
    sub_141ac7570(this);
    this->sub_141ac7650(); return;
}

void sub_14582a880(int32_t a1, struct s_14582a880_1 *a2, uint64_t a3)
{
    struct s_14582a880_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14582a880_33 *v3;
    uint32_t v4;

    if (a1 >= 182) {
        v1 = (struct s_14582a880_32 *)a2->f0x5a8_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab050));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}
