#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f86760.h"
#include "unsorted/140001000.h"
#include "unsorted/1403495d0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/145451d40.h"

int8_t sub_141f86760(struct s_141f86760_0 *a1)
{
    uint32_t v1;
    struct s_144edb730_0 *v2;

    if ((uint8_t)sub_14534c8f0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145451d40(v1, 34) == 0) {
        v2 = (struct s_144edb730_0 *)sub_144fa1860(v1);
        if (v2 != NULL) {
            v2 = (struct s_144edb730_0 *)sub_144edb730(v2, 11);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
