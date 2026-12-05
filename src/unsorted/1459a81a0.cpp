#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a81a0.h"
#include "unsorted/141ca0160.h"
#include "unsorted/143601a90.h"
#include "unsorted/144d9a260.h"

void sub_1459a81a0(void)
{
    struct class_14647a690 *v1;

    v1 = (struct class_14647a690 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146484b60 *)((struct class_146484b60 *)v1))->ctor();
        v1->vt = ((struct class_14647a690_vtbl *)((void *)&g_14647a690));
    }
    return;
}
