#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0710.h"
#include "unsorted/141975a60.h"
#include "unsorted/141975ab0.h"
#include "unsorted/1422e5850.h"
#include "unsorted/144d9a260.h"

void sub_145ca0710(void)
{
    struct class_146546f30 *v1;

    v1 = (struct class_146546f30 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)v1))->ctor();
        v1->vt = ((struct class_146546f30_vtbl *)((void *)&g_146546f30));
    }
    return;
}
