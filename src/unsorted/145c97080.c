#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c97080.h"
#include "unsorted/14224e110.h"
#include "unsorted/144d9a260.h"

void sub_145c97080(void)
{
    struct class_146199d60 *v1;
    uint128_t v2;

    v1 = (struct class_146199d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48,   &v2);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199d60;
        *(uint128_u *)((void *)v1 + 8) = v_eq32x4(v2, v2);
        *(uint128_u *)((void *)v1 + 28) = 0;
    }
    return;
}
