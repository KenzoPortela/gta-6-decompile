#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc1310.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/140358c00.h"
#include "unsorted/140fbb810.h"
#include "unsorted/145212d60.h"
#include "unsorted/1456ea040.h"

uint64_t class_14631d910::vf31()
{
    struct s_145213ad0_0 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_145213ad0_0 *)sub_145213ad0(this->f0x40_64);
    v2 = sub_140fbbe00(this, 1);
    v3 = (uint8_t)v2 ^ 1;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if (((v1 == NULL) | v3) == 0) {
        return sub_1456ea040(*(uint64_u *)&g_14ab739c0, v1, 3);
    }
    return v4;
}
