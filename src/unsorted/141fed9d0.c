#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fed9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1416a4a50.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141ac5270.h"
#include "unsorted/1440cff90.h"
#include "unsorted/144f9fd70.h"

void sub_141fed9d0(struct class_1463b0070 *a1)
{
    struct s_141ac5270_1 *v1;
    struct s_141fed9d0_32 *v2;
    struct s_1440cff90_0 *v3;

    if ((a1->f0x159_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_141ac5270_1 *)sub_1416a4a50(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fa4c80(v1, 23) == 0) {
        v2 = (struct s_141fed9d0_32 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
        if (v2 == NULL || (v2->f0x102_8 & 0x60) == 0) {
            return;
        }
    }
    v3 = (struct s_1440cff90_0 *)sub_141ac5270(*(uint64_u *)&g_14ab56e30, v1);
    if (v3 != NULL) {
        sub_1440cff90(v3);
        a1->f0x159_8 = a1->f0x159_8 | 0x40;
    }
    return;
}
