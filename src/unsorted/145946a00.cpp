#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946a00.h"
#include "unsorted/141c6e730.h"
#include "unsorted/143606140.h"
#include "unsorted/144d9a260.h"

void sub_145946a00(void)
{
    struct class_14647a070 *v1;

    v1 = (struct class_14647a070 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_1464854c0 *)((struct class_1464854c0 *)v1))->ctor();
        v1->vt = ((struct class_14647a070_vtbl *)((void *)&g_14647a070));
    }
    return;
}
