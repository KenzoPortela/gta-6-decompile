#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a24090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b6e0e0.h"

void sub_142a24090(void)
{
    struct class_146317400 *v1;

    v1 = (struct class_146317400 *)sub_144d9c160(176);
    if (v1 != NULL) {
        ((struct class_146315220 *)((struct class_146315220 *)v1))->ctor();
        v1->f0xa0_32 = 0;
        v1->vt = ((struct class_146317400_vtbl *)((void *)&g_146317400));
        v1->f0x8_64 = (uint64_t)&g_1463150b8;
        v1->f0x10_64 = (uint64_t)&g_1463150c8;
        v1->f0x18_64 = (uint64_t)&g_1463150d8;
        v1->f0x20_64 = (uint64_t)&g_1463150e8;
        v1->f0x28_64 = (uint64_t)&g_1463150f8;
        v1->f0xa8_32 = 0;
    }
    return;
}
