#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf1690.h"
#include "unsorted/140956d60.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/142bab310.h"
#include "unsorted/144d9a260.h"

void sub_145cf1690(void)
{
    struct class_14633dc60 *v1;

    v1 = (struct class_14633dc60 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633dc60_vtbl *)((void *)&g_14633dc60));
    }
    return;
}
