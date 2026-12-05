#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b628c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f68b80.h"

int32_t class_1464ff710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145b628c0_32 *v1;

    v1 = (struct s_145b628c0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return ((int32_t)(((int32_t (*)(FD_ANYARGS))sub_145b62900)(this->f0x14_32, this->f0x18_8, v1->f0x9c_32)));
}

void sub_145b62900(uint64_t a1, uint8_t a2, uint32_t a3)
{
    struct s_145b62900_32 *v1;
    struct s_145b62900_33 *v2;
    uint64_t v3;
    uint32_t local_1c;

    if ((a2 & 1) != 0) {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 != NULL) {
            v2 = (struct s_145b62900_33 *)sub_144f68b80(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_140019da0(v2->f0xcc00_32, &local_1c);
                a1 = local_1c;
                sub_140bf2a70(a1, a3, v1); return;
            }
            a1 = (uint32_t)a1;
        }
    }
    v3 = a3;
    sub_140bf2a70(a1, v3, 0); return;
}
