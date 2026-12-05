#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ed6f0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457dd010.h"

void sub_1442ed6f0(void)
{
    struct class_1465d5920 *v1;

    v1 = (struct class_1465d5920 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14647d050 *)((struct class_14647d050 *)v1))->ctor();
        v1->vt = ((struct class_1465d5920_vtbl *)((void *)&g_1465d5920));
    }
    return;
}
