#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6dfc0.h"
#include "unsorted/14154c6e0.h"
#include "unsorted/14154c750.h"
#include "unsorted/144789820.h"
#include "unsorted/144d9a260.h"

void sub_145e6dfc0(void)
{
    struct class_146679dd0 *v1;

    v1 = (struct class_146679dd0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)v1))->ctor();
        v1->vt = ((struct class_146679dd0_vtbl *)((void *)&g_146679dd0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}
