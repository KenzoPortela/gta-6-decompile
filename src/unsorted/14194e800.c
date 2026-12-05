#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194e800.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140bc6a10.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1412f13b0.h"
#include "unsorted/1417c8810.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

int8_t sub_14194e800(struct s_14194e810_0 *a1)
{
    sub_14194e810(a1);
    return 1;
}

void sub_14194e810(struct s_14194e810_0 *a1)
{
    struct s_14194e810_32 *v1;
    struct s_14194e810_33 *v2;
    uint32_t v3, v16, v17, v18, v19;
    void *v4;
    uint64_t v5, v10, v11, v12, v15;
    struct s_14194e810_34 *v6;
    struct s_144e6e530_1 *v7;
    struct s_14194e810_36 *v8;
    uint16_t v9;
    struct class_146600350 *v13;
    bool v14;
    uint64_t local_40;
    uint64_t local_38;

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = (struct s_14194e810_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14194e810_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b23;
            v4 = (void *)v2->f0x10_64;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 + v5);
                if (v6 == NULL) goto continue_b22;
                if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b22;
                v7 = (struct s_144e6e530_1 *)sub_1412f13b0(a1->f0x10_64, v6);
                v8 = *(ptr_u *)(a1->f0x30_64 + 16);
                v9 = v8->f0xf8_16;
                if (v9 == 0) goto L_b13;
                v10 = v8->f0xf0_64;
                v11 = 0;
                v12 = (uint64_t)((uint32_t)v9 << 4) - 16;
                for (;;) {
                    v13 = *(ptr_u *)v10;
                    if (v13 == NULL) {
                        v11 = v10;
                        break;
                    }
                    v14 = (uint8_t)sub_14519fae0(v13, v7) != 0;
                    v11 = v14 ? v10 : v11;
                    if (!v14) goto continue_14194e8c3;
                L_b12:
                    if (v11 != 0) break;
                    goto L_b13;
                continue_14194e8c3:
                    if (v12 == 0) goto L_b12;
                    v10 = v10 + 16;
                    v12 = v12 - 16;
                }
                v15 = v11 + 8;
                v16 = *(uint32_u *)v15;
                v17 = a1->f0x38_32;
                if (v16 == v17) {
                    v18 = v16;
                } else {
                    sub_140bc6a40(a1->f0x10_64, v17, 0);
                    v18 = *(uint32_u *)v15;
                }
                a1->f0x38_32 = v18;
                if (v18 == 0) {
                    return;
                }
                if (a1->f0x3c_8 != 0) {
                    return;
                }
                local_38 = 0;
                local_40 = sub_140bdcb00(a1, sub_140bc6a10, 0, &local_38);
                sub_140bdcb10(a1->f0x10_64, &local_40);
                a1->f0x3c_8 = 1;
                return;
            continue_b22:
                v5 = v5 + 8;
            } while ((uint64_t)v3 << 3 != v5);
        continue_b23:
            v2 = (struct s_14194e810_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b13:
    v19 = a1->f0x38_32;
    if (v19 != 0) {
        sub_140bc6a40(a1->f0x10_64, v19, 0);
    }
    a1->f0x38_32 = 0;
    return;
}
