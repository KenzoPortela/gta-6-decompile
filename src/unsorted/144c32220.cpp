#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c32220.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1407c7600.h"
#include "unsorted/141a9b620.h"
#include "unsorted/144c31d50.h"

void class_146718d60::vf45()
{
    uint32_t v1, v3;
    struct s_144c32220_32 *v2;
    uint64_t v4, v5, v6, v7, v8, v10, v11;
    uint8_t v9, v12;
    uint8_t local_18[9];

    sub_141a9b770(((struct s_140337170_32 *)(local_18)), ((struct s_14005a140_33 *)(&g_14ab54e58)), 1);
    v1 = *(uint32_u *)&g_14ab54e80;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = v1 - 1;
        v4 = (((uint64_t)this >> 33) ^ (uint64_t)this) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = *(uint64_u *)&g_14ab54e88;
        v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
        v8 = *(uint64_u *)(v6 + (v7 << 4));
        if (((v8 == (uint64_t)this) | (v8 == 0)) != 0) {
            v9 = v8 != 0;
        } else {
            do {
                v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v3;
                v10 = v7 << 4;
                v11 = *(uint64_u *)(v6 + v10);
                v12 = v11 != 0;
            } while ((v12 & (v11 != (uint64_t)this)) != 0);
            v9 = v12;
        }
        if (v9 == 0) {
            v2 = NULL;
        } else {
            v2 = ((struct s_14007f130_32 *)(*(ptr_u *)(v6 + (v7 << 4) + 8)));
        }
    }
    if (*(uint8_t *)&local_18[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_18)));
    }
    if (v2 != NULL) {
        v2->f0x58_8 = v2->f0x58_8 | 0x40;
    }
    return;
}
