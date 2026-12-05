#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419211a0.h"
#include "unsorted/140dc1420.h"
#include "unsorted/1418a5520.h"
#include "unsorted/1419211e0.h"
#include "unsorted/144d9a260.h"

void sub_1419211a0(void)
{
    struct class_146319b90 *v1;

    v1 = (struct class_146319b90 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14630e7f0 *)((struct class_14630e7f0 *)v1))->ctor();
        v1->vt = ((struct class_146319b90_vtbl *)((void *)&g_146319b90));
        v1->f0x10_32 = 0;
    }
    return;
}
