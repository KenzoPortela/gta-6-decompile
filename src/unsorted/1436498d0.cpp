#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436498d0.h"
#include "unsorted/140656c70.h"
#include "unsorted/141ba6200.h"
#include "unsorted/144d9a260.h"

void sub_1436498d0(void)
{
    struct class_146483910 *v1;

    v1 = (struct class_146483910 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14647d350 *)((struct class_14647d350 *)v1))->ctor();
        v1->vt = ((struct class_146483910_vtbl *)((void *)&g_146483910));
        v1->f0x18_32 = 0;
    }
    return;
}
