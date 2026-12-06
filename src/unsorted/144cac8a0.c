#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cac8a0.h"
#include "unsorted/14024fa60.h"
#include "unsorted/144d9a260.h"

struct class_14671d7a0 *sub_144cac8a0(void)
{
    struct class_14671d7a0 *v1;

    v1 = (struct class_14671d7a0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_14671d7a0;
    }
    return v1;
}
