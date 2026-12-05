#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd48d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140af8330.h"
#include "unsorted/142cd4870.h"
#include "unsorted/144dd79f0.h"

void class_146360370::vf19(struct s_140afadc0_1 *a2)
{
    sub_142cd48f0(((struct s_1402112f0_0 *)(a2->f0x108_64)), this->f0x8_32); return;
}

void sub_142cd48f0(struct s_142cd48f0_0 *a1, uint32_t a2)
{
    struct s_142cd48f0_32 *v1;
    struct s_142cd48f0_33 *v2;
    uint64_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142cd48f0_33 *)sub_144dd79f0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v2->f0x1610_32 = a2;
        v3 = (uint32_t)(a2 != 0) << 31;
    }
    a1->f0x12d8_64 = (a1->f0x12d8_64 & 0xffffffff7fffffff) | v3;
    return;
}
