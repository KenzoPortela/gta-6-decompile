#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111500.h"
#include "unsorted/14154c6e0.h"
#include "unsorted/14154c750.h"
#include "unsorted/144d9a260.h"

void sub_142111500(void)
{
    struct class_146679d90 *v1;

    v1 = (struct class_146679d90 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)v1))->ctor();
        v1->vt = ((struct class_146679d90_vtbl *)((void *)&g_146679d90));
        v1->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}
