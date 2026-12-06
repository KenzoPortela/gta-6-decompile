#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e86400.h"
#include "unsorted/1410eb010.h"
#include "unsorted/144952370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f6d10.h"

struct class_14669ffe0 *sub_145e86400(void)
{
    struct class_14669ffe0 *v1;

    v1 = (struct class_14669ffe0 *)sub_144d9c160(400, 16);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = (void *)&g_14669ffe0;
        sub_1457f6d10(v1);
    }
    return v1;
}
