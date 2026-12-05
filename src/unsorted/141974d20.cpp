#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141974d20.h"
#include "unsorted/140e067c0.h"
#include "unsorted/141974d70.h"
#include "unsorted/144d9a260.h"

void sub_141974d20(void)
{
    struct class_1465284c0 *v1;

    v1 = (struct class_1465284c0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146526da0 *)((struct class_146526da0 *)v1))->ctor();
        v1->vt = ((struct class_1465284c0_vtbl *)((void *)&g_1465284c0));
        sub_140e067c0(((struct s_140e067c0_0 *)(((char *)((void *)v1)) + 24)));
    }
    return;
}
