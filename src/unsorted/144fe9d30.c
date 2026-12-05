#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe9d30.h"
#include "unsorted/140032520.h"
#include "unsorted/140037f30.h"
#include "unsorted/140056f60.h"
#include "unsorted/144da9930.h"
#include "unsorted/144dbd6c0.h"

void sub_144fe9d30(void *a1, struct s_144fe9d30_1 *a2, struct s_144fe9d30_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_144fe9d30_32 *v1;
    uint16_t v2, v3;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];
    uint8_t local_20[6];

    local_2c = a3->f0x4_16;
    local_30 = a3->f0x0_32;
    if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1 = *(ptr_u *)a1;
        v2 = (uint32_t)a4 | (((uint32_t)a5 & 1) << 6) | 0x100;
        *(uint16_u *)&local_20[4] = a3->f0x4_16;
        *(uint32_u *)local_20 = a3->f0x0_32;
        sub_144da9b00(v1->f0x12190_32, v1->f0x12194_32, a2, local_20, v2);
        v3 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v3;
        sub_144dbe2f0(v1, a2, local_28, v2);
    }
    return;
}
