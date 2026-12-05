#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425ca0c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14587a230.h"

void sub_1425ca0c0(void)
{
    struct class_146202f88 *v1;

    v1 = (struct class_146202f88 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146202f98 *)((struct class_146202f98 *)v1))->ctor();
        v1->vt = ((struct class_146202f88_vtbl *)((void *)&g_146202f88));
        v1->f0x90_32 = 0;
        v1->f0x98_64 = 0;
    }
    return;
}
