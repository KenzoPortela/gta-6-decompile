#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14446d080.h"
#include "unsorted/140007b80.h"
#include "unsorted/140019da0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/14157ade0.h"
#include "unsorted/14190fd20.h"
#include "unsorted/142dddbe0.h"
#include "unsorted/142e04cf0.h"
#include "unsorted/142e054b0.h"
#include "unsorted/1457dccf0.h"

int8_t sub_14446d080(struct s_14446d080_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v8;
    void *v2, *v6;
    struct s_14446d080_32 *v5;
    int32_t v7;
    uint8_t v9;
    uint32_t v10;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = *(ptr_u *)a2;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v3;
    if (v1 == 0) {
        return 0 & (uint8_t)v3;
    }
    v4 = sub_14133bbd0(local_28);
    if (v4 == 0) {
        v3 = __clobbered_rcx;
        return 0 & (uint8_t)v3;
    }
    sub_14157ade0(local_28, v4);
    v5 = (struct s_14446d080_32 *)sub_14055a9a0(local_28);
    if (v5 == NULL) {
        v3 = __clobbered_rcx;
        return 0 & (uint8_t)v3;
    }
    v6 = v2 + 8;
    v7 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)a2 + 24);
    if (v7 < 1081223056) {
        if (v7 == -2066252033) {
            v8 = VCALL(v5, 0)(v5, 7);
            if ((uint8_t)v8 == 0) {
                v9 = 1;
                return v9 & (uint8_t)0;
            }
            ((void (*)(FD_ANYARGS))sub_1457dccf0)(v5, v6,   &v8);
            v5 = (struct s_14446d080_32 *)__clobbered_rcx;
        } else if (v7 == -1684211616) {
            v8 = VCALL(v5, 0)(v5, 11);
            if ((uint8_t)v8 == 0) {
                v9 = 1;
                return v9 & (uint8_t)0;
            }
            ((void (*)(FD_ANYARGS))sub_142de2500)(v5->f0x11c_32, v5->f0x120_64, v6,   &v8);
            v5 = (struct s_14446d080_32 *)__clobbered_rcx;
        } else {
            if (v7 != 728112203) {
                v9 = 0;
                return v9 & (uint8_t)__clobbered_rcx;
            }
            v8 = VCALL(v5, 0)(v5, 14);
            if ((uint8_t)v8 == 0) {
                v9 = 1;
                return v9 & (uint8_t)0;
            }
            ((int8_t (*)(FD_ANYARGS))sub_142e04cf0)(v5, v6,   &v8);
        }
    } else if (v7 > 1302376842) {
        if (v7 == 1450758447) {
            v8 = VCALL(v5, 0)(v5, 1);
            if ((uint8_t)v8 == 0) {
                v9 = 1;
                return v9 & (uint8_t)0;
            }
            ((void (*)(FD_ANYARGS))sub_141910010)(v5, v6,   &v8);
            v5 = (struct s_14446d080_32 *)__clobbered_rcx;
        } else {
            if (v7 != 1302376843) {
                v9 = 0;
                return v9 & (uint8_t)__clobbered_rcx;
            }
            v8 = VCALL(v5, 0)(v5, 2);
            if ((uint8_t)v8 == 0) {
                v9 = 1;
                return v9 & (uint8_t)0;
            }
            ((int8_t (*)(FD_ANYARGS))sub_142e054b0)(v5, v6,   &v8);
            v5 = (struct s_14446d080_32 *)__clobbered_rcx;
        }
    } else if (v7 == 1081223056) {
        v8 = VCALL(v5, 0)(v5, 8);
        if ((uint8_t)v8 == 0) {
            v9 = 1;
            return v9 & (uint8_t)0;
        }
        v10 = v5->f0xec_32;
        sub_140019da0(v10, v6);
        v5 = (struct s_14446d080_32 *)(uint64_t)v10;
    } else {
        if (v7 != 1131267217) {
            v9 = 0;
            return v9 & (uint8_t)__clobbered_rcx;
        }
        v8 = VCALL(v5, 0)(v5, 4);
        if ((uint8_t)v8 == 0) {
            v9 = 1;
            return v9 & (uint8_t)0;
        }
        ((void (*)(FD_ANYARGS))sub_1457dccf0)(v5, v6,   &v8);
        v5 = (struct s_14446d080_32 *)__clobbered_rcx;
    }
    v9 = 1;
    return v9 & (uint8_t)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
}
