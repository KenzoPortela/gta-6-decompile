#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412f1260.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14080aa90.h"
#include "unsorted/1412f13b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"
#include "unsorted/14523f8e0.h"

int32_t sub_1412f1260(struct s_1412f1260_0 *a1)
{
    struct s_1412f1260_32 *v1;
    struct s_1412f1260_33 *v2;
    uint32_t v3, v10;
    void *v4, *v11;
    uint64_t v5, v9, v12;
    struct s_1412f1260_34 *v6;
    struct s_144e6e530_1 *v7;
    struct class_146600350 *v8;
    struct s_1412f1260_37 *v13;

    v1 = (struct s_1412f1260_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1412f1260_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b17;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 == NULL) goto continue_b16;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b16;
            v7 = (struct s_144e6e530_1 *)sub_1412f13b0(a1->f0x10_64, v6);
            v8 = *(ptr_u *)(a1->f0x8_64 + 24);
            if (v8 != NULL) {
                if ((uint8_t)sub_14519fae0(v8, v7) != 0) goto L_b19;
            }
            v9 = sub_14523f8e0(a1->f0x10_64);
            v10 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            if (v9 == 0) {
                return v10;
            }
            v11 = *(ptr_u *)(sub_14523f8e0(a1->f0x10_64) + 24);
            if (v11 == NULL) {
                return v10;
            }
            if ((uint8_t)VCALL(v11, 0)(v11, 0x46c0fa09)   == 0) {
                return v10;
            }
            if ((uint8_t)VCALL(v11, 0)(v11, 0x46c0fa09)   == 0) {
                return v10;
            }
            v12 = sub_14523f8e0(a1->f0x10_64);
            v13 = (struct s_1412f1260_37 *)VCALL(v11, 58)(v11, v12);
            if (v13 == NULL) {
                return v10;
            }
            if ((uint8_t)VCALL(v13, 0)(v13, 0x16c9a1cb)   == 0 || v13->f0x6d_8 != 1) {
                return v10;
            }
        L_b19:
            sub_14080aa90(a1, 0);
            sub_1403c3260(a1, 1, 0);
            return 0;
        continue_b16:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b17:
        v2 = (struct s_1412f1260_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}
