#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db0af0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/140141810.h"
#include "unsorted/1407b5a80.h"
#include "unsorted/141903010.h"

void class_146546bd0::vf2()
{
    struct s_145db0af0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_145db0af0_32 *)(*(ptr_u *)&g_14a02dfb8));
    v2 = *(uint64_u *)(v1->f0x40_64 + ((uint64_t)v1->f0x7f0_32 << 3));
    sub_141903010(((struct s_140148d10_119 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x82c_32 << 3)))), ((void *)(v2)), 1);
    sub_141903010(((struct s_140148d10_119 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x830_32 << 3)))), ((void *)(v2)), 1);
    sub_140144c70(((struct class_146186550 *)(this))); return;
}
