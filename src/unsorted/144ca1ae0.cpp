#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1ae0.h"
#include "unsorted/1407423b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459683d0.h"

void sub_144ca1ae0(void)
{
    struct class_14671a118 *v1;

    v1 = (struct class_14671a118 *)sub_144d9c160(168);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671a118_vtbl *)((void *)&g_14671a118));
        ((struct class_146646640 *)((struct class_146646640 *)((uint64_t)v1 + 8)))->ctor();
    }
    return;
}
