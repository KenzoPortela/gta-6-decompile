#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141436f60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010e990.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1403dc2f0.h"

int8_t sub_141436f60(uint64_t a1, float a2, float a3)
{
    struct s_141436f60_33 *v1;
    uint64_t v2, v3, v10, v11, v16, v17, v18;
    struct s_141436f60_34 *v4;
    struct s_141436f60_36 *v5, *v8;
    uint32_t v6, v9, v13, v14, v15, v19;
    uint16_t v7;
    void *v12;
    int32_t v20;
    uint8_t v21;

    if (!(a2 > a3)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v5 == NULL) {
                v3 = 0;
            } else if ((((uint16_t)(a1 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) != 0) {
                v6 = a1 >> 48;
                v3 = VCALL(v5, 9)(v5, v6 != 0xffff ? v6 : 0);
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v4, a1 >> 32);
                if (v7 == 0xffff) {
                    v3 = 0;
                } else if (v7 >= v5->f0x9a_16) {
                    v3 = 0;
                } else {
                    v8 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v8 == NULL) {
                        v3 = 0;
                    } else {
                        v9 = a1 >> 48;
                        v3 = VCALL(v8, 9)(v8, v9 != 0xffff ? v9 : 0);
                    }
                }
            }
        }
    }
    v10 = v3 & v1->f0x10_64;
    if (v10 >= v1->f0x18_32) {
        v10 = 0;
    }
    v11 = v1->f0x20_64 + v1->f0x1c_32 * v10;
    v12 = *(ptr_u *)(v11 + 16);
    v13 = *(uint32_u *)(v11 + 8) << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)v13 * 5;
    v17 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
    if (v17 == v16) {
        return 0;
    }
    v18 = v17 + 16;
    v19 = v13;
    do {
        v20 = *(uint32_u *)(v12 + v18);
        v21 = 1;
        if (v20 < 379347673) {
            if (v20 == -555719009 || v20 == -170936567) {
                return v21;
            }
        } else {
            if (v20 == 379347673 || v20 == 396344983) {
                return v21;
            }
            if (v20 == 899021105) {
                return v21;
            }
        }
        if (v14 == v13) {
            v19 = v13;
            goto continue_b36;
        }
        v19 = v14 + 1;
        for (;;) {
            if (v19 >= v13) {
                if (v19 == v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) goto continue_b36;
            v19 = v19 + 1;
        }
        v19 = v13;
    continue_b36:
        v18 = (uint64_t)(v19 >> 4) * 80 + ((uint64_t)(v19 & 0xf) << 2) + 16;
        v14 = v19;
    } while (v18 != v16 + 16);
    return 0;
}
