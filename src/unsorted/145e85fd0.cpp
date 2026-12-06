#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e85fd0.h"
#include "unsorted/1410eb010.h"
#include "unsorted/14494f810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f6d10.h"

struct class_1466a18a8 *sub_145e85fd0(void)
{
    struct class_1466a18a8 *v1;

    v1 = (struct class_1466a18a8 *)sub_144d9c160(192, 16);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = (void *)&g_1466a18a8;
        sub_1457f6d10(v1);
    }
    return v1;
}
