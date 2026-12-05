#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145834c40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1407e0720.h"
#include "unsorted/1415073c0.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141aef780.h"
#include "unsorted/141aef9a0.h"
#include "unsorted/141aefcb0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/145828b60.h"

void sub_145834c40(struct s_145834c40_0 *a1, uint64_t a2, struct s_145834c40_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146378490 *)((struct class_146378490 *)a3))->vf1();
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

void sub_145834c90(struct s_145834c90_0 *a1, uint64_t a2)
{
    sub_145834cb0(a1->f0x4_32, ((struct s_145834cb0_1 *)(a1->f0x8_64)), a2); return;
}

void sub_145834cb0(int32_t a1, struct s_145834cb0_1 *a2, uint64_t a3)
{
    struct s_145834cb0_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_145834cb0_33 *v3;
    uint32_t v4;

    if (a1 >= 174) {
        v1 = (struct s_145834cb0_32 *)a2->f0x568_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab248));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146378490::vf1()
{
    uint64_t rax;
    uint8_t v1;

    v1 = *(uint8_t *)&g_14a1e8941;
    *(uint8_t *)&g_14a1e8941 = ((rax & 0xffffffffffffff00) | v1) + 1;
    this->f0x1450_8 = v1;
    sub_145828ea0(((char *)((void *)this)) + 4496);
    sub_141aef780(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4480)));
    sub_141aef9a0(this->f0x8_64 & 0xfffffffffffffff0); return;
}
