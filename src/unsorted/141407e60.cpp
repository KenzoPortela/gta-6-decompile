#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141407e60.h"
#include "unsorted/14013b010.h"
#include "unsorted/141407ea0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/145310cd0.h"

void sub_141407e60(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct class_146528920 *v2;

    v1 = *(uint32_u *)(((char *)(sub_145310cd0(a1))) + 156);
    v2 = (struct class_146528920 *)sub_144dd11e0(v1);
    if (v2 == NULL) {
        return;
    }
    ((struct class_146528920 *)(v2))->vf59(a2, 3, 0); return;
}
