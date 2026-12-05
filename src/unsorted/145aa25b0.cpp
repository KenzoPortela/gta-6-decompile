#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa25b0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141cc17b0.h"
#include "unsorted/143a66120.h"
#include "unsorted/145155df0.h"

struct class_14666e300 *class_146399040__vf54(void)
{
    struct class_14666e300 *v1;

    v1 = (struct class_14666e300 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_14666e300 *)(v1))->ctor();
    }
    return v1;
}

struct class_14666e300 *class_14666e300::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666e300_vtbl *)((void *)&g_14666e300));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 280)));
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 312));
    this->f0x1c8_64 = 0x1ffff00003fff;
    this->f0x1d0_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_8 = this->f0x1f8_8 & 0xf0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x55;
    if ((*(uint8_t *)&g_14a95501a & 0x20) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x200000;
    }
    if ((*(uint8_t *)&g_14a95509a & 0x20) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x200000;
    }
    return this;
}
