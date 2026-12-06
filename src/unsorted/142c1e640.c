#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1e640.h"
#include "unsorted/1403dde80.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/144d9a260.h"

struct class_1466a69c0 *sub_142c1e640(void)
{
    struct class_1466a69c0 *v1;

    v1 = (struct class_1466a69c0 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 20) = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1466a69c0;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
