#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142080a10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140299090.h"
#include "unsorted/14159ee60.h"

void sub_142080a10(uint64_t a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2;
    uint128_t v3;
    bool v4, v7;
    uint8_t v5;
    void *v6;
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
    v5 = a6;
    v6 = (void *)a5;
    v7 = f32_lessgreater(as_f32((uint32_t)a4), -1.0f);
    if (!v7 && !v4) {
        a4 = 0x3f800000;
    }
    *(uint128_t *)local_58 = v3;
    *(uint32_u *)&local_58[16] = a4;
    *(uint8_t *)&local_58[20] = v7 | v4;
    *(uint8_t *)&local_58[21] = 1;
    *(uint64_u *)&local_58[24] = 0;
    local_68 = 0;
    local_78 = *(uint128_t *)v6;
    local_88 = *(uint128_t *)a2;
    sub_14159ee60(a1, &local_88, local_58, &local_78, v5, 0xffffffff00000000, &local_68, 0, 0);
    return;
}
