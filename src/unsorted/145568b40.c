#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145568b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144ef6ee0.h"

int8_t sub_145568b40(struct s_145568b40_0 *a1, struct s_145568b40_1 *a2)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_144efb010(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
            v1 = sub_140082c90(a1, 44, a2);
            v2 = sub_144dc06c0((uint32_t)v1);
            return (uint32_t)v2 < 0x2710;
        }
    }
    return 0;
}
