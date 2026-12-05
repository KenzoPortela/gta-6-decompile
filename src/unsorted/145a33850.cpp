#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a33850.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/1416e0bc0.h"
#include "unsorted/141cd6930.h"
#include "unsorted/144270530.h"
#include "unsorted/145a2a540.h"

struct class_1465bb0c0 *class_146647cf0::vf1()
{
    struct class_1465bb0c0 *v1;

    v1 = (struct class_1465bb0c0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb0c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb0c0 *class_1465bb0c0::ctor(struct class_146647cf0 *a2)
{
    struct class_1465bb0c0 *self = this;
    uint32_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465bfca0 *)((struct class_1465bfca0 *)self))->ctor(a2);
    self->vt = ((struct class_1465bb0c0_vtbl *)((void *)&g_1465bb0c0));
    self->f0x60_64 = 0;
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 112)))->ctor();
    ((struct class_146641260 *)((struct class_146641260 *)&self->f0xa0_64))->ctor();
    self->f0xa0_64 = (uint64_t)&g_1465c2350;
    self->f0xb0_16 = 0;
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 192)))->ctor();
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)self)) + 240)), &local_48, &local_38, &local_28);
    local_58 = 0;
    local_68 = 0;
    local_78 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)self)) + 320)), &local_78, &local_68, &local_58);
    v1 = *(uint32_u *)(self->f0x48_64 + 24);
    self->f0x78_32 = v1;
    self->f0xc8_32 = v1;
    self->f0xa8_32 = v1;
    return self;
}
