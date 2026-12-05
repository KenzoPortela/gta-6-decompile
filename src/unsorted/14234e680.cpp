#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234e680.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/14234e260.h"

int8_t class_1461b3ea0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234e7c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b3ea0__vf4(uint64_t a1, void *a2)
{
    sub_14234e7c0(a2);
    return a2;
}

void *class_1461b3ea0::vf20(void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x190_32;
    if (v1 == 0) {
        return a2;
    }
    v2 = this->f0x188_32;
    v3 = (void *)this->f0x198_64;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != v2) goto continue_14234e77a;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return a2;
                }
                *(uint32_u *)a2 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                return a2;
            continue_14234e77a:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return a2;
}

void sub_14234e7c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862e98;
    return;
}
