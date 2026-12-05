#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba6380.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b952b0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141980ca0.h"
#include "unsorted/141b8db30.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f680e0.h"
#include "unsorted/1453c0060.h"
#include "unsorted/14598ee90.h"
#include "unsorted/145ba6530.h"
#include "unsorted/145e6dd30.h"

void sub_145ba6380(struct s_145ba6380_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9, v10, v12;
    struct s_14598fe20_1 *v2;
    struct s_145ba6380_32 *v3;
    struct s_145ba6380_33 *v6;
    struct s_145ba6380_35 *v8;
    void *v11, *v16;
    struct s_145e6dd30_0 *v13;
    struct s_145ba6380_34 *v14;
    struct class_1463bf710 *v15;
    uint64_t local_28;

    v1 = a1->f0x158_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14598fe20_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_145ba6380_33 *)sub_140b961e0(a1->f0x150_32);
    if (v2 == NULL || v6 == NULL) {
        v7 = a1->f0x154_32;
        if (v7 == 0x1ffff) {
            a1->f0x104_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                v12 = *(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156);
                if ((uint8_t)sub_144f680e0(v12) != 0) {
                    v13 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v12))) + 24)));
                    sub_141b8db30(&local_28);
                    sub_145e6dd30(v13, local_28);
                    a1->f0x139_8 = 1;
                }
            }
        }
    } else {
        if (a1->f0x138_8 != 0) {
            a1->f0x104_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v14 = (struct s_145ba6380_34 *)sub_144da10f0(v6->f0x9c_32);
        if (v14 != NULL) {
            if (sub_144eb7510(((struct s_14019bd30_0 *)(v14->f0x650_64)), 347) == 0) {
                v15 = (struct class_1463bf710 *)sub_14130ca10();
                if (v15 != NULL) {
                    ((struct class_1463bf710 *)(v15))->ctor(v2, 0x10004, 0);
                    v16 = (void *)v14->f0x658_64;
                    VCALL(v16, 8)(v16, v15, 1);
                    VCALL(&v14->f0x640_64, 5)(((char *)((void *)v14)) + 1600);
                    a1->f0x138_8 = 1;
                }
            }
        }
    }
    a1->f0x104_32 = *(uint32_u *)&g_14abbef40;
    return;
}
