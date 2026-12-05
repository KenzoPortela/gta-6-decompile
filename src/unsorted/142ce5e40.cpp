#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce5e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1406dd590.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/142ce5dd0.h"
#include "unsorted/142ce6080.h"
#include "unsorted/143065af0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1458f1990.h"
#include "unsorted/145e6dad0.h"

void class_14635abe0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142ce5e40_33 *v2;
    uint64_t v5;
    uint16_t v6;
    uint8_t v7;
    uint8_t local_30[11];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        v6 = this->f0x8_16;
        v7 = this->f0xa_8;
        *(uint64_u *)local_30 = v5 + v3 * v2->f0x8_32;
        *(uint16_u *)&local_30[8] = v6;
        *(uint8_t *)&local_30[10] = v7;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
            sub_142ce5f30(((struct s_142ce5f30_0 *)(local_30)));
        } else {
            *(ptr_u *)local_20 = local_30;
            *(ptr_u *)&local_20[8] = (void *)sub_142ce5f20;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_142ce5f20(struct s_142ce5f30_0 *a1)
{
    sub_142ce5f30(a1); return;
}

void sub_142ce5f30(struct s_142ce5f30_0 *a1)
{
    uint32_t v1, v4;
    struct s_142ce5f30_33 *v2;
    struct s_142ce5f30_34 *v3;
    struct s_142ce5f30_35 *v5;
    struct s_142ce5f30_32 *v6;
    struct s_1430660b0_0 *v7;
    uint8_t v8;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_142ce5f30_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142ce5f30_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 451);
        if (v3 == NULL) {
            v3 = (struct s_142ce5f30_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x658_64)), 451);
            if (v3 == NULL) goto L_142ce5f82;
        }
        sub_145e6dad0(v3, 0, 0, a1->f0x9_8);
        if (a1->f0xa_8 != 1) {
            return;
        }
        v4 = v3->f0x178_32;
        if ((v4 >> 17) & 1) {
            return;
        }
        v3->f0x178_32 = v4 | 0x20000;
        return;
    }
L_142ce5f82:
    v5 = (struct s_142ce5f30_35 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452fec40(v5->f0xd0_32, ((struct class_1463c0040 *)(v5->f0x1e0_64)), 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1458f1990(v5) != 0) {
        return;
    }
    v6 = (struct s_142ce5f30_32 *)a1->f0x0_64;
    if (a1->f0x9_8 == 1) {
        v7 = (struct s_1430660b0_0 *)sub_140d6b730(v6->f0x9c_32, 0, 0);
        if (v7 != NULL) {
            sub_1430660b0(v7, 1, 8, 0, 0);
            return;
        }
    }
    *(ptr_u *)local_48 = v6;
    v8 = a1->f0x8_8;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_142ce6080;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint8_t *)&local_48[8] = v8;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}
