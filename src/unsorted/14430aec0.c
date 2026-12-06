#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430aec0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400be6b0.h"
#include "unsorted/1401880c0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14383a200.h"
#include "unsorted/14523f890.h"

int32_t sub_14430aec0(struct class_1465c75b0 *a1, struct s_14383a200_0 *a2)
{
    uint64_t rsi;
    struct s_1400be6b0_0 *v1;
    uint32_t v2;
    uint128_t v3, v5;
    bool v4;

    v1 = *(ptr_u *)(sub_14523f890(a1->f0x10_64) + 80);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = sub_1401880c0(v1, 0xa27f482b, 0);
    v4 = f32_unordered(as_f32((uint32_t)v3), -1.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v3), -1.0f) && !v4) {
        v3 = sub_1401880c0(v1, 0x82d32a3c, 0);
    }
    if (a1->f0x30_8 != 1) {
        if ((uint8_t)sub_1400be6b0(v1, 0x965c1051) == 0) {
            return 0;
        }
        a1->f0x34_32 = v3;
        a1->f0x30_8 = 1;
        v5 = v3;
    } else {
        v5 = a1->f0x34_32;
    }
    if (f32_lessgreater(as_f32((uint32_t)v5), -1.0f) || f32_unordered(as_f32((uint32_t)v5), -1.0f)) {
        sub_14383a200(a2, v5, v3);
    }
    return v2;
}
