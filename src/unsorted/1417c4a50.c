#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c4a50.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/144adbe00.h"
#include "unsorted/144e404e0.h"
#include "unsorted/144f11d80.h"

uint64_t sub_1417c4a50(uint32_t a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v11;
    uint32_t v9;
    bool v12;
    uint16_t local_2c;
    uint16_t local_2a;

    local_2c = 0;
    local_2a = 0;
    sub_144e404e0(a1, &local_2c, &local_2a);
    v1 = local_2a;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_2c;
    v3 = ((uint64_t)v2 << 1) + (uint64_t)g_147bbb9e0;
    if (*(uint16_u *)v3 != v1) {
        return 0;
    }
    v4 = (uint64_t)((uint32_t)v2 >> 6) << 3;
    v5 = v4 + (uint64_t)g_147bbbc00;
    v6 = *(uint64_u *)v5;
    if (!((v6 >> ((uint64_t)v2 & 0x3f)) & 1)) {
        return v6;
    }
    v7 = v4 + (uint64_t)g_147bbbc20;
    v8 = (uint64_t)1 << ((uint8_t)v2 & 0x3f);
    if ((*(uint64_u *)v7 & v8) != 0) {
        return 1;
    }
    v6 = sub_1417c4b20(*(uint64_u *)(g_147bbc050 + ((uint64_t)v2 << 3)));
    if (*(uint16_u *)v3 != v1 || (*(uint64_u *)v5 & v8) == 0) {
        return v6;
    }
    v6 = *(uint64_u *)v7 & v8;
    if (v6 != 0) {
        return v6;
    }
    v9 = 2048;
    do {
        v10 = *(uint64_u *)v7;
        v11 = *(uint64_u *)v7;
        v12 = v10 == v11;
        *(uint64_u *)v7 = v12 ? v10 | v8 : v11;
        v6 = v12 ? v10 : v11;
        if (v10 == v11) {
            return v6;
        }
        v9 = v9 - 1;
    } while (v9 != 0);
    return v6;
}

uint64_t sub_1417c4b20(uint64_t a1)
{
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    local_30 = (uint64_t)&local_28;
    *(ptr_u *)local_20 = &local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144adead0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_144f11d80(local_20);
}
