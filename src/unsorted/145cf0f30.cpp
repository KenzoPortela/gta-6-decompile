#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf0f30.h"
#include "unsorted/14038da30.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/142b96fb0.h"
#include "unsorted/144d9a260.h"

void sub_145cf0f30(void)
{
    struct class_14633de70 *v1;

    v1 = (struct class_14633de70 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633de70_vtbl *)((void *)&g_14633de70));
    }
    return;
}
