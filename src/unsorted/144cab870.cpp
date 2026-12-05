#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cab870.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/144d9a260.h"

void sub_144cab870(void)
{
    struct class_14671db90 *v1;

    v1 = (struct class_14671db90 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671db90_vtbl *)((void *)&g_14671db90));
    }
    return;
}
