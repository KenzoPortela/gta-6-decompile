#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe4240.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144e23700.h"
#include "unsorted/14526f780.h"

int8_t sub_141fe4240(uint32_t a1, uint32_t a2)
{
    struct s_141fe4240_32 *v1;

    if ((uint8_t)sub_144e238f0(a2) != 0) {
        v1 = (struct s_141fe4240_32 *)sub_14526f780(a1);
        if (v1 != NULL) {
            if (v1->f0x1888_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
