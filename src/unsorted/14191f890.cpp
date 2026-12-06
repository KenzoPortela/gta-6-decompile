#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14191f890.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1410d5e10.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/142013f40.h"

struct class_1463f0380 *class_1463f0380::ctor(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3)
{
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[12];

    this->f0x8_8 = a2->f0x10_8;
    this->vt = (void *)&g_1463f0380;
    *(uint32_u *)&local_28[8] = a3->f0x8_32;
    *(uint64_u *)local_28 = a3->f0x0_64;
    sub_1410d75a0((void *)this + 16, local_28);
    local_30 = 0;
    this->sub_14191f910(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, a2->f0x0_64, 57, &local_38);
    return this;
}

struct class_1463f0380 *class_1463f0380::sub_14191f910(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142013f40;
    return this;
}
