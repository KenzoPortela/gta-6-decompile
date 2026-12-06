#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443137f0.h"
#include "unsorted/144d9a260.h"

struct class_1465d36f0 *sub_1443137f0(void)
{
    struct class_1465d36f0 *v1;

    v1 = (struct class_1465d36f0 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d36f0;
    }
    return v1;
}

void sub_144313820(uint64_t a1, struct class_1465d36f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1465d36f0;
    }
    return;
}
