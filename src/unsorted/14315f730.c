#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14315f730.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/141d58100.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

int32_t sub_14315f730(struct class_1463cdd30 *a1, uint32_t a2)
{
    struct s_14315f730_32 *v1;
    uint32_t v2;
    struct s_14315f730_33 *v3;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_14315f730_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_140240750(v1, &local_28, a2, 1, 1);
    v3 = (struct s_14315f730_33 *)local_28;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   != 0) {
            v2 = ((uint64_t)&local_28 & 0xffffffffffffff00) | v3->f0x310_8;
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            return v2;
        }
    }
    v2 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
