#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd8330.h"
#include "unsorted/14055fef0.h"
#include "unsorted/141909c90.h"
#include "unsorted/141909cd0.h"
#include "unsorted/142960610.h"
#include "unsorted/144d9a260.h"

void sub_145cd8330(void)
{
    struct class_146306460 *v1;

    v1 = (struct class_146306460 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)v1))->ctor();
        v1->vt = ((struct class_146306460_vtbl *)((void *)&g_146306460));
        sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v1)) + 40)));
        v1->f0x34_32 = 0;
    }
    return;
}
