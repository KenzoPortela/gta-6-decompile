#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142111550.h"
#include "unsorted/1416e05e0.h"
#include "unsorted/1416e0620.h"
#include "unsorted/141a8afc0.h"
#include "unsorted/144d9a260.h"

void sub_142111550(void)
{
    struct class_146679d70 *v1;

    v1 = (struct class_146679d70 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146675cc0 *)((struct class_146675cc0 *)v1))->ctor();
        v1->vt = ((struct class_146679d70_vtbl *)((void *)&g_146679d70));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}
