#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc2840.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141951f40.h"
#include "unsorted/141a58580.h"
#include "unsorted/141a587c0.h"
#include "unsorted/141f99160.h"

void class_1462aff30::vf140()
{
    struct class_1462aff30 *v1;
    uint32_t local_14;

    v1 = (struct class_1462aff30 *)sub_140871a00();
    if (v1 != NULL) {
        local_14 = this->f0xb8_32;
        ((struct class_146215810 *)((struct class_146215810 *)v1))->ctor(&local_14);
        v1->vt = ((struct class_1462aff30_vtbl *)((void *)&g_1462aff30));
        v1->f0x10_32 = 15;
        *(uint128_t *)(((char *)((void *)v1)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
        v1->f0xd0_8 = this->f0xd0_8;
    }
    return;
}
