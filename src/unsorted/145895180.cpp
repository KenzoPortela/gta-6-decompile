#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145895180.h"
#include "unsorted/140001000.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1419270d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145544670.h"
#include "unsorted/145895290.h"
#include "unsorted/1458952c0.h"

void class_1466e07f0::vf87()
{
    struct s_145895180_32 *v1;
    uint64_t v2, v4;
    struct s_145895180_33 *v3;
    struct s_1450caf90_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint32_t v7;
    uint64_t local_20;

    v1 = (struct s_145895180_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144da10f0(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_145895180_33 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(this)));
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v4 = v3->f0x9c_32;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        sub_145544670(((struct s_140438b20_0 *)(v2 + 848)), (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 0xc210d548, v4);
    }
    v5 = (struct s_1450caf90_0 *)sub_145895290(((struct s_1403454d0_1 *)(this)));
    local_20 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        sub_1450caf90(v5, &local_20);
        v6 = (struct s_1450cb0e0_0 *)local_20;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v7 = this->f0xd0_32;
        sub_1419270d0(((struct s_140438b20_0 *)(v2 + 848)), (uint32_t)((int32_t)(v7 << 21) >> 21), (uint32_t)((int32_t)(v7 << 18) >> 29), (uint32_t)((int32_t)(v7 << 14) >> 28), 0x131ccdb5, ((uint64_t)(v6)));
        v6 = (struct s_1450cb0e0_0 *)local_20;
    }
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_20);
    }
    return;
}
