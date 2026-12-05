#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432d4c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/14432b500.h"
#include "unsorted/14432d460.h"
#include "unsorted/144f96a30.h"

int8_t class_1465c4dc0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14432d4c0_32 *v1;
    struct s_14432d4c0_33 *v2;
    struct s_14432d4c0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v9;
    struct s_14432d4c0_35 *v7;
    struct s_14432d4c0_36 *v8;

    v1 = (struct s_14432d4c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v2 = (struct s_14432d4c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14432d4c0_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x741eeb28)   == 0) goto continue_b8;
            v8 = (struct s_14432d4c0_36 *)sub_14432bb00(((struct s_140019090_34 *)(v7)), ((struct s_140214ba0_0 *)(v2)));
            if (v8 == NULL) {
                return 0;
            }
            v9 = sub_14432d580(v8->f0x10_32, ((void *)(v8->f0x18_64)), this->f0x10_32);
            return (uint8_t)v9 ^ this->f0x14_8;
        continue_b8:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b9:
        v3 = (struct s_14432d4c0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

struct class_14659e650 *class_1465c4dc0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbce20));
}

int32_t sub_14432d580(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 208;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (uint64_t)v8 * 12) != a3) goto continue_14432d5d8;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0;
                }
                return (uint32_t)*(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 208 + (uint64_t)(v8 & 0xf) * 12 + 24);
            continue_14432d5d8:
                v10 = (v7 - 1) & v7;
                v7 = v10;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}
