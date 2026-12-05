#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433140d0.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14074be30.h"
#include "unsorted/1410d5e10.h"
#include "unsorted/1410d6ba0.h"
#include "unsorted/143306930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145eda0f0.h"

struct class_1463f1800 *class_1463f1800::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v3;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 16;
    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1800_vtbl *)((void *)&g_1463f1800));
    sub_140438820(v1);
    v2 = ((char *)((void *)this)) + 32;
    sub_140438820(v2);
    v3 = ((char *)((void *)this)) + 48;
    sub_140438820(v3);
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    local_48 = 0;
    this->sub_145eda0f0(&local_48);
    local_50 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_50)));
    sub_143307240(((struct s_1401807d0_0 *)(v1)), 0x875b5e28, a4, a3);
    sub_143307240(((struct s_1401807d0_0 *)(v2)), 0x70e5cd16, a4, a3);
    sub_143307240(((struct s_1401807d0_0 *)(v3)), 0x18de1a0f, a4, a3);
    return this;
}

struct class_1463f1800 *sub_1433141b0(struct class_1463f1800 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1463f1800_vtbl *)((void *)&g_1463f1800));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
