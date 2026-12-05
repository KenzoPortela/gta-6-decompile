#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409e780.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/14409e3b0.h"

uint64_t class_1465a34e0::vf4(struct s_140014650_34 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2, v3;
    void *v11, *v12;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1402fe490_32 *)(a2))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = this->f0x1c_32;
    v3 = a2->f0x1c_32 ^ v2;
    if ((v3 & 0x7fffffff) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (uint64_t)v2 & 0x7fffffff;
    if (v4 == 0) {
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = this->f0x20_64;
    v6 = a2->f0x20_64;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)this + 32;
    v8 = v6 == 1 ? 0 : v6 + (uint64_t)a2 + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v8, *(uint128_u *)v7)) & 7) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = 64;
    v10 = 1;
    v1 = 0;
    do {
        v11 = (void *)(v8 + v9);
        v12 = (void *)(v7 + v9);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v11)) - 48), *(uint128_u *)(((char *)(v12)) - 48))) & 7) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v11)) - 32), *(uint128_u *)(((char *)(v12)) - 32))) & 7) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v11)) - 16), *(uint128_u *)(((char *)(v12)) - 16))) & 7) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v10 >= v4);
        if (v4 << 6 == v9) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = v9 + 64;
        v10 = v10 + 1;
    } while ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v11, *(uint128_u *)v12)) & 7) == 0);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
