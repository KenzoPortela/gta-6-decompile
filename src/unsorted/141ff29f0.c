#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff29f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140300360.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140d34ae0.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140e826c0.h"
#include "unsorted/140fccd90.h"
#include "unsorted/1413199d0.h"
#include "unsorted/143076740.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145440e00.h"
#include "unsorted/145b69020.h"

uint128_t sub_141ff29f0(struct class_1463c0050 *a1)
{
    uint128_t xmm0;
    struct s_141ff29f0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v12, v13, v14;
    struct s_1413199d0_1 *v3;
    uint128_t v8;
    struct s_141ff29f0_33 *v11;
    void *v15;
    uint32_t local_2c;

    v1 = (struct s_141ff29f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return xmm0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return xmm0;
    }
    v2 = ((int8_t (*)(FD_ANYARGS))sub_144f3e8f0)(  &xmm0);
    if ((uint8_t)v2 == 0) {
        return xmm0;
    }
    v3 = (struct s_1413199d0_1 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v3 == NULL) {
        return xmm0;
    }
    v4 = sub_140dcee40(v1, a1->f0x2d8_32);
    if (v4 == 0 || (*(uint8_t *)(v4 + 6) & 0x20) == 0) {
        return xmm0;
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_14307b010)(a1, v1,   &xmm0);
    if ((uint32_t)v5 != -1) {
        if (a1->f0x550_32 != (uint32_t)v5) {
            v6 = ((int32_t (*)(FD_ANYARGS))sub_145b69020)(v1, (uint32_t)v5, v3, sub_140fcd130(a1->f0x1e0_64),   &xmm0);
            if ((uint32_t)v6 != 0) {
                return xmm0;
            }
            if (*(uint8_t *)&g_1492de749 != 1) {
                v7 = 0;
                v8 = *(uint32_u *)&g_1492de750;
            } else {
                v7 = 1;
                v8 = 0xbf800000;
            }
            return sub_1430846b0(a1, (uint32_t)v5, v7, v8);
        }
        sub_140dcf0a0(&local_2c, sub_140a09cc0(a1->f0x138_64, a1->f0x140_16), v1);
        v9 = ((int8_t (*)(FD_ANYARGS))sub_140dcf0f0)(local_2c,   &xmm0);
        if ((uint8_t)((uint32_t)v5 != 2) == (uint8_t)v9) {
            return xmm0;
        }
    }
    if (a1->f0x24c_32 != 1) {
        return xmm0;
    }
    v10 = ((int8_t (*)(FD_ANYARGS))sub_140e826c0)(a1,   &xmm0);
    if ((uint8_t)v10 != 0 && *(uint8_t *)&g_1492de74b == 1 && (*(uint8_t *)(v4 + 5) & 0x10) == 0) {
        return xmm0;
    }
    v11 = (struct s_141ff29f0_33 *)a1->f0x3f0_64;
    if (v11 == NULL || (v11->f0x3b_8 & 1) == 0) {
        v12 = ((int32_t (*)(FD_ANYARGS))sub_140d34ae0)(a1, 0,   &xmm0);
        if ((uint8_t)v12 == 0 && (a1->f0x538_8 & 8) == 0) {
            v13 = ((int32_t (*)(FD_ANYARGS))sub_140300360)(a1,   &xmm0);
            if ((uint8_t)v13 == 0 || *(uint8_t *)&g_1492de74a == 0) {
                v14 = ((int8_t (*)(FD_ANYARGS))sub_140e826c0)(a1,   &xmm0);
                if ((uint8_t)v14 == 0 || *(uint8_t *)&g_1492de74c != 1) {
                    return xmm0;
                }
            }
        }
    }
    a1->f0x228_32 = *(uint32_u *)&g_14abbef40;
    v15 = (void *)(v4 + 9);
    *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
    return xmm0;
}
