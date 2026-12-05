#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ff1b0.h"
#include "unsorted/141a93840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458da360.h"

void sub_1445ff1b0(void)
{
    struct class_146650190 *v1;

    v1 = (struct class_146650190 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146647d20 *)((struct class_146647d20 *)v1))->ctor();
        v1->vt = ((struct class_146650190_vtbl *)((void *)&g_146650190));
    }
    return;
}
