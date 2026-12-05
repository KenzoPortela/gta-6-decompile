#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf13e0.h"
#include "unsorted/140962eb0.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/142ba8920.h"
#include "unsorted/144d9a260.h"

void sub_145cf13e0(void)
{
    struct class_14633dd50 *v1;

    v1 = (struct class_14633dd50 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633dd50_vtbl *)((void *)&g_14633dd50));
    }
    return;
}
