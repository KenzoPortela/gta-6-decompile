#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143649ba0.h"
#include "unsorted/141bc1bb0.h"
#include "unsorted/144d9a260.h"

void sub_143649ba0(void)
{
    struct class_146483820 *v1;

    v1 = (struct class_146483820 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)v1))->ctor();
        v1->vt = ((struct class_146483820_vtbl *)((void *)&g_146483820));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return;
}
