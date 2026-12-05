#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409efa0.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/14409ec70.h"

int8_t class_1465a33f0::vf4(struct s_140014650_34 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    void *v9, *v10;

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
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)v6)) & 7) != 0) {
        return 0;
    }
    v8 = 0;
    v9 = (void *)(v7 + 16);
    v10 = (void *)(v6 + 16);
    for (;;) {
        if (v3 - 1 == v8) {
            v8 = v3;
            break;
        }
        v8 = v8 + 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v9, *(uint128_u *)v10)) & 7) != 0) break;
        v9 = ((char *)(v9)) + 16;
        v10 = ((char *)(v10)) + 16;
    }
    return v8 >= v3;
}
