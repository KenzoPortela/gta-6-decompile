#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e6cb40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/144da28f0.h"

int8_t sub_145e6cb40(struct s_145e6cb40_0 *a1, uint32_t a2, struct s_145e6cb40_2 *a3)
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = a1->f0xb4_32 & 0x3e;
    if (v1 != 20 && v1 != 10) {
        return 0;
    }
    v2 = (int32_t)(a2 << 7) >> 25;
    if (v2 == 36 || v2 == 34) {
        v3 = a3->f0x10_32;
        v4 = 1;
        if (v3 - 259 < 2 || v3 == 32 || v3 == 47) {
            return v4;
        }
    }
    return 0;
}
