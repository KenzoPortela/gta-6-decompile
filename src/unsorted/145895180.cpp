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

uint64_t class_1466e07f0::vf87()
{
    struct s_145895180_32 *v1;
    struct s_145895180_33 *v2;
    uint64_t v3;
    struct s_1450caf90_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = (struct s_145895180_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145895180_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145895180_33 *)sub_1458952c0(this);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v3 = v2->f0x9c_32;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        sub_145544670((void *)v1 + 848, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 0xc210d548, v3);
    }
    v4 = (struct s_1450caf90_0 *)sub_145895290(this);
    local_20 = (uint64_t)v4;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v4 = (struct s_1450caf90_0 *)sub_1450caf90(v4, &local_20);
        v5 = (struct s_1450cb0e0_0 *)local_20;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v6 = this->f0xd0_32;
        v4 = (struct s_1450caf90_0 *)sub_1419270d0((void *)v1 + 848, (uint32_t)((int32_t)(v6 << 21) >> 21), (uint32_t)((int32_t)(v6 << 18) >> 29), (uint32_t)((int32_t)(v6 << 14) >> 28), 0x131ccdb5, v5);
        v5 = (struct s_1450cb0e0_0 *)local_20;
    }
    if (v5 == NULL) {
        v1 = (struct s_145895180_32 *)v4;
    } else {
        v1 = (struct s_145895180_32 *)sub_1450cb0e0(v5, &local_20);
    }
    return (uint64_t)v1;
}
