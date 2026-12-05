#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141312040.h"
#include "unsorted/140001000.h"
#include "unsorted/141158110.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f9fd70.h"

void sub_141312040(struct s_141312040_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    struct s_141312040_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141312040_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144edb730(sub_144fa1860(v1->f0x9c_32), 43) != 0) {
            return;
        }
    }
    v2 = *(uint32_u *)a2;
    if (v2 != 0) {
        a1->f0x46c_32 = v2;
    }
    v3 = a1->f0x35c_32;
    a1->f0x47c_32 = a4;
    a1->f0x35c_16 = (a3 == 0 ? v3 : v3 | 0x100) | 2;
    return;
}
