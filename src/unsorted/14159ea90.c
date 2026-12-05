#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159ea90.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140299090.h"
#include "unsorted/14159ee60.h"

void sub_14159ea90(uint64_t a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1, v2;
    uint128_t v3;
    bool v4, v10;
    uint8_t v5, v7, v8;
    uint32_t v6;
    void *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    v3 = *(uint128_t *)a3;
    if ((uint8_t)sub_140299090(v2) == 0) {
        return;
    }
    v4 = f32_unordered(as_f32((uint32_t)a4), -1.0f);
    v5 = a9;
    v6 = a8;
    v7 = a7;
    v8 = a6;
    v9 = (void *)a5;
    v10 = f32_lessgreater(as_f32((uint32_t)a4), -1.0f);
    if (!v10 && !v4) {
        a4 = 0x3f800000;
    }
    *(uint128_t *)local_58 = v3;
    *(uint32_u *)&local_58[16] = a4;
    *(uint8_t *)&local_58[20] = v10 | v4;
    *(uint8_t *)&local_58[21] = 0;
    *(uint32_u *)&local_58[28] = 0;
    *(uint32_u *)&local_58[24] = v6;
    local_68 = 0;
    local_78 = *(uint128_t *)v9;
    local_88 = *(uint128_t *)a2;
    sub_14159ee60(a1, &local_88, local_58, &local_78, v8, 0xffffffff00000000, &local_68, v7, v5);
    return;
}
