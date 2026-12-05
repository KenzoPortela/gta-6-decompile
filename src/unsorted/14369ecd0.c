#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14369ecd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140040480.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1402a1950.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d2e5c0.h"
#include "unsorted/140e18c40.h"
#include "unsorted/141bd3ae0.h"
#include "unsorted/142b461b0.h"
#include "unsorted/144edd090.h"
#include "unsorted/144f9fd70.h"

int32_t class_1464e8410__vf50(uint64_t a1, void *a2)
{
    struct s_14369ecd0_32 *v1;
    uint32_t v2, v3;
    struct s_142b4c7b0_0 *v4;
    struct s_14369ecd0_33 *v5;
    uint64_t v6;
    struct s_144f9fed0_0 *v7;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1402a19a0(v2) != 0) {
        v3 = v2;
    } else {
        if ((uint8_t)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
            return 56;
        }
        v3 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_140e18f40(v3) != 0) {
        return 56;
    }
    if ((uint8_t)sub_140d0cb10(v1, 0, 0) != 0) {
        return 91;
    }
    v4 = (struct s_142b4c7b0_0 *)sub_140d2e5c0(v1->f0x30_8, v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = (struct s_14369ecd0_33 *)sub_141bd3ae0(v1);
    } else {
        v6 = sub_142b4c7b0(v4, 0);
        v5 = (struct s_14369ecd0_33 *)sub_141bd3ae0(v1);
        if ((int32_t)v6 > -1) goto L_b11;
    }
    if (v5->f0x0_64 == 0 || v5->f0x8_64 == 0) {
        return 229;
    }
L_b11:
    v7 = (struct s_144f9fed0_0 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xd8f68cc);
    if (v7 != NULL) {
        if ((uint8_t)sub_144f9fed0(v7) != 0) {
            return 229;
        }
    }
    return 1;
}
