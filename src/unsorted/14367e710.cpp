#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367e710.h"
#include "unsorted/140057650.h"
#include "unsorted/1400763f0.h"
#include "unsorted/140164010.h"
#include "unsorted/140f05120.h"
#include "unsorted/14179f3f0.h"
#include "unsorted/143605dd0.h"
#include "unsorted/143653e10.h"
#include "unsorted/14365c260.h"
#include "unsorted/14367b310.h"
#include "unsorted/144d9a260.h"

struct class_146485240 *class_146485240::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)((void *)this + 8) = 0;
    this->vt = (void *)&g_146485240;
    ((struct class_146485220 *)((struct class_146485220 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485240 *class_146485240::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}

struct class_14659e650 *class_146485240__vf4(void)
{
    return *(ptr_u *)&g_146b758a8;
}

void class_146485240::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_146485220 *)((struct class_146485220 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_146485240::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = (void *)&g_146485240;
    ((struct class_146485220 *)((struct class_146485220 *)((uint64_t)this + 32)))->dtor();
    this->vt = (void *)&g_146488c70;
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v1 + v4));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
