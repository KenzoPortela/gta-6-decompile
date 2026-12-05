#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fd5bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1446abf60.h"
#include "unsorted/144da6540.h"

uint64_t sub_142fd5bb0(struct s_142fd5bb0_0 *a1)
{
    struct s_142fd5bb0_32 *v1;
    struct s_142fd5bb0_33 *v2;
    uint32_t v3;
    uint8_t local_10[6];

    if (a1 != NULL) {
        v1 = (struct s_142fd5bb0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142fd5bb0_33 *)v1->f0x2f8_64;
            if (v2 != NULL) {
                sub_1446af260(v2->f0x20_32, v2->f0x24_16, local_10);
                v3 = ((uint32_t)*(uint16_u *)&local_10[4] >> 8) & 1;
                return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (*(uint32_u *)local_10 == 16));
            }
        }
    }
    return 0;
}
