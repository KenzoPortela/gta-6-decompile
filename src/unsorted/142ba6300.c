#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba6300.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14013f690.h"
#include "unsorted/1403e0520.h"
#include "unsorted/140695b10.h"
#include "unsorted/1407cca10.h"
#include "unsorted/140867100.h"
#include "unsorted/140867120.h"
#include "unsorted/142b97db0.h"
#include "unsorted/14428ba90.h"
#include "unsorted/1442a9280.h"

void sub_142ba6300(struct class_14633bd40 *a1, uint64_t a2)
{
    struct s_142ba6300_32 *rsi;
    uint32_t v1, v6, v10, v19;
    uint8_t v2, v7, v9, v11, v15, v20;
    struct s_142ba6300_33 *v3;
    uint64_t v4, v5, v8, v18, v21;
    void *v12;
    struct s_142ba6300_34 *v13;
    struct s_142ba6300_32 *v14;
    bool v16;
    struct s_142ba6300_36 *v17;
    struct s_14428c460_0 *v22;
    struct s_142ba6300_37 *v23;
    int32_t v24;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = 1 << ((uint8_t)a2 & 7);
    v3 = (struct s_142ba6300_33 *)a1->f0x68_64;
    v4 = (a2 & 0xffffffffffffff00) | v2;
    v5 = (uint64_t)v1 * 56;
    do {
        v6 = v3->f0x14_32;
        if ((uint8_t)sub_140867340(v6) != (uint8_t)a2) goto continue_b12;
        v7 = v3->f0x29_8;
        v4 = (v4 & 0xffffffffffffff00) | v7;
        v8 = v3->f0x30_64;
        if (v7 == 5) goto continue_b12;
        v9 = v3->f0x28_8;
        v10 = ((uint64_t)rsi & 0xffffffffffffff00) | v9;
        v11 = (v9 >> 4) & (v8 != 0);
        if ((((uint8_t)(v4 - 5) < 254) | v11) == 0) {
            v4 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
            rsi = (struct s_142ba6300_32 *)(uint64_t)v10;
            goto continue_b12;
        }
        v12 = (void *)a1->f0x8_64;
        v13 = (struct s_142ba6300_34 *)sub_140695b10(v12, (uint8_t)a2, v6);
        if (v13 == NULL) {
            sub_140867100(a1, v3, 1);
            v4 = __clobbered_rdx;
            rsi = (struct s_142ba6300_32 *)(uint64_t)v10;
        } else {
            if ((uint8_t)(v3->f0x29_8 - 2) > 2) {
                v4 = __clobbered_rdx;
                rsi = (struct s_142ba6300_32 *)(uint64_t)v10;
                goto continue_b12;
            }
            v14 = (struct s_142ba6300_32 *)v3->f0x0_64;
            if ((uint8_t)sub_1442a9280(v13->f0x40_64, v14) != 0) {
                v4 = __clobbered_rdx;
                rsi = (struct s_142ba6300_32 *)(uint64_t)v10;
                goto continue_b12;
            }
            if (v14->f0x1a_8 == 2) {
                v15 = v9 & 0x10;
                v16 = v15 != 0;
                v17 = *(ptr_u *)(*(uint64_u *)v12 + 32);
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v17->f0x60_64;
                }
                if ((uint8_t)sub_142b97db0(v18, v3->f0x18_64, -(int32_t)v16 | (uint32_t)v8, (uint8_t)(-(int32_t)v16 | (uint8_t)(v8 >> 32))) == 0) {
                    sub_140867120(a1, v3, 0);
                    v4 = __clobbered_rdx;
                    rsi = (struct s_142ba6300_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)-v15);
                    goto continue_b12;
                }
            }
            v3->f0x29_8 = 1;
            a1->f0x179_8 = a1->f0x179_8 | v2;
            rsi = (struct s_142ba6300_32 *)v3->f0x0_64;
            v19 = v3->f0x14_32;
            v20 = rsi->f0x1a_8;
            v21 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(v20, v19) << 1) + 436;
            *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
            if (v20 != 1) {
                v4 = v19;
                goto continue_b12;
            }
            v22 = (struct s_14428c460_0 *)a1->f0xf0_64;
            if (v22 == NULL) {
                v4 = v19;
                goto continue_b12;
            }
            v23 = (struct s_142ba6300_37 *)rsi->f0x218_64;
            if (v23 == NULL) {
                v4 = v19;
            } else {
                v24 = v23->f0x0_32;
                sub_14428c460(v22, v24 != 1 ? v24 + (uint64_t)v23 : 0, v23->f0x8_8);
                v4 = __clobbered_rdx;
            }
        }
    continue_b12:
        v3 = (void *)v3 + 56;
        v5 = v5 - 56;
    } while (v5 != 0);
    return;
}
