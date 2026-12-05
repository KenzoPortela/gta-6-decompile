#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0d560.h"
#include "unsorted/140ecff90.h"
#include "unsorted/140ecffd0.h"
#include "unsorted/144351940.h"
#include "unsorted/144d9a260.h"

void sub_145e0d560(void)
{
    struct class_1465eb128 *v1;

    v1 = (struct class_1465eb128 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465e5d70 *)((struct class_1465e5d70 *)v1))->ctor();
        v1->vt = ((struct class_1465eb128_vtbl *)((void *)&g_1465eb128));
    }
    return;
}
