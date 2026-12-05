#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111270.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140062d70.h"
#include "unsorted/140062fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144ea3070.h"

void sub_142111270(struct s_142111270_0 *a1, uint64_t a2)
{
    struct s_142111270_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_142111270_32 *)((fn_t)*(uint64_u *)&g_149e461a8)(&g_149e46190, a2, *(uint64_u *)a1->f0x28_64);
    v2 = (struct s_142111270_32 *)a1->f0xd8_64;
    if (v2 == v1) {
        return;
    }
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_142111270_32 *)a1->f0xd8_64;
    }
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0xd8_64 = (uint64_t)v1;
    return;
}

void sub_1421112e0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1421112e0_32 *v1;

    v1 = (struct s_1421112e0_32 *)sub_144e28fc0(a1, a2, 31);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return;
}

void class_146676370__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10013);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10014); return;
}

struct class_146676330 *class_146676330::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    ((struct class_146675860 *)((struct class_146675860 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void sub_142111390(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10009); return;
}

void sub_1421113a0(struct s_1421113a0_0 *a1, uint64_t a2)
{
    struct s_1421113a0_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_1421113a0_32 *)((fn_t)*(uint64_u *)&g_149e461a8)(&g_149e46190, a2, *(uint64_u *)a1->f0x28_64);
    v2 = (struct s_1421113a0_32 *)a1->f0xd0_64;
    if (v2 == v1) {
        return;
    }
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_1421113a0_32 *)a1->f0xd0_64;
    }
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0xd0_64 = (uint64_t)v1;
    return;
}
