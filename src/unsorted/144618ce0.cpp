#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618ce0.h"
#include "unsorted/140692440.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a058b0.h"

void sub_144618ce0(void)
{
    struct class_146648b70 *v1;

    v1 = (struct class_146648b70 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_146640840 *)((struct class_146640840 *)v1))->ctor();
        v1->vt = ((struct class_146648b70_vtbl *)((void *)&g_146648b70));
    }
    return;
}
