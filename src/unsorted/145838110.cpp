#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145838110.h"
#include "unsorted/142f0de00.h"
#include "unsorted/142f11fd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145838160.h"

void sub_145838110(void)
{
    struct class_1463aad20 *v1;

    v1 = (struct class_1463aad20 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)v1))->ctor();
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->vt = ((struct class_1463aad20_vtbl *)((void *)&g_1463aad20));
    }
    return;
}
