#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d206f0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/142efac70.h"
#include "unsorted/144d9a260.h"

void sub_145d206f0(void)
{
    struct class_1463add50 *v1;

    v1 = (struct class_1463add50 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463add50_vtbl *)((void *)&g_1463add50));
        v1->f0x28_64 = 0;
    }
    return;
}
