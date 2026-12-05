#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1ecb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a11ce0.h"

void sub_142c1ecb0(void)
{
    struct class_14634cf28 *v1;

    v1 = (struct class_14634cf28 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14634a4c8 *)((struct class_14634a4c8 *)v1))->ctor();
        v1->vt = ((struct class_14634cf28_vtbl *)((void *)&g_14634cf28));
    }
    return;
}
