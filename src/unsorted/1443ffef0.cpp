#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ffef0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404e8620.h"
#include "unsorted/142dc90c0.h"
#include "unsorted/1443ffe80.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f39a00.h"

int8_t class_146616230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ffef0_32 *v1;
    struct s_1443ffef0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1443ffef0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443ffef0_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_142dc9a10(v2->f0x1888_32);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
