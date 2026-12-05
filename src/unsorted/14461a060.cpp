#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14461a060.h"
#include "unsorted/14195c250.h"
#include "unsorted/144d9a260.h"

void sub_14461a060(void)
{
    struct class_146648ab0 *v1;

    v1 = (struct class_146648ab0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146640048 *)((struct class_146640048 *)v1))->ctor();
        v1->vt = ((struct class_146648ab0_vtbl *)((void *)&g_146648ab0));
    }
    return;
}
