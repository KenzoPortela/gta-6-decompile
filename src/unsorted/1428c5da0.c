#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c5da0.h"
#include "unsorted/144d9a260.h"

struct class_1462fe640 *sub_1428c5da0(void)
{
    struct class_1462fe640 *v1;

    v1 = (struct class_1462fe640 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fe640;
    }
    return v1;
}

void sub_1428c5dd0(uint64_t a1, struct class_1462fe640 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1462fe640;
    }
    return;
}
