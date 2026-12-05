#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442beee0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145741480.h"

void sub_1442beee0(void)
{
    struct class_1465d8020 *v1;

    v1 = (struct class_1465d8020 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d8020;
        sub_145741480((void *)v1 + 8);
    }
    return;
}

void sub_1442bef20(uint64_t a1, struct class_1465d8020 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d8020;
        sub_145741480((void *)a2 + 8); return;
    }
    return;
}
