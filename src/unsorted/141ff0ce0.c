#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff0ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eda820.h"

int32_t sub_141ff0ce0(struct s_141ff0ce0_0 *a1, struct class_1462e6510 *a2)
{
    uint32_t v1, v2;
    struct s_141ff0ce0_32 *v3;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_141ff0ce0_32 *)sub_144eda820(v1);
        if (v3 == NULL || v3->f0x39_8 == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    return v2;
}
