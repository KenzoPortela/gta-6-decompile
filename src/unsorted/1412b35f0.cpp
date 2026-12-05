#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412b35f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401c2540.h"
#include "unsorted/140623b20.h"
#include "unsorted/140623b40.h"
#include "unsorted/140623b60.h"
#include "unsorted/140623b80.h"
#include "unsorted/140623dc0.h"
#include "unsorted/141294490.h"
#include "unsorted/145159190.h"

uint64_t class_146635500::vf28(uint128_t a2)
{
    uint64_t v1, v3, v5, v8, v10;
    uint8_t v2, v4;
    struct s_1412b35f0_34 *v6;
    struct s_1412b35f0_32 *v7;
    uint32_t v9;
    uint128_t v11, v12, v15;
    double v13, v14, v17, v18, v19;
    bool v16;
    uint8_t local_b8[32];

    v1 = ~(uint64_t)a2 & 0x7ff0000000000000;
    v2 = v1 == 0;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (as_f64((uint64_t)a2) >= as_f64(0x7ff0000000000000)) {
        return v3;
    }
    if (as_f64(0xfff0000000000000) >= as_f64((uint64_t)a2)) {
        return v3;
    }
    v4 = v2 & ((uint64_t)a2 << 12 != 0);
    if (v4 != 0) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    this->vt->vf54(this, 0);
    *(uint64_u *)(this->f0x50_64 + 8) = a2;
    v5 = this->f0x48_64;
    if (v5 != 0) {
        if ((*(uint8_t *)(((char *)(sub_145159620(((void *)(v5))))) + 11) & 2) != 0) {
            return this->vt->vf14(this);
        }
    }
    v6 = (struct s_1412b35f0_34 *)this->vt->vf3(this);
    v7 = (struct s_1412b35f0_32 *)this->f0x50_64;
    v8 = v7->f0x30_64;
    v9 = v7->f0x20_32;
    v10 = v7->f0x24_64;
    *(uint64_u *)&local_b8[16] = v8;
    *(uint32_u *)&local_b8[24] = v7->f0x38_32;
    *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v9, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), (uint128_t)v6->f0xc_32, 0, 1, 2, 4);
    *(uint32_u *)&local_b8[28] = v6->f0x1c_32;
    v11 = sub_140623b40(v9, v8);
    v12 = sub_140623b20(v9, (uint32_t)v8);
    v13 = v7->f0x10_f64;
    v14 = v7->f0x18_f64;
    v15 = sub_140623b60(v10, v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3));
    v16 = ((uint8_t)((uint32_t)v_fcmp_olt64x2(0x4341c37937e08000, a2) | (uint32_t)v_fcmp_oeq64x2(0, v11)) & 1) != 0;
    if (v16) {
        a2 = 0;
    }
    v17 = v13 / (as_f64((uint64_t)v15) * 100.0);
    if (v16) {
        v18 = 100.0;
    } else {
        v18 = as_f64((uint64_t)v11) * 100.0;
    }
    v19 = as_f64((uint64_t)a2) / v18;
    sub_140624060(((struct s_140014c50_0 *)(local_b8)), insert128(insert128(a2, as_u64(v19), 0, 64), as_u32((float)v19), 0, 32), insert128((uint128_t)as_u64(v17), as_u32((float)v17), 0, 32), (float)f64_fma(v14, 0.017453292519943295, -as_f64((uint64_t)v12)));
    v3 = sub_140623b80(((struct s_1405951c0_1 *)(local_b8)));
    if ((uint8_t)v3 != 0) {
        v3 = this->vt->vf4(this, local_b8);
    }
    return v3;
}
