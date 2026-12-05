#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363e1c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140057650.h"
#include "unsorted/140070440.h"
#include "unsorted/1402b5680.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14363dd60.h"
#include "unsorted/14363df50.h"
#include "unsorted/14363e110.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1464841a0::vf1(struct s_1400704c0_1 *a2, struct s_1403c3260_34 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v6;
    void *v3, *v7;
    uint64_t v4, v8, v11;
    struct s_14363e1c0_2 *v5;
    struct s_14363e1c0_32 *v9;
    uint8_t v10;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a7;
    v4 = VCALL(a3, 5)(a3, 0x4f210523);
    v5 = (uint8_t)v4 != 0 ? a3 : NULL;
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v6 = this->f0xc_32;
    if (v6 == 0) {
        return v4;
    }
    v7 = (void *)this->f0x10_64;
    if (v2 == v1) {
        v8 = 0;
        for (;;) {
            v4 = ((uint64_t)(sub_14363e370(v5->f0x124_32, ((void *)(v5->f0x128_64)), *(uint64_u *)(((char *)(v7)) + v8))));
            if (v4 == 0) goto continue_b14;
            v9 = (struct s_14363e1c0_32 *)VCALL(v4, 4)(v4, a2);
            v10 = v9 == NULL;
            if (((v9 == a4) | v10) != 0) {
                v4 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
                goto continue_b14;
            }
            v4 = sub_14363df50(a2, a3, v9, v2, v1, ((uint64_t)(v3)));
            if ((uint8_t)v4 == 0) {
                v4 = sub_1402b5680(((struct s_1401a3360_32 *)(((char *)(v3)) + 16 + (uint64_t)*(uint32_u *)v3 * 2520)), v9->f0x10_32);
            }
        continue_b14:
            v8 = v8 + 8;
            if ((uint64_t)v6 << 3 == v8) {
                return v4;
            }
        }
    }
    v11 = 0;
    do {
        v4 = ((uint64_t)(sub_14363e370(v5->f0x124_32, ((void *)(v5->f0x128_64)), *(uint64_u *)(((char *)(v7)) + v11))));
        if (v4 == 0) goto continue_b7;
        v4 = VCALL(v4, 4)(v4, a2);
        if (((v4 == (uint64_t)a4) | (v4 == 0)) == 0) {
            v4 = sub_14363df50(a2, a3, ((struct s_14363dd60_32 *)(v4)), v2, v1, ((uint64_t)(v3)));
        }
    continue_b7:
        v11 = v11 + 8;
    } while ((uint64_t)v6 << 3 != v11);
    return v4;
}

struct class_14659e650 *class_1464841a0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b701e8));
}

void *sub_14363e370(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14363e370_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(a2)) + v1)));
        if (v2 != NULL && v2->f0x8_64 == a3) {
            return (void *)v2;
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return NULL;
}
