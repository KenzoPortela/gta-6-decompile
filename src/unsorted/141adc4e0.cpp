#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141adc4e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140037de0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140c13960.h"
#include "unsorted/1416792d0.h"
#include "unsorted/142ad7ec0.h"
#include "unsorted/144d9dab0.h"

void class_14632da10::vf1(void *a2)
{
    uint16_t v1;
    struct s_141adc520_1 *v2;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (struct s_141adc520_1 *)this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 2) * 3;
        do {
            sub_141adc520(((struct s_141679b70_0 *)(*(uint64_u *)a2)), v2);
            v2 = ((struct s_141adc520_1 *)(((char *)((void *)v2)) + 12));
            v3 = v3 - 12;
        } while (v3 != 0);
    }
    return;
}

uint64_t sub_141adc520(struct s_141adc520_0 *a1, struct s_141adc520_1 *a2)
{
    struct s_141adc520_32 *v1;
    uint16_t v2;
    uint64_t v3, v5;
    void *v4, *v6;

    v1 = (struct s_141adc520_32 *)sub_141adc590(a2->f0x0_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2->f0x4_32 == 0) {
        v1->f0x5_8 = a2->f0x8_8 ^ 1;
    }
    v2 = a1->f0x60_16;
    if (v2 != a1->f0x62_16) {
        v3 = v2;
    } else {
        sub_142ad7ec0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 88)), (uint64_t)v2 + 16, v2);
        v3 = a1->f0x60_16;
    }
    v4 = (void *)a1->f0x58_64;
    v5 = (uint16_t)v3;
    a1->f0x60_16 = v3 + 1;
    v6 = ((char *)(v4)) + v5 * 12;
    *(uint32_u *)(((char *)(v6)) + 8) = a2->f0x8_32;
    *(uint64_u *)v6 = a2->f0x0_64;
    return v5 * 3;
}

void *sub_141adc590(uint32_t a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    void *v2, *v3, *v7;
    uint128_t v4, v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14928d860)));
    v1 = *(uint32_u *)&g_14928d850;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14928d858;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a1) goto continue_141adc60c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
                    return v2;
                }
                v2 = *(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
                return v2;
            continue_141adc60c:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
            return v2;
        }
        v5 = v6 + 1;
    }
}
