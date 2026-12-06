#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae8840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a46630.h"

struct class_14632c1b0 *sub_142ae8840(void)
{
    struct class_14632c1b0 *v1;

    v1 = (struct class_14632c1b0 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c1b0;
        sub_145a46630((void *)v1 + 8);
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
