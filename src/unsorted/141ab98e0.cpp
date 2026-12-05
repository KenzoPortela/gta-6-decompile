#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab98e0.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140dcb910.h"
#include "unsorted/144d9dab0.h"

int32_t class_146301060::vf1(struct s_140003340_34 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v5, *v9;
    uint128_t v6, v10;

    if ((uint8_t)sub_141ab99e0(a2->f0x10_32) == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)this)) + 128;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = this->f0x1b0_32;
        v1 = (rdi & 0xffffffffffffff00) | 2;
        if (v3 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            return v1;
        }
        v4 = a2->f0x10_32;
        v5 = (void *)this->f0x1c0_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v3 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 1296;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 80) != v4) goto continue_141ab9978;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                        return v1;
                    }
                    v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(2 - (*(uint8_t *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 1296 + (v13 & 0xf) * 80 + 93) == 1));
                    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
                    return v1;
                continue_141ab9978:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    }
    return v1;
}

int8_t sub_141ab99e0(uint32_t a1)
{
    return (a1 == 0x2451f726) | (a1 == 0x69e0b8df);
}
