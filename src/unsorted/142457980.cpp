#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142457980.h"
#include "unsorted/140005030.h"
#include "unsorted/140321c30.h"
#include "unsorted/140518660.h"
#include "unsorted/141417770.h"
#include "unsorted/1417065e0.h"
#include "unsorted/142457920.h"
#include "unsorted/142ab15d0.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1451dc740.h"

int32_t class_1461d8660::vf7(struct s_140005030_32 *a2)
{
    uint64_t rsi;
    struct s_142457980_32 *v1;
    uint32_t v2;
    struct s_142457980_33 *v3;
    uint64_t v4;
    int32_t v5;
    bool v6;
    float v7, v8;
    uint32_t local_3c;

    v1 = (struct s_142457980_32 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x1f0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1451dc740(v1, 1) == 0) {
        return 0;
    }
    a2->f0x4_32 = (uint32_t)sub_14141a500(v1);
    a2->f0x0_32 = 0;
    v3 = (struct s_142457980_33 *)v1->f0x1c8_64;
    if (v3 == NULL) {
        return v2;
    }
    local_3c = 0;
    v4 = ((uint64_t)(sub_142ab15d0(((struct s_142ab15d0_0 *)(v3)), &local_3c)));
    if (v4 == 0) {
        return v2;
    }
    v5 = (uint32_t)sub_1417065e0(v3);
    v6 = v5 < 1;
    if (v6) {
        v7 = 0.0f;
    } else {
        v7 = (float)(int32_t)VCALL(v3, 10)(v3);
    }
    if (v6) {
        v8 = 0.0f;
    } else {
        v8 = v7 / (float)v5;
    }
    a2->f0x0_32 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)f32_to_i64_trunc(v8 * (float)(int64_t)(uint64_t)local_3c) << 2));
    return v2;
}
