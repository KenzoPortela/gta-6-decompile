#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd5250.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400bf240.h"
#include "unsorted/140ec8580.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144eacc20.h"
#include "unsorted/145238e40.h"

int8_t sub_141fd5250(uint32_t a1)
{
    struct s_141fd5250_32 *v1;
    struct s_141fd5250_33 *v2;

    v1 = (struct s_141fd5250_32 *)sub_145238e40(a1);
    if (v1 == NULL || v1->f0x14_32 != 8) {
        return 1;
    }
    if ((uint8_t)sub_144eacc20(a1) != 0) {
        v2 = (struct s_141fd5250_33 *)sub_144dd1230(a1);
        if (v2 != NULL) {
            v1 = (struct s_141fd5250_32 *)sub_1400bf240(v2->f0x10_8, v2->f0x108_32);
            if ((uint32_t)(uint64_t)v1 > 1999) {
                return 1;
            }
        }
    }
    return 0;
}
