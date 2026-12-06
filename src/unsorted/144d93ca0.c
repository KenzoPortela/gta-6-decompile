#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d93ca0.h"
#include "unsorted/144d9a260.h"

struct class_14674b440 *sub_144d93ca0(void)
{
    struct class_14674b440 *v1;

    v1 = (struct class_14674b440 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_14674b440;
    }
    return v1;
}

void sub_144d93cd0(uint64_t a1, struct class_14674b440 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = (void *)&g_14674b440;
    }
    return;
}
