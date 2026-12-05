#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1f090.h"
#include "unsorted/141788d50.h"
#include "unsorted/142c1d960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458beb90.h"

void sub_142c1f090(void)
{
    struct class_14634ce38 *v1;

    v1 = (struct class_14634ce38 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634ce38_vtbl *)((void *)&g_14634ce38));
        ((struct class_14634b128 *)((struct class_14634b128 *)((uint64_t)v1 + 16)))->ctor();
    }
    return;
}
