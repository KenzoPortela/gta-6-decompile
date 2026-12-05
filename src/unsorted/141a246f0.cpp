#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a246f0.h"
#include "unsorted/140004550.h"
#include "unsorted/140007d70.h"
#include "unsorted/14002e3c0.h"
#include "unsorted/140260430.h"
#include "unsorted/140345ed0.h"
#include "unsorted/140345f70.h"
#include "unsorted/1403460b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ebf810.h"

void class_14662dd90::vf2()
{
    struct s_140345ed0_0 *v1;
    struct s_141a246f0_36 *v2;
    int16_t v3;
    uint32_t v4;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[36];

    v1 = ((struct s_140004550_0 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    local_258 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_258, &local_268);
    if ((uint8_t)(*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 250) - 5) <= 1) {
        v2 = ((struct s_14002e3c0_35 *)(*(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32)));
        if (v2 != NULL) {
            v3 = *(uint16_u *)(*(uint64_u *)v2->f0xf8_64 + 880);
            if (v3 != -1) {
                sub_144ec05b0(&local_228, ((struct class_1462e6510 *)(*(uint64_u *)(this->f0x40_64 + 176))), (uint32_t)v3);
                local_268 = v_fadd32x4(local_268, local_228);
            }
        }
    }
    if (this->f0x68_32 == -1) {
        local_238 = local_268;
        v4 = (uint32_t)sub_140345ed0(v1, &local_238);
        this->f0x68_32 = v4;
        if (v4 == -1) {
            return;
        }
    }
    local_248 = local_268;
    sub_140345f70(((struct s_140345f70_0 *)(local_218)), ((struct s_140345810_32 *)(v1)), &local_248);
    *(uint32_u *)&local_218[32] = this->f0x6c_32;
    sub_1403460b0(((char *)((void *)this)) + 104, ((struct s_1403460b0_1 *)(local_218)));
    return;
}
