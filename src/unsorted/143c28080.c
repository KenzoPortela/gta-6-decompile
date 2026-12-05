#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c28080.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140dfc790.h"
#include "unsorted/144e23700.h"
#include "unsorted/144fdef30.h"

void sub_143c28080(struct s_143c28080_0 *a1)
{
    uint32_t v1;
    struct s_143c28080_32 *v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            v2 = (struct s_143c28080_32 *)sub_144fdf400(v1);
            if (v2 != NULL) {
                v3 = sub_140dfcc20(v2->f0x8_64);
                sub_140dfcf70(v2, (uint32_t)v3); return;
            }
        }
    }
    return;
}
