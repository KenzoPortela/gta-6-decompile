#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142389130.h"
#include "unsorted/140ca3610.h"
#include "unsorted/142261740.h"
#include "unsorted/142386c90.h"
#include "unsorted/142389080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

int8_t class_1461cc340__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423892c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *class_1461cc340__vf1(uint64_t a1, void *a2)
{
    sub_1423892c0(a2);
    return a2;
}

struct class_1461cc340 *class_1461cc340::vf4(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461cc340::vf8()
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = sub_140ca3610(((char *)((void *)this)) + 16);
    v2 = this->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)this->f0x30_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != (uint32_t)v1) goto continue_14238926d;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                this->f0x20_32 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                return;
            continue_14238926d:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_1423892c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687aa38;
    return;
}
