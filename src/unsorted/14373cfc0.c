#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373cfc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/141081720.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/14501c6b0.h"

int8_t class_1463580c0__vf4(void)
{
    struct s_14373cfc0_32 *v1;
    uint32_t v2;
    struct s_14373cfc0_33 *v3;
    uint8_t local_10[8];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_14501cbf0(v2) != 0) {
            v3 = (struct s_14373cfc0_33 *)sub_144d9f7c0(v2);
            sub_141083180(v3->f0x8_64, local_10, (void *)v3 + 5264, v3->f0x1318_32);
            if (1.0f >= *(float_u *)&local_10[4]) {
                return 1;
            }
        }
    }
    return 0;
}
