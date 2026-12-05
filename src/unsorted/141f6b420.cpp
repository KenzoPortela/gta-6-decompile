#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6b420.h"
#include "unsorted/14147b8b0.h"
#include "unsorted/1414c5060.h"
#include "unsorted/144d9a260.h"

void sub_141f6b420(void)
{
    struct class_1461b0cb0 *v1;

    v1 = (struct class_1461b0cb0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1461adc00 *)((struct class_1461adc00 *)v1))->ctor();
        v1->vt = ((struct class_1461b0cb0_vtbl *)((void *)&g_1461b0cb0));
    }
    return;
}
