#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1eb50.h"
#include "unsorted/142c1e930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458aab90.h"

void sub_142c1eb50(void)
{
    struct class_14634cf40 *v1;

    v1 = (struct class_14634cf40 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14634a530 *)((struct class_14634a530 *)v1))->ctor();
        v1->vt = ((struct class_14634cf40_vtbl *)((void *)&g_14634cf40));
        v1->f0x18_32 = 0;
    }
    return;
}
