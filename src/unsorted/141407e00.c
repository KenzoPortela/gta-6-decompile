#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141407e00.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14013b010.h"
#include "unsorted/141407e60.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/145310cd0.h"

void sub_141407e00(uint64_t a1)
{
    struct s_141407e00_32 *v1;
    struct s_141407e00_33 *v2;

    v1 = (struct s_141407e00_32 *)sub_145310cd0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141407e00_33 *)sub_144dd11e0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141407e60(a1, 0);
            class_14633e180__vf84_off1((struct class_1462e6510 *)v1);
            sub_1415a7a10(v2->f0x8_64, &g_14ab440c8); return;
        }
    }
    return;
}
