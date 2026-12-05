#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142723ea0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/14169b100.h"
#include "unsorted/141dfca40.h"
#include "unsorted/145878730.h"
#include "unsorted/145c0d3e0.h"

int32_t sub_142723ea0(uint64_t a1, struct s_142723ea0_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x90_32;
    if (v1 > 323) {
        if (v1 == 328) {
            return sub_141dfca40(a2);
        }
        if (v1 == 324) {
            return sub_145878730(a2);
        }
    } else {
        if (v1 == 269) {
            return sub_14169b100(a2);
        }
        if (v1 == 323) {
            return sub_145c0d3e0(a2);
        }
    }
    return 0;
}
