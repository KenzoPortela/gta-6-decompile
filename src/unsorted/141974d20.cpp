#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141974d20.h"
#include "unsorted/140e067c0.h"
#include "unsorted/141974d70.h"
#include "unsorted/144d9a260.h"

struct class_1465284c0 *sub_141974d20(void)
{
    struct class_1465284c0 *v1;

    v1 = (struct class_1465284c0 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        ((struct class_146526da0 *)((struct class_146526da0 *)v1))->ctor();
        v1->vt = (void *)&g_1465284c0;
        sub_140e067c0((void *)v1 + 24);
    }
    return v1;
}
