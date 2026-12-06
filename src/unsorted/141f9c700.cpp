#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9c700.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140113ab0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1408866d0.h"
#include "unsorted/140dbd340.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b10.h"
#include "unsorted/141489420.h"
#include "unsorted/14246a7a0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/145245780.h"

void sub_141f9c700(struct class_146273850 *a1, struct s_140113ab0_1 *a2)
{
    struct s_141f9c700_32 *v1;
    struct s_140493a30_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_268[80];

    v1 = (struct s_141f9c700_32 *)sub_1408866d0(a1);
    if (v1 == NULL) {
        return;
    }
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            v2 = (struct s_140493a30_0 *)sub_145245780(a1);
            if ((uint8_t)sub_1414895b0(a2, v2) != 0) {
                v3 = sub_1410a9b10(v2);
                sub_14246aa90(local_268, (uint32_t)v3, v2);
                v4 = *(uint64_u *)&g_146df5b88;
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_146df5b88 = v5;
                *(uint32_u *)&local_268[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.022888184f) + 750;
                sub_140365c60(local_268);
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
            }
        }
    }
    return;
}
