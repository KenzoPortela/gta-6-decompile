#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141deddc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006be10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140dcb910.h"
#include "unsorted/142928fd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1459a07f0.h"
#include "unsorted/145b678c0.h"
#include "unsorted/145b6c4c0.h"
#include "unsorted/145bc36e0.h"

void sub_141deddc0(struct s_141deddc0_0 *a1, uint32_t a2, struct s_141deddc0_2 *a3, struct s_141deddc0_3 *a4, uint64_t a5)
{
    struct class_146301060 *v1;
    uint32_t v2, v6;
    void *v3, *v8, *v10;
    uint64_t v4, v7, v9, v12, v13, v15;
    struct s_141deddc0_32 *v5;
    struct s_142929870_0 *v11;
    struct s_141deddc0_33 *v14;
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;

    v1 = (struct class_146301060 *)a5;
    sub_140004b40(a1);
    v2 = a1->f0x6c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x70_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5->f0x18_32 != a2 || v5->f0x0_8 == 0) goto continue_141dede09;
            v6 = v5->f0xc_32;
            if (v6 == v5->f0x8_32) {
                sub_145b6c4c0((void *)v5 + 8, (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = v5->f0xc_32;
            } else {
                v7 = v6;
            }
            v8 = (void *)v5->f0x10_64;
            v5->f0xc_32 = v7 + 1;
            if (v8 == NULL) goto L_b22;
            v9 = a4->f0x58_64;
            v10 = v8 + (uint64_t)(uint32_t)v7 * 104;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v10 + 15) & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v10 + 80) = a4->f0x50_64;
            *(uint64_u *)(v10 + 88) = v9;
            *(uint64_u *)(v10 + 96) = a4->f0x60_64;
            goto L_b22;
        continue_141dede09:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v11 = (struct s_142929870_0 *)sub_144d9c160(104);
    if (v11 != NULL) {
        v12 = a4->f0x50_64;
        if (v12 != 0) {
            v13 = a4->f0x60_64;
            if (v13 != 0) {
                *(uint64_u *)local_78 = ((uint64_t)a4 + 15) & 0xfffffffffffffff0;
                *(uint64_u *)&local_78[8] = v12;
                *(uint64_u *)&local_78[16] = a4->f0x58_64;
                *(uint64_u *)&local_78[24] = v13;
            } else {
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = *(uint64_u *)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
                *(uint128_u *)&local_78[16] = 0;
            }
        } else {
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
        }
        if ((int8_t)a3->f0xf_8 > -1) {
            sub_1401bd1f0(&local_58, a3->f0x0_64, a3->f0x8_16);
        } else {
            local_58 = *(uint128_u *)a3;
        }
        sub_142929870(v11, a2, &local_58, 0, local_78);
    }
    local_40 = (uint64_t)v11;
    sub_145bc36e0((void *)a1 + 104, &local_40);
    sub_1459a07f0(local_40);
    v14 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a1->f0x6c_32 - 1) << 3));
    v14->f0x50_64 = (uint64_t)v1;
    v14->f0x48_64 = (uint64_t)sub_1429299a0;
    sub_145b678c0(v14);
L_b22:
    sub_144d9dab0(a1);
    v15 = a4->f0x60_64;
    if (v15 == 0) {
        return;
    }
    ((fn_t)v15)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
}
