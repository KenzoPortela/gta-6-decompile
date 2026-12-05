#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360fa50.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140133500.h"
#include "unsorted/140450720.h"
#include "unsorted/142cfd850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145302b30.h"
#include "unsorted/14532e230.h"

void class_1464793c0__vf1(uint64_t a1, struct s_14360fa50_1 *a2)
{
    struct s_14360fa50_32 *v1;
    struct s_14360fa50_33 *v2;
    struct s_14360fa50_36 *v3;
    struct s_14360fa50_37 *v4;
    uint32_t v5, v10;
    void *v6, *v11;
    uint64_t v7, v12;
    struct s_14360fa50_35 *v8, *v13;
    struct s_14360fa50_34 *v9;
    struct s_14360fa50_38 *v14;
    struct s_142cfd850_0 *v15, *v16;
    uint8_t local_32[2];

    v1 = (struct s_14360fa50_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14360fa50_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14360fa50_36 *)v1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_14360fa50_37 *)v3->f0x20_64;
            do {
                v5 = v4->f0xc_32;
                if (v5 == 0) goto continue_b17;
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6 + v7);
                    if (v8 == NULL) goto continue_b16;
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x4ce01a00)   != 0) {
                        sub_140450720(v8);
                        goto L_b20;
                    }
                continue_b16:
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            continue_b17:
                v4 = (struct s_14360fa50_37 *)v4->f0x28_64;
            } while (v4 != NULL);
        }
    } else {
        v9 = (struct s_14360fa50_34 *)v2->f0x20_64;
        do {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b8;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + v12);
                if (v13 == NULL) goto continue_b7;
                if ((uint8_t)VCALL(v13, 0)(v13, 0x4ce01a00)   != 0) {
                    sub_140450720(v13);
                    goto L_b20;
                }
            continue_b7:
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b8:
            v9 = (struct s_14360fa50_34 *)v9->f0x28_64;
        } while (v9 != NULL);
    }
L_b20:
    v14 = (struct s_14360fa50_38 *)sub_144e6ea00(a2, 0);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_142cfd850_0 *)sub_144f013e0(v14->f0x9c_32);
    if (v15 != NULL) {
        sub_145302b30(local_32, 1);
        v16 = (struct s_142cfd850_0 *)sub_14532e230(v15);
        if (v16 != NULL) {
            sub_142cfd850(v16);
        }
        sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
    }
    return;
}
