#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144601030.h"
#include "unsorted/141d40070.h"
#include "unsorted/141d967d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145858300.h"

void sub_144601030(void)
{
    struct class_146650010 *v1;

    v1 = (struct class_146650010 *)sub_144d9c160(336);
    if (v1 != NULL) {
        ((struct class_146647100 *)((struct class_146647100 *)v1))->ctor();
        v1->vt = ((struct class_146650010_vtbl *)((void *)&g_146650010));
    }
    return;
}
