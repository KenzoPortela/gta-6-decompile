#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433a810.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1405e9fd0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501fb50.h"
#include "unsorted/145204f00.h"
#include "unsorted/14520f7a0.h"

int8_t sub_14433a810(struct s_14433a810_0 *a1)
{
    uint32_t v1;
    struct s_14433a810_32 *v2;
    struct s_14433a810_33 *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14433a810_32 *)sub_14520f7a0(v1);
    if (v2 == NULL || (v2->f0x10_32 & 0x18000) != 0x8000) {
        v3 = (struct s_14433a810_33 *)sub_144fa1860(v1);
        if (v3 != NULL) {
            if ((uint8_t)sub_14501fb50(v3->f0xe40_64, v3->f0xe58_64) != 0) {
                return 0;
            }
        }
        v4 = sub_145204f00(a1, 0, 0, 0, 0, 0);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}
