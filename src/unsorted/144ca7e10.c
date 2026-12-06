#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca7e10.h"
#include "unsorted/1448b8e60.h"
#include "unsorted/144d9a260.h"

struct class_14671df28 *sub_144ca7e10(void)
{
    struct class_14671df28 *v1;

    v1 = (struct class_14671df28 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671df28;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
