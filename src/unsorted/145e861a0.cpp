#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e861a0.h"
#include "unsorted/1410eb010.h"
#include "unsorted/14494fca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f6d10.h"

struct class_1466a17f8 *sub_145e861a0(void)
{
    struct class_1466a17f8 *v1;

    v1 = (struct class_1466a17f8 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = (void *)&g_1466a17f8;
        sub_1457f6d10(v1);
    }
    return v1;
}
