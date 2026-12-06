#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d3da0.h"
#include "unsorted/144d9a260.h"

struct class_1463e8bd0 *sub_1432d3da0(void)
{
    struct class_1463e8bd0 *v1;

    v1 = (struct class_1463e8bd0 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e8bd0;
    }
    return v1;
}

void sub_1432d3dd0(uint64_t a1, struct class_1463e8bd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e8bd0;
    }
    return;
}
