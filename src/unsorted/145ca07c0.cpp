#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca07c0.h"
#include "unsorted/141975a60.h"
#include "unsorted/141975ab0.h"
#include "unsorted/1422ebd80.h"
#include "unsorted/144d9a260.h"

void sub_145ca07c0(void)
{
    struct class_1461b1880 *v1;

    v1 = (struct class_1461b1880 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)v1))->ctor();
        v1->vt = ((struct class_1461b1880_vtbl *)((void *)&g_1461b1880));
    }
    return;
}
