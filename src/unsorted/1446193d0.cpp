#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446193d0.h"
#include "unsorted/144619240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458a3f70.h"

void sub_1446193d0(void)
{
    struct class_146648190 *v1;

    v1 = (struct class_146648190 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146640638 *)((struct class_146640638 *)v1))->ctor();
        v1->vt = ((struct class_146648190_vtbl *)((void *)&g_146648190));
    }
    return;
}

void sub_144619410(uint64_t a1, struct class_146648190 *a2)
{
    if (a2 != NULL) {
        ((struct class_146640638 *)((struct class_146640638 *)a2))->ctor();
        a2->vt = ((struct class_146648190_vtbl *)((void *)&g_146648190));
    }
    return;
}
