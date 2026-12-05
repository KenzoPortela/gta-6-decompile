#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf1500.h"
#include "unsorted/140ac9f60.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/142ba9c20.h"
#include "unsorted/144d9a260.h"

void sub_145cf1500(void)
{
    struct class_14633dcf0 *v1;

    v1 = (struct class_14633dcf0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633dcf0_vtbl *)((void *)&g_14633dcf0));
    }
    return;
}
