#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f68da0.h"
#include "unsorted/140309520.h"
#include "unsorted/14176b0a0.h"
#include "unsorted/1417f70c0.h"
#include "unsorted/144d9a260.h"

void sub_141f68da0(void)
{
    struct class_14619a3f0 *v1;

    v1 = (struct class_14619a3f0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146196cb0 *)((struct class_146196cb0 *)v1))->ctor(0);
        v1->vt = ((struct class_14619a3f0_vtbl *)((void *)&g_14619a3f0));
        v1->f0x18_32 = 0;
    }
    return;
}
