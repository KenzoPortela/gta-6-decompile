#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d22c10.h"
#include "unsorted/140049600.h"
#include "unsorted/140358c00.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_1463a85e0 *class_1463a85e0::vf1()
{
    struct class_1463a85e0 *v1;

    v1 = (struct class_1463a85e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        *(uint128_u *)(((char *)((void *)v1)) + 160) = 0;
        v1->f0x10_32 = 618;
        v1->vt = ((struct class_1463a85e0_vtbl *)((void *)&g_1463a85e0));
        v1->f0xac_32 = this->f0xac_32;
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}
