#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0e830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145890f10.h"

void sub_142e0e830(void)
{
    struct class_146386070 *v1;

    v1 = (struct class_146386070 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146384ba0 *)((struct class_146384ba0 *)v1))->ctor();
        v1->vt = ((struct class_146386070_vtbl *)((void *)&g_146386070));
    }
    return;
}
