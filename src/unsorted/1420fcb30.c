#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fcb30.h"
#include "unsorted/140f25170.h"
#include "unsorted/141ac4360.h"
#include "unsorted/145272990.h"

void sub_1420fcb30(void)
{
    float v1, v4, v8, v9, v12, v16, v20;
    void *v2, *v5, *v15, *v19;
    bool v3;
    int32_t v6;
    uint128_t v7, v10, v13, v17, v21;
    uint32_t v11, v14, v18, v22;
    uint8_t local_78[64];

    v1 = *(float_u *)&g_149e26a24;
    v2 = *(ptr_u *)&g_149e26a18;
    v3 = v2 == NULL;
    if (v3) {
        v4 = -100.0f;
    } else {
        v4 = f32_max_x86(-100.0f, v1);
    }
    v5 = *(ptr_u *)&g_149e26a28;
    if (v5 != NULL) {
        v4 = f32_max_x86(v4, *(float_u *)&g_149e26a34);
        v6 = 2 - (uint32_t)v3;
    } else {
        v6 = v2 != NULL;
    }
    if (*(uint64_u *)&g_149e26a38 != 0) {
        v4 = f32_max_x86(v4, *(float_u *)&g_149e26a44);
        v6 = v6 + 1;
    }
    if (*(uint64_u *)&g_149e26a48 != 0) {
        v4 = f32_max_x86(v4, *(float_u *)&g_149e26a54);
        v6 = v6 + 1;
    }
    v7 = exp2f(v4 * 0.1660964f);
    if (v6 == 0) {
        return;
    }
    v8 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 99.0f) & v7));
    if (!(v8 > 0.0f)) {
        return;
    }
    v9 = v8 * (float)v6;
    *(float_u *)&g_149e2a964 = v9;
    if (!v3) {
        v10 = exp2f(v1 * 0.1660964f);
        v11 = *(uint32_u *)&g_149e26a20;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v1 + 99.0f) & (uint32_t)v10) / v9;
        sub_145272990(*(uint64_u *)v2, v11, local_78);
        v5 = *(ptr_u *)&g_149e26a28;
    }
    if (v5 != NULL) {
        v12 = *(float_u *)&g_149e26a34;
        v13 = exp2f(v12 * 0.1660964f);
        v14 = *(uint32_u *)&g_149e26a30;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v12 + 99.0f) & (uint32_t)v13) / v9;
        sub_145272990(*(uint64_u *)v5, v14, local_78);
    }
    v15 = *(ptr_u *)&g_149e26a38;
    if (v15 != NULL) {
        v16 = *(float_u *)&g_149e26a44;
        v17 = exp2f(v16 * 0.1660964f);
        v18 = *(uint32_u *)&g_149e26a40;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v16 + 99.0f) & (uint32_t)v17) / v9;
        sub_145272990(*(uint64_u *)v15, v18, local_78);
    }
    v19 = *(ptr_u *)&g_149e26a48;
    if (v19 != NULL) {
        v20 = *(float_u *)&g_149e26a54;
        v21 = exp2f(v20 * 0.1660964f);
        v22 = *(uint32_u *)&g_149e26a50;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v20 + 99.0f) & (uint32_t)v21) / v9;
        sub_145272990(*(uint64_u *)v19, v22, local_78);
    }
    return;
}
