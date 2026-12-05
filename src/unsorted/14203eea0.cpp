#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203eea0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/1402e5230.h"
#include "unsorted/144d9a260.h"

void sub_14203eea0(void)
{
    struct class_146484e20 *v1;

    v1 = (struct class_146484e20 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146484620 *)((struct class_146484620 *)v1))->ctor();
        v1->f0x8_64 = 0;
        v1->vt = ((struct class_146484e20_vtbl *)((void *)&g_146484e20));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
    }
    return;
}
