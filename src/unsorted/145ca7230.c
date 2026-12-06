#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca7230.h"
#include "unsorted/14237ac00.h"
#include "unsorted/144d9a260.h"

struct class_1461cd9a0 *sub_145ca7230(void)
{
    struct class_1461cd9a0 *v1;

    v1 = (struct class_1461cd9a0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1461cd9a0;
    }
    return v1;
}
