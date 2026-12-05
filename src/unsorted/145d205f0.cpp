#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d205f0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/142ef82a0.h"
#include "unsorted/144d9a260.h"

void sub_145d205f0(void)
{
    struct class_1463ae260 *v1;

    v1 = (struct class_1463ae260 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463ae260_vtbl *)((void *)&g_1463ae260));
    }
    return;
}
