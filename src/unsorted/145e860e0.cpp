#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e860e0.h"
#include "unsorted/1410eb010.h"
#include "unsorted/14494faf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f6d10.h"

void sub_145e860e0(void)
{
    struct class_1466a1848 *v1;

    v1 = (struct class_1466a1848 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466a1848_vtbl *)((void *)&g_1466a1848));
        sub_1457f6d10(((struct class_14662f2f0 *)(v1)));
    }
    return;
}
