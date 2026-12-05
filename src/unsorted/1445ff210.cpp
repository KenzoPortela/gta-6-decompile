#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ff210.h"
#include "unsorted/1416726d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458da330.h"

void sub_1445ff210(void)
{
    struct class_146650170 *v1;

    v1 = (struct class_146650170 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146647d40 *)((struct class_146647d40 *)v1))->ctor();
        v1->vt = ((struct class_146650170_vtbl *)((void *)&g_146650170));
    }
    return;
}
