#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d0a90.h"
#include "unsorted/144d9a260.h"

struct class_1461a6740 *sub_1422d0a90(void)
{
    struct class_1461a6740 *v1;

    v1 = (struct class_1461a6740 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6740;
    }
    return v1;
}

void sub_1422d0ac0(uint64_t a1, struct class_1461a6740 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461a6740;
    }
    return;
}
