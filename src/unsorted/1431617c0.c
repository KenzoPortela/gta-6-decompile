#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431617c0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14084ab70.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/145359720.h"

int32_t sub_1431617c0(struct s_1431617c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1431617c0_32 *v1;
    uint32_t v2;
    struct s_1431617c0_33 *v3;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_1431617c0_32 *)local_38;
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
    sub_140240750(v1, &local_38, a2, 1, 0);
    v3 = (struct s_1431617c0_33 *)local_38;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   != 0) {
        v2 = (uint32_t)sub_145359720(v3->f0x8_64, v3->f0x48_64, a3);
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v2 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
