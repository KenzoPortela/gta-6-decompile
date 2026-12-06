#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c29620.h"
#include "unsorted/144d9a260.h"

struct class_14634ca30 *sub_142c29620(void)
{
    struct class_14634ca30 *v1;

    v1 = (struct class_14634ca30 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634ca30;
    }
    return v1;
}

void sub_142c29650(uint64_t a1, struct class_14634ca30 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14634ca30;
    }
    return;
}
