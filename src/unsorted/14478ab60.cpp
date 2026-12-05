#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14478ab60.h"
#include "unsorted/1416e05e0.h"
#include "unsorted/1416e0620.h"
#include "unsorted/141a8afc0.h"
#include "unsorted/142111550.h"

void sub_14478ab60(uint64_t a1, struct class_146679d70 *a2)
{
    if (a2 != NULL) {
        ((struct class_146675cc0 *)((struct class_146675cc0 *)a2))->ctor();
        a2->vt = ((struct class_146679d70_vtbl *)((void *)&g_146679d70));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
