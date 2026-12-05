#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd2250.h"
#include "unsorted/140bd3440.h"
#include "unsorted/140bd3480.h"
#include "unsorted/144d9a260.h"

void sub_141fd2250(void)
{
    struct class_1463697d0 *v1;

    v1 = (struct class_1463697d0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_146351ce0 *)((struct class_146351ce0 *)v1))->ctor();
        v1->vt = ((struct class_1463697d0_vtbl *)((void *)&g_1463697d0));
        v1->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    return;
}
