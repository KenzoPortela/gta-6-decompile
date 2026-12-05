#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141478470.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1451b46d0.h"

int32_t sub_141478470(uint32_t a1)
{
    uint32_t v1, v5, v13;
    void *v2, *v7, *v8, *v10, *v14, *v15;
    struct s_141478470_32 *v3;
    uint16_t v4;
    bool v6;
    uint8_t v9;
    uint64_t v11, v12;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if (((v4 != 0) | v6) == 0) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint64_t)v5 * 52;
    if ((*(uint8_t *)(v8 + 12) & 0x10) == 0 && (*(uint8_t *)(v8 + 16) & 4) == 0) {
        return 0;
    }
    v9 = *(uint8_t *)(v8 + 44);
    if (v9 == 0) {
        return 1;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120) + 16);
    v11 = *(int16_u *)(v8 + 38);
    v12 = v9;
    for (;;) {
        v13 = *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v11 << 5) + 4);
        v14 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v13 << 3) + 3120);
        if (v14 == NULL) break;
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) break;
        if (sub_1451b68d0(v2, *(uint32_u *)(v15 + (uint64_t)(v13 >> 16) * 52 + 20), a1) == 0) break;
        if (v12 == 1) {
            return 1;
        }
        v11 = v11 + 1;
        v12 = v12 - 1;
    }
    return 0;
}
