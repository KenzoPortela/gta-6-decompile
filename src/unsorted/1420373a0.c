#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420373a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140651480.h"
#include "unsorted/140828960.h"
#include "unsorted/1408b7e10.h"
#include "unsorted/1409e33d0.h"
#include "unsorted/141147e20.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144faf080.h"
#include "unsorted/14522c450.h"

void sub_1420373a0(struct s_1420373a0_0 *a1)
{
    struct s_1420373a0_32 *v1;
    uint32_t v2, v4, v10, v11, v12;
    struct s_1420373a0_33 *v3;
    struct s_1411487a0_0 *v5;
    uint8_t v6;
    void *v7;
    struct s_1420373a0_34 *v8;
    uint64_t v9, v13;
    struct s_1420373a0_35 *v14;

    sub_1408299f0((void *)a1 + 48, 1);
    a1->f0x72_8 = 0;
    v1 = (struct s_1420373a0_32 *)sub_144db7a60(a1->f0x10_64);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420373a0_33 *)sub_144f12500(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x211_8 = v3->f0x211_8 & 0xbf;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1411487a0_0 *)sub_14522c450(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x30_64;
        v8 = (struct s_1420373a0_34 *)a1->f0x38_64;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
            v9 = sub_1411487a0(v5, v7);
            v10 = v8->f0x8_32;
            v8->f0x8_32 = v10 - 1;
            v6 = v9;
            if (v10 == 1) {
                VCALL(v8, 1)(v8);
                v11 = v8->f0xc_32;
                v8->f0xc_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v8, 2)(v8);
                }
            }
        } else {
            v6 = (uint8_t)sub_1411487a0(v5, v7);
        }
    }
    v12 = v1->f0x9c_32;
    v13 = sub_144efcdd0(v12);
    if (v6 == 0 && (uint8_t)v13 != 0) {
        v14 = (struct s_1420373a0_35 *)sub_144faf160(v12);
        v14->f0xd2_8 = v14->f0xd2_8 & 0xfd;
        sub_1409e3750(v14);
        if ((uint8_t)sub_144efcdd0(v1->f0x9c_32) != 0) {
            sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 37, 1, 1, 5);
        }
    }
    return;
}
