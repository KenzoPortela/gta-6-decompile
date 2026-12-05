#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205da00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14012c050.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1406d2230.h"

int32_t sub_14205da00(uint32_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v11;
    uint64_t v2, v3, v5, v8, v14, v16;
    struct s_14205da00_33 *v4;
    struct s_14205da00_35 *v6;
    uint16_t v7;
    struct s_14205da00_37 *v9;
    struct s_14205da00_38 *v10;
    void *v12, *v13, *v15;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
        return v1;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(a2 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4->f0xf8_64;
            v6 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v6->f0x10_8 == 6) {
                if ((uint16_t)(a2 >> 32) != 0xfffe) {
                    if (v6->f0x88_64 != 0) {
                        v7 = (uint16_t)sub_1403dc2f0(v4, a2 >> 32);
                        if (v7 == 0xffff) goto L_b10;
                        v5 = v5 & *(uint64_u *)(v6->f0x88_64 + ((uint32_t)v7 << 4));
                    }
                }
            }
            if ((v5 >> 19) & 1) {
                return v1;
            }
        }
    }
L_b10:
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(a2 >> 16)) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)v8;
    }
    if ((uint8_t)VCALL(v9, 22)(v9)   == 0) {
        return 0;
    }
    v10 = (struct s_14205da00_38 *)v9->f0x170_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x4ac_32;
    v12 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v13 = v12 + ((uint32_t)(uint16_t)v11 << 4);
    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v11 >> 16)) {
        v14 = 0;
    } else {
        v14 = *(uint64_u *)v13;
    }
    v15 = v12 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v15 + 8) != (uint16_t)(a1 >> 16)) {
        v16 = 0;
    } else {
        v16 = *(uint64_u *)v15;
    }
    if (v14 == v16) {
        return v1;
    }
    return 0;
}
