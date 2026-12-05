#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb2360.h"
#include "unsorted/144d9a260.h"

void sub_142bb2360(void)
{
    struct class_14633d4f0 *v1;

    v1 = (struct class_14633d4f0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_14633d4f0;
    }
    return;
}

void sub_142bb2390(uint64_t a1, struct class_14633d4f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = (void *)&g_14633d4f0;
    }
    return;
}
