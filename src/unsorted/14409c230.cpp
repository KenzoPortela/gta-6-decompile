#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409c230.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/14409be60.h"

int8_t class_1465a37b0::vf4(struct s_140014650_34 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v11;
    uint128_t v8, v9, v10, v14, v15;
    void *v12, *v13;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1402fe490_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = this->f0x20_64;
    v5 = a2->f0x20_64;
    v6 = v4 == 1 ? 0 : v4 + (uint64_t)this + 32;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)a2 + 32;
    v8 = *(uint128_t *)v6;
    v9 = *(uint128_t *)v7;
    if (((uint8_t)((v_eq32x4(v9, v8) ^ v_eq32x4(a4, a4)) >> 96) & 1) != 0) {
        return 0;
    }
    v10 = v_fcmp_oeq32x4(v8, v9);
    if (((uint8_t)movemask32x4(v10) & 7) != 7) {
        return 0;
    }
    v11 = 0;
    v12 = (void *)(v7 + 16);
    v13 = (void *)(v6 + 16);
    for (;;) {
        if (v3 - 1 == v11) {
            v11 = v3;
            break;
        }
        v14 = *(uint128_t *)v12;
        v15 = *(uint128_t *)v13;
        v11 = v11 + 1;
        if (((uint8_t)((v_eq32x4(v14, v15) ^ v_eq32x4(v10, v10)) >> 96) & 1) != 0) break;
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, v14)) & 7) != 7) break;
        v12 = ((char *)(v12)) + 16;
        v13 = ((char *)(v13)) + 16;
    }
    return v11 >= v3;
}
