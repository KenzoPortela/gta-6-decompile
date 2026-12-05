#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e7320.h"
#include "unsorted/140062b20.h"
#include "unsorted/140062b50.h"
#include "unsorted/140090b80.h"
#include "unsorted/140513ea0.h"
#include "unsorted/140513ee0.h"

int32_t sub_1452e7320(void)
{
    uint128_t v1;
    uint32_t v2, v3, v6, v9;
    void *v4;
    uint64_t v5;
    struct s_1452e7320_32 *v7;
    float v8;

    v1 = sub_140513ea0();
    v2 = *(uint32_u *)&g_14a951ccc;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a951cd0;
        v5 = 0;
        v3 = 0;
        v6 = v2;
        do {
            v7 = *(ptr_u *)(v4 + (v5 << 3));
            if (v7->f0xee_8 != 1 || !(as_f32((uint32_t)v1) * as_f32((uint32_t)v1) > v7->f0x100_f32)) goto continue_b4;
            v8 = (float)(int64_t)(uint64_t)(uint32_t)sub_140062b20(v7);
            v9 = v3 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_140062b50(v7)) * v8);
            if (v7->f0x114_8 != 1) {
                v3 = v9;
            } else {
                v3 = v9 - (uint32_t)sub_140513ee0(v7);
                v6 = *(uint32_u *)&g_14a951ccc;
                v4 = *(ptr_u *)&g_14a951cd0;
            }
        continue_b4:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    return v3;
}
