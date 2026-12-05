#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baf1b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a46640.h"

void sub_142baf1b0(void)
{
    struct class_14633d910 *v1;

    v1 = (struct class_14633d910 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14633d920 *)((struct class_14633d920 *)v1))->ctor();
        v1->vt = ((struct class_14633d910_vtbl *)((void *)&g_14633d910));
    }
    return;
}
