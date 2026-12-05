#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d206b0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/142efa7f0.h"
#include "unsorted/144d9a260.h"

void sub_145d206b0(void)
{
    struct class_1463adf20 *v1;

    v1 = (struct class_1463adf20 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463adf20_vtbl *)((void *)&g_1463adf20));
        v1->f0x28_32 = 0;
    }
    return;
}
