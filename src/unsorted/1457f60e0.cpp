#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f60e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1419b0250.h"
#include "unsorted/1450caf90.h"

void sub_1457f60e0(struct s_1457f60f0_0 *a1)
{
    sub_1457f60f0(a1); return;
}

void sub_1457f60f0(struct s_1457f60f0_0 *a1)
{
    if (sub_1404797a0(a1->f0x14_32) != 0) {
        return;
    }
    sub_1457f6120(a1); return;
}

void sub_1457f6120(struct s_1457f6190_1 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_14a01e7fc;
    if (v1 != *(uint32_u *)&g_14a01e7f8) {
        v2 = v1;
    } else {
        sub_1419b0250((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_14a01e7fc;
    }
    v3 = *(ptr_u *)&g_14a01e800;
    *(uint32_u *)&g_14a01e7fc = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    ((struct class_146384d80 *)((struct class_146384d80 *)((uint64_t)v3 + (uint64_t)(uint32_t)v2 * 56)))->ctor_2(a1); return;
}

struct class_146384d80 *class_146384d80::ctor_2(struct s_1400016d0_33 *a2)
{
    this->vt = ((struct class_146384d80_vtbl *)((void *)&g_146384d80));
    this->f0x8_32 = a2->f0x14_32;
    this->f0x10_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 16);
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0x7fffffff00000004;
    return this;
}
