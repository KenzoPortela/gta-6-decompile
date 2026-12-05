#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145639f40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140daed40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456136d0.h"
#include "unsorted/145614d00.h"
#include "unsorted/14565e820.h"

void sub_145639f40(struct s_145639f40_0 *a1)
{
    void *v1, *v2;
    struct s_145614d00_0 *v3;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    while (v2 != v1) {
        if (*(uint64_u *)(v2 + 8) != 0) {
            sub_145613720();
        }
        v3 = *(ptr_u *)(v2 + 32);
        if (v3 != NULL) {
            sub_145614d00(v3);
        }
        v2 = v2 + 48;
    }
    _Mtx_destroy_in_situ((void *)a1 + 24);
    if (a1->f0x0_64 != 0) {
        sub_145613720();
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_145639fc0(struct s_145639fc0_0 *a1)
{
    uint64_t v1;
    struct s_14565e870_0 *v2;
    struct s_145639fc0_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v11;
    struct s_145639fc0_33 *v6;
    struct s_145639fc0_34 *v9;

    v1 = a1->f0xf8_64;
    if (v1 != 0) {
        sub_1455dda38(v1);
    }
    v2 = (struct s_14565e870_0 *)a1->f0x80_64;
    if (v2 != NULL) {
        sub_14565e820(v2);
    }
    sub_145639f40((void *)a1 + 144);
    v3 = (struct s_145639fc0_32 *)a1->f0x88_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 1)(v3);
            }
        }
    }
    v6 = (struct s_145639fc0_33 *)a1->f0x78_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 1)(v6);
            }
        }
    }
    v9 = (struct s_145639fc0_34 *)a1->f0x68_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9);
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 1)(v9);
            }
        }
    }
    _Mtx_destroy_in_situ((void *)a1 + 8); return;
}
