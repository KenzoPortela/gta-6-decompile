#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cc9a0.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/144d9a260.h"

void sub_1420cc9a0(void)
{
    struct class_1465efcb0 *v1;

    v1 = (struct class_1465efcb0 *)sub_144d9c160(208);
    if (v1 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)v1))->ctor();
        v1->vt = ((struct class_1465efcb0_vtbl *)((void *)&g_1465efcb0));
    }
    return;
}
