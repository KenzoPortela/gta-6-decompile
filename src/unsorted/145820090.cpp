#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145820090.h"
#include "unsorted/142fcc950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458200d0.h"

void sub_145820090(void)
{
    struct class_1463b6990 *v1;

    v1 = (struct class_1463b6990 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463b4760 *)((struct class_1463b4760 *)v1))->ctor();
        v1->vt = ((struct class_1463b6990_vtbl *)((void *)&g_1463b6990));
    }
    return;
}
