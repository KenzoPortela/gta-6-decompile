#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bea810.h"
#include "unsorted/144d9a260.h"

void sub_142bea810(void)
{
    struct class_146340740 *v1;

    v1 = (struct class_146340740 *)sub_144d9c160(8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146340740;
    }
    return;
}

void sub_142bea840(uint64_t a1, struct class_146340740 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146340740;
    }
    return;
}
