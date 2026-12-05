#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144600c00.h"
#include "unsorted/144600b40.h"
#include "unsorted/144600bb0.h"
#include "unsorted/144d9a260.h"

void sub_144600c00(void)
{
    struct class_146650080 *v1;

    v1 = (struct class_146650080 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146647448 *)((struct class_146647448 *)v1))->ctor();
        v1->vt = ((struct class_146650080_vtbl *)((void *)&g_146650080));
    }
    return;
}

void sub_144600c40(uint64_t a1, struct class_146650080 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647448 *)((struct class_146647448 *)a2))->ctor();
        a2->vt = ((struct class_146650080_vtbl *)((void *)&g_146650080));
    }
    return;
}
