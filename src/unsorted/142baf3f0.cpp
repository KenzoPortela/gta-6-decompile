#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baf3f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a466d0.h"

void sub_142baf3f0(void)
{
    struct class_14633d8f0 *v1;

    v1 = (struct class_14633d8f0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14633d900 *)((struct class_14633d900 *)v1))->ctor();
        v1->vt = ((struct class_14633d8f0_vtbl *)((void *)&g_14633d8f0));
    }
    return;
}
