#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432d2c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/14432b500.h"
#include "unsorted/14432d260.h"
#include "unsorted/144f96a30.h"

int32_t class_1465c4e20::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14432d2c0_32 *v1;
    struct s_14432d2c0_33 *v2;
    struct s_14432d2c0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    struct s_14432d2c0_35 *v7;
    struct s_14432d2c0_36 *v8;

    v1 = (struct s_14432d2c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v2 = (struct s_14432d2c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14432d2c0_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x741eeb28)   == 0) goto continue_b8;
            v8 = (struct s_14432d2c0_36 *)sub_14432bb00(((struct s_140019090_34 *)(v7)), ((struct s_140214ba0_0 *)(v2)));
            if (v8 == NULL) {
                return 0;
            }
            return sub_14432d390(v8->f0x0_32, ((void *)(v8->f0x8_64)), this->f0x10_32, this->f0x14_32);
        continue_b8:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b9:
        v3 = (struct s_14432d2c0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

int8_t sub_14432d390(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v11, v12;
    void *v4;
    uint64_t v10;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 272;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (v8 << 4)) != a3) goto continue_14432d3eb;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0;
                }
                if (a4 == -1) {
                    return 1;
                }
                v10 = ((v8 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v9 >> 4) * 272);
                if (a4 != 0) {
                    return *(uint32_u *)&g_14a943768 - *(uint32_u *)(v10 + 28) < a4;
                }
                v11 = *(uint32_u *)(v10 + 24);
                return v11 == *(uint32_u *)&g_14abbef44;
            continue_14432d3eb:
                v12 = (v7 - 1) & v7;
                v7 = v12;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}
