#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d20550.h"
#include "unsorted/1405d1520.h"
#include "unsorted/1419130b0.h"
#include "unsorted/141fe7810.h"
#include "unsorted/142ef5dd0.h"
#include "unsorted/144d9a260.h"

void sub_145d20550(void)
{
    struct class_1463ae520 *v1;

    v1 = (struct class_1463ae520 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)v1))->ctor();
        v1->vt = ((struct class_1463ae520_vtbl *)((void *)&g_1463ae520));
        v1->f0x28_32 = 0;
    }
    return;
}
