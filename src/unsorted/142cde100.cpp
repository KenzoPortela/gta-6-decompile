#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cde100.h"
#include "unsorted/141483480.h"
#include "unsorted/141bc2c90.h"
#include "unsorted/144d9a260.h"

void sub_142cde100(void)
{
    struct class_14635d000 *v1;

    v1 = (struct class_14635d000 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_14635d000_vtbl *)((void *)&g_14635d000));
    }
    return;
}
