#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbe9d0.h"
#include "unsorted/141893c80.h"
#include "unsorted/142cbcb40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14589d270.h"

void sub_142cbe9d0(void)
{
    struct class_146368ac0 *v1;

    v1 = (struct class_146368ac0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_146351ad0 *)((struct class_146351ad0 *)((uint64_t)v1 + 8)))->ctor();
        v1->vt = ((struct class_146368ac0_vtbl *)((void *)&g_146368ac0));
    }
    return;
}
