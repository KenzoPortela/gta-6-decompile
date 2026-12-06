#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb28f0.h"
#include "unsorted/144d9a260.h"

struct class_14633d3b0 *sub_142bb28f0(void)
{
    struct class_14633d3b0 *v1;

    v1 = (struct class_14633d3b0 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14633d3b0;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142bb2920(uint64_t a1, struct class_14633d3b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14633d3b0;
        a2->f0x8_64 = 0;
    }
    return;
}
