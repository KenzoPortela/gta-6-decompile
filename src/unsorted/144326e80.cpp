#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144326e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458e4980.h"

struct class_1465d2d60 *sub_144326e80(void)
{
    struct class_1465d2d60 *v1;

    v1 = (struct class_1465d2d60 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1465c5210 *)((struct class_1465c5210 *)v1))->ctor();
        v1->vt = (void *)&g_1465d2d60;
    }
    return v1;
}
