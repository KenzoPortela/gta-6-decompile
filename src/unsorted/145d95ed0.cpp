#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d95ed0.h"
#include "unsorted/14178a4d0.h"
#include "unsorted/1419fdcd0.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144d9a260.h"

void sub_145d95ed0(void)
{
    struct class_146510300 *v1;

    v1 = (struct class_146510300 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_14650f5e0 *)((struct class_14650f5e0 *)v1))->ctor();
        v1->vt = ((struct class_146510300_vtbl *)((void *)&g_146510300));
        v1->f0x30_64 = 0;
    }
    return;
}
