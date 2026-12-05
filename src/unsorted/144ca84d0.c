#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca84d0.h"
#include "unsorted/144d9a260.h"

void sub_144ca84d0(void)
{
    struct class_14671dee8 *v1;

    v1 = (struct class_14671dee8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671dee8;
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_144ca8500(uint64_t a1, struct class_14671dee8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671dee8;
        a2->f0x8_32 = 0;
    }
    return;
}
