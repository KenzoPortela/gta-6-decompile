#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a0ad0.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141079700.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

uint64_t sub_1420a0ad0(struct s_1420a0ad0_0 *a1, void *a2)
{
    struct s_1420a0ad0_32 *v1;
    uint32_t v2, v5, v6, v11, v13;
    uint8_t v3;
    struct s_1420a0ad0_33 *v4;
    uint64_t v7, v8, v10, v14, v15, v17, v18, v19;
    void *v9, *v12;
    struct s_1420a0ad0_34 *v16;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = (struct s_1420a0ad0_32 *)sub_144f61e80(&local_4c);
    v2 = local_4c;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420a0ad0_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x344_8;
    if (v3 == 7) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_1420a0ad0_33 *)sub_144f61f30(local_4c);
    local_48 = 0x3f824810dff909eb;
    v5 = v4->f0x248_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = v4->f0x250_64;
        v8 = v6 & 0xdff909eb;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != 0 && v10 != 0x3f824810dff909eb) {
            do {
                v8 = (uint32_t)(((v8 << 4) + (v7 + 16) - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint64_u *)v9;
            } while (v10 != 0x3f824810dff909eb && v10 != 0);
        }
        if (v10 != 0) {
            v11 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                if (v5 == v11) break;
                v12 = (void *)(v7 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_1420a0bbb;
                if (v11 == v5) break;
                v1 = *(ptr_u *)(v12 + 8);
                if (v1 != NULL) goto L_b19;
                return v5;
            continue_1420a0bbb:
                v11 = v11 + 1;
            }
        }
    }
    v1 = (struct s_1420a0ad0_32 *)sub_140c275f0(v4->f0x270_64, 0x3f824810dff909eb);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140c27880((void *)v4 + 584, local_40, &local_48);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v1;
    }
L_b19:
    v13 = a1->f0x4_32;
    v1 = (struct s_1420a0ad0_32 *)sub_140aeb590(v13, v13, v1);
    *(ptr_u *)a2 = v1;
    v14 = *(uint64_u *)&g_14abce178;
    if (v14 <= (uint64_t)v1 && v14 + 0x1fffff >= (uint64_t)v1) {
        v15 = *(uint64_u *)&g_14abce1e8;
        v1 = a2 - v15;
        if ((((uint64_t)v1 > 0xffffff) | ((uint64_t)a2 < v15)) == 0) {
            v1 = (struct s_1420a0ad0_32 *)((uint64_t)v1 >> 9);
            *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
        }
    }
    if (a1->f0x4_32 != 0) {
        v16 = *(ptr_u *)a2;
        v17 = 0;
        v18 = 8;
        do {
            v19 = a1->f0x8_64 + v18;
            sub_141079700((void *)v16 + 40 + v16->f0x10_32 * (uint32_t)v17, *(uint64_u *)(v19 - 8), *(uint64_u *)v19);
            v1 = (struct s_1420a0ad0_32 *)(uint64_t)a1->f0x4_32;
            v17 = v17 + 1;
            v18 = v18 + 16;
        } while (v17 < (uint64_t)v1);
    }
    return (uint64_t)v1;
}
