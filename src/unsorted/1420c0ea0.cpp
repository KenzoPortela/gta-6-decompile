#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/140066af0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void class_1465cc3e0::vf6()
{
    struct s_1420c0ea0_32 *v1;
    struct s_1420c0ea0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1420c0ea0_34 *v6;
    struct s_1420c0ea0_35 *v8;
    struct s_1420c0ea0_36 *v9;
    struct s_1420c0ea0_37 *v10;

    v1 = (struct s_1420c0ea0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1420c0ea0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b7;
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = ((struct s_1420c0ea0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                if (v6 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x715b8007)   == 0) goto continue_b6;
                v7 = v6->f0x78_64;
                if (v7 != 0) {
                    ((fn_t)v7)(((uint64_t)v6 + 95) & 0xfffffffffffffff0);
                }
                v6->f0x78_64 = 0;
                *(uint128_u *)(((char *)((void *)v6)) + 104) = 0;
                goto L_b12;
            continue_b6:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b7:
            v2 = (struct s_1420c0ea0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b12:
    v8 = (struct s_1420c0ea0_35 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1420c0ea0_36 *)sub_144d9f7c0(v8->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_1420c0ea0_37 *)v9->f0x6e68_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v10->f0x24_32, 0xb65cba9d) != 0) {
                sub_1419c8fc0(this); return;
            }
        }
    }
    return;
}
