#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459365c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140531240.h"
#include "unsorted/14161fd90.h"
#include "unsorted/14161fda0.h"
#include "unsorted/141c47360.h"
#include "unsorted/141c475b0.h"
#include "unsorted/141c47670.h"
#include "unsorted/144e23700.h"

void sub_1459365c0(struct s_1459365c0_0 *a1, struct s_141c47360_1 *a2)
{
    struct s_141c475b0_0 *v1;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_141c475b0_0 *)sub_14161fd90();
    if (v1 != NULL && *(uint8_t *)&g_149e24f68 == 0) {
        if ((uint8_t)sub_141c47360(v1, a2, 0) != 0) {
            sub_141c47670(a1, a2); return;
        }
    }
    return;
}
