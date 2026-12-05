#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c22f0.h"
#include "unsorted/140007d70.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/14018ab90.h"
#include "unsorted/14020a340.h"
#include "unsorted/14241e580.h"
#include "unsorted/1443d5910.h"
#include "unsorted/144533010.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145171e80.h"
#include "unsorted/1456ab970.h"

void class_146629a40::vf54(struct s_1456c2320_1 *a2)
{
    struct s_1456c2320_0 *v1;

    v1 = (struct s_1456c2320_0 *)this->vt->vf45__purecall(this);
    if (v1 == NULL) {
        return;
    }
    sub_1456c2320(v1, a2); return;
}

void sub_1456c2320(struct s_1456c2320_0 *a1, struct s_1456c2320_1 *a2)
{
    uint32_t v1, v5, v11;
    struct s_1456c2320_36 *v2;
    struct s_1456c2320_35 *v3;
    uint64_t v4, v9, v14, v16, v17;
    uint8_t v6;
    void *v7, *v8, *v13;
    struct s_1456c2320_33 *v10;
    struct s_1456c2320_37 *v12;
    int32_t v15;
    struct s_1456c2320_34 *v18;
    uint8_t local_58[16];

    v1 = a1->f0x11c_32;
    if (v1 != 0) {
        v2 = (struct s_1456c2320_36 *)a2->f0x10_64;
        v3 = (struct s_1456c2320_35 *)a1->f0x120_64;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            if (v3->f0x0_32 == v2->f0x8_32) {
                sub_14241e580(a1, v3->f0xc_32, ((struct s_145ca9aa0_1 *)(v3->f0x10_64)));
                sub_144533450(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 280)), v3);
                break;
            }
            if (v4 == 24) break;
            v3 = ((struct s_144533450_1 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        }
    }
    v5 = a2->f0x2c_32;
    v6 = a2->f0x70_8;
    if (v5 != v6) {
        v7 = (void *)(((uint64_t)v6 << 3) + a2->f0x30_64);
        v8 = v7;
        do {
            v9 = *(uint64_u *)v8 + 16;
            v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)v9));
            VCALL(v10, 1)(v10, local_58);
            if (*(uint32_u *)local_58 != 0x6a18edc8) goto continue_b4;
            *(uint128_t *)local_58 = 0;
            v11 = *(uint32_u *)(*(uint64_u *)v9 + 16);
            if (v11 == 0) goto continue_b4;
            if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v11, ((struct s_1412df150_1 *)(local_58))) == 0) goto continue_b4;
            v12 = ((struct s_1400f62e0_33 *)(*(ptr_u *)local_58));
            if (((v12 != NULL) & (uint8_t)sub_144dd33e0(v12, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_58[8])), 280, 0)) != 1) goto continue_b4;
            sub_1443dfdb0(((struct class_1465fb480 *)(a1->f0x110_64)), v12);
            if (v12->f0x6_8 == 0) goto continue_b4;
            v13 = ((char *)((void *)v12)) + 8;
            v14 = 0;
            do {
                v15 = *(uint32_u *)v13;
                if (v15 > -126498677) {
                    if (v15 != 806834882) {
                        if (v15 != -126498676) goto continue_b23;
                        v16 = 0x63cb9f3e;
                        sub_1456ab970(a1, v16);
                        goto continue_b23;
                    }
                } else if (v15 != -726715541) {
                    if (v15 != -280151798) goto continue_b23;
                    v17 = 0x6285318f;
                    sub_1456ab970(a1, v17);
                    goto continue_b23;
                }
                sub_14020a340(*(uint32_u *)(*(uint64_u *)(a1->f0x110_64 + 176) + 156));
            continue_b23:
                v14 = v14 + 1;
                v13 = ((char *)(v13)) + 16;
            } while (v14 < v12->f0x6_8);
        continue_b4:
            v8 = ((char *)(v8)) + 8;
        } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)(v5 - v6) << 3));
    }
    v18 = (struct s_1456c2320_34 *)a1->f0x110_64;
    if (v18 != NULL) {
        v18->f0x681_8 = v18->f0x681_8 & 0xf7;
    }
    return;
}
