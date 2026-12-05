#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dde10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/141bf62b0.h"

uint64_t sub_1458dde10(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v5;
    void *v2, *v7, *v8, *v11;
    struct s_1458dde10_32 *v3;
    uint16_t v4;
    bool v6;
    uint8_t v9;
    uint64_t v10, v12;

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
    if (*(uint8_t *)(v8 + 43) != 11) {
        return 0;
    }
    v9 = *(uint8_t *)(v8 + 44);
    if (v9 == 0) {
        return 0;
    }
    v10 = *(int16_u *)(v8 + 38);
    v11 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120) + 16);
    v12 = 0;
    while (*(uint32_u *)(v11 + ((uint64_t)(uint32_t)(v10 + v12) << 5) + 4) != a2) {
        v12 = v12 + 1;
        if (v9 == v12) {
            return 0;
        }
    }
    return sub_141bf62b0(a1, (uint32_t)v12, a3, a4);
}
