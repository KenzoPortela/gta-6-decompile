#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a23e20.h"
#include "unsorted/142a23e80.h"
#include "unsorted/144d9a260.h"

void sub_142a23e20(void)
{
    struct class_14631ca50 *v1;

    v1 = (struct class_14631ca50 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631ca50;
        sub_142a23e80((void *)v1 + 8);
    }
    return;
}

void sub_142a23e60(uint64_t a1, struct class_14631ca50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14631ca50;
    sub_142a23e80((void *)a2 + 8); return;
}
