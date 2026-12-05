#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b03b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/140b8ad40.h"
#include "unsorted/140be9b10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"

int32_t class_1464b9910::vf55(void *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4;
    struct s_1436b03b0_33 *v3;
    uint64_t v5;
    uint64_t local_28;

    v1 = this->f0xb40_8;
    if ((v1 & 1) == 0) {
        return 0;
    }
    this->f0xb40_8 = v1 & 0xfe;
    if (this->f0x70_32 != 1) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (struct s_1436b03b0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
    if (v3 == NULL) {
        return 0;
    }
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_28, this->f0x2e8_16, this->f0x2ea_8);
    v4 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_28))))), 0, 200, 0.5f, v4, 1) != 0) {
        return v2;
    }
    v5 = sub_1404c2d80(*(uint32_u *)(*(uint64_u *)a2 + 156), 70);
    if ((uint32_t)v5 != 0) {
        if ((uint32_t)sub_144dc06c0((uint32_t)v5) <= 199) {
            return v2;
        }
    }
    return 0;
}
