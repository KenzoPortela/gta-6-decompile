#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14398f840.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140202200.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140434cb0.h"
#include "unsorted/140434eb0.h"
#include "unsorted/140e9cf90.h"
#include "unsorted/140e9d2a0.h"
#include "unsorted/14398f570.h"
#include "unsorted/1451dc340.h"
#include "unsorted/1454bfbe0.h"

void sub_14398f840(struct s_14398f840_0 *a1, void *a2, void *a3, struct s_14398f840_3 *a4, uint32_t a5, uint8_t a6)
{
    int32_t v1;
    uint8_t v2, v3;
    uint32_t v4, v6, v10, v11, v14, v15, v16, v17, v18, v20;
    struct s_14398f840_32 *v5;
    struct s_140434cb0_1 *v7;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_140434eb0_0 *v19;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x588_8;
    if ((uint8_t)sub_1454bfbe0(a1->f0xfc_8, v3) == 0 || (v3 & 8) == 0) {
        return;
    }
    v4 = *(uint32_u *)a2;
    if (v4 == 0 || *(uint32_u *)a3 == 0) {
        return;
    }
    if (a4->f0x1c_8 == 0 && (int32_t)a1->f0xf0_32 > v1) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab73ae8;
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = (void *)v5->f0x28_64;
        v9 = (uint8_t)v4 & 0x7f;
        v10 = v4 >> 7;
        for (;;) {
            v11 = v10 & (v6 - 1);
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != v4) goto continue_14398f923;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        v7 = NULL;
                        goto break_b18;
                    }
                    v7 = (struct s_140434cb0_1 *)sub_1403854c0(v8 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20, a3);
                    goto break_b18;
                continue_14398f923:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v7 = NULL;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b18:
    v19 = (struct s_140434eb0_0 *)sub_1451dc340(a1->f0x8_64);
    sub_140434cb0(a1, v7, 0.0);
    if (v19 == NULL) {
        sub_14398f570(a1, a4, v7); return;
    }
    if (v7 == NULL) {
        if (v2 != 0) {
            v20 = (uint32_t)sub_140e9d2a0(a1->f0x8_64 & 0xfffffffffffffff0);
            sub_140e9d230((void *)v19 + 664, a4->f0x1c_8, *(uint32_u *)a2, *(uint32_u *)a3, a4->f0x8_32, v20);
        }
    } else if ((uint32_t)sub_140434eb0(v19, v7, a4, 0) != 0 && a4->f0x1c_8 == 0) {
        a1->f0xec_64 = ((uint64_t)(uint32_t)v1 << 32) | 0xd775d10b;
    }
    return;
}
