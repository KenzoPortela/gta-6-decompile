#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae57c0.h"
#include "unsorted/142ae5770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145886140.h"

void sub_142ae57c0(void)
{
    struct class_14632c8c0 *v1;

    v1 = (struct class_14632c8c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146323d10 *)((struct class_146323d10 *)v1))->ctor();
        v1->vt = ((struct class_14632c8c0_vtbl *)((void *)&g_14632c8c0));
    }
    return;
}
