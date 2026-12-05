#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c23c0.h"
#include "unsorted/140556310.h"
#include "unsorted/140faf770.h"
#include "unsorted/141dadaa0.h"
#include "unsorted/144d9a260.h"

void sub_1431c23c0(void)
{
    struct class_1463d5e70 *v1;

    v1 = (struct class_1463d5e70 *)sub_144d9c160(416);
    if (v1 != NULL) {
        ((struct class_1463d5e20 *)((struct class_1463d5e20 *)v1))->ctor();
        v1->vt = ((struct class_1463d5e70_vtbl *)((void *)&g_1463d5e70));
        v1->f0x190_64 = 0;
        v1->f0x198_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 352) = 0;
    }
    return;
}
