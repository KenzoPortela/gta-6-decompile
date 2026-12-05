#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a0df0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407cd470.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141079700.h"
#include "unsorted/1419abb50.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

uint64_t sub_1420a0df0(struct s_1420a0df0_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_1420a0df0_32 *v2;
    uint32_t v3, v4, v9, v13;
    void *v7, *v10;
    struct s_1407cd470_1 *v11;
    struct s_1420a0df0_33 *v12;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = VCALL(a1, 18)(a1, 0x46ec9cb9);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f61f00(&local_5c);
    v2 = (struct s_1420a0df0_32 *)sub_144f61f30(local_5c);
    local_68 = 0x5c1d1191fbc36cf7;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xfbc36cf7;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x5c1d1191fbc36cf7) {
            do {
                v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x5c1d1191fbc36cf7 && v8 != 0);
        }
        if (v8 != 0) {
            v9 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v9) break;
                v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1420a0eda;
                if (v9 == v3) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b19;
            continue_1420a0eda:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1407cd470_1 *)sub_140c275f0(v2->f0x270_64, 0x5c1d1191fbc36cf7);
    if (v11 != NULL) {
        sub_140c27880((void *)v2 + 584, local_58, &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
        }
    }
L_b19:
    sub_1407cd470(&local_40, v11);
    v12 = (struct s_1420a0df0_33 *)local_40;
    if (v12 == NULL) {
        v13 = 0xffffffff;
    } else {
        v13 = (uint32_t)sub_145171ec0(v12);
    }
    v12->f0x8_32 = a1->f0x160_32;
    v12->f0xc_64 = a1->f0x158_64;
    v12->f0x14_32 = a1->f0x180_32;
    sub_141079700((void *)v12 + 24, a1->f0x168_64, a1->f0x170_64);
    v12->f0x28_64 = a1->f0x178_64;
    *(ptr_u *)local_58 = v12;
    sub_140e5eee0(a2, local_58);
    sub_145171ef0(v13);
    return (uint32_t)v1;
}
