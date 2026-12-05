#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143015420.h"
#include "unsorted/1409b1520.h"
#include "unsorted/14127e960.h"

void *sub_143015420(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v6;
    uint32_t v3, v4, v7, v8, v9, v10, v12, v16;
    void *v5, *v13;
    uint64_t v11, v15;
    struct s_143015530_1 *v14;

    v1 = a5;
    if (a1 == 0) {
        return NULL;
    }
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = a2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != a3) goto continue_14301548b;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    return NULL;
                }
                v11 = (uint64_t)a2 + (uint64_t)(v10 >> 4) * 400 + (uint64_t)(v9 & 0xf) * 24;
                v12 = *(uint32_u *)(v11 + 28);
                if (v12 == 0) {
                    return NULL;
                }
                v13 = *(ptr_u *)(v11 + 32);
                v14 = NULL;
                v15 = (uint64_t)v12 * 312;
                do {
                    if ((uint8_t)sub_14127e960(v13, a4, v1) == 0) goto continue_b15;
                    if (v14 != NULL) {
                        if ((uint8_t)sub_143015530(v13 + 272, v14) == 0) goto continue_b15;
                    }
                    v14 = v13 + 272;
                continue_b15:
                    v13 = v13 + 312;
                    v15 = v15 - 312;
                } while (v15 != 0);
                return (void *)v14;
            continue_14301548b:
                v16 = (v8 - 1) & v8;
                v8 = v16;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return NULL;
        }
        v3 = v4 + 1;
    }
}

int8_t sub_143015530(struct s_143015530_0 *a1, struct s_143015530_1 *a2)
{
    uint64_t rax;
    uint16_t v1, v2, v3, v4;
    uint8_t v5;
    int32_t v6;

    v1 = a1->f0x14_16;
    if (v1 != 0) {
        v2 = v1;
    } else {
        rax = sub_1409b1520(a1->f0x18_32);
        v2 = rax;
    }
    v3 = a2->f0x14_16;
    if (v3 != 0) {
        v4 = v3;
    } else {
        rax = sub_1409b1520(a2->f0x18_32);
        v4 = rax;
    }
    if (v2 > v4) {
        v5 = 1;
    } else if (v2 >= v4) {
        v6 = a1->f0x8_32;
        v5 = v6 > (int32_t)a2->f0x8_32;
    } else {
        v5 = 0;
    }
    return v5;
}
