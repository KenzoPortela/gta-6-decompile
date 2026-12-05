#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142086090.h"
#include "unsorted/140001000.h"
#include "unsorted/1405288e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f7ac60.h"

uint128_t sub_142086090(void *a1, struct s_142086090_1 *a2)
{
    struct s_142086090_32 *v1;
    uint128_t v2;

    if (a2 != NULL) {
        v1 = (struct s_142086090_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v1 != NULL && v1->f0x5e0_32 != 0) {
            v2 = *(uint128_t *)((void *)v1 + 1376);
            *(uint128_t *)a1 = v2;
            return v2;
        }
    }
    return sub_144f7ac60(a1);
}
