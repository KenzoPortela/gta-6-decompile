#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d668e0.h"
#include "unsorted/1416cfa10.h"
#include "unsorted/1416cfa40.h"
#include "unsorted/1436191e0.h"
#include "unsorted/144d9a260.h"

void sub_145d668e0(void)
{
    struct class_14647b210 *v1;

    v1 = (struct class_14647b210 *)sub_144d9c160(240);
    if (v1 != NULL) {
        ((struct class_14647b1f0 *)((struct class_14647b1f0 *)v1))->ctor();
        v1->vt = ((struct class_14647b210_vtbl *)((void *)&g_14647b210));
    }
    return;
}
