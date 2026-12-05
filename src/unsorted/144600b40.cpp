#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144600b40.h"
#include "unsorted/144600bb0.h"
#include "unsorted/144d9a260.h"

void sub_144600b40(void)
{
    struct class_146650090 *v1;

    v1 = (struct class_146650090 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146647448 *)((struct class_146647448 *)v1))->ctor();
        v1->vt = ((struct class_146650090_vtbl *)((void *)&g_146650090));
    }
    return;
}

void sub_144600b80(uint64_t a1, struct class_146650090 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647448 *)((struct class_146647448 *)a2))->ctor();
        a2->vt = ((struct class_146650090_vtbl *)((void *)&g_146650090));
    }
    return;
}
