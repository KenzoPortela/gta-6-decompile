#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd82f0.h"
#include "unsorted/141909c90.h"
#include "unsorted/141909cd0.h"
#include "unsorted/1429604e0.h"
#include "unsorted/144d9a260.h"

void sub_145cd82f0(void)
{
    struct class_1463064a0 *v1;

    v1 = (struct class_1463064a0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)v1))->ctor();
        v1->vt = ((struct class_1463064a0_vtbl *)((void *)&g_1463064a0));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return;
}
