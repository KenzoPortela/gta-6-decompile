#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a4720.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c7d20.h"
#include "unsorted/1408050b0.h"
#include "unsorted/141230c20.h"
#include "unsorted/14175ba70.h"
#include "unsorted/141aa3d70.h"
#include "unsorted/1426ed670.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f97130.h"

void sub_1431a4720(uint8_t a1, struct s_1431a4720_1 *a2, struct s_1431a4720_2 *a3, struct s_1431a4720_3 *a4)
{
    uint32_t v1, v4, v7;
    struct s_1431a4720_32 *v2;
    struct s_1431a4720_33 *v3;
    void *v5, *v8, *v11, *v13, *v16;
    struct s_1431a4720_34 *v6;
    uint64_t v9, v10;
    bool v12;
    struct s_1431a4720_35 *v14;
    struct s_141230c20_0 *v15;
    struct s_1431a4720_36 *v17;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint128_t local_58;

    if ((a1 & 1) == 0) {
        return;
    }
    if (!(a3->f0x30_f32 >= 0.0f)) {
        return;
    }
    v1 = a2->f0x9c_32;
    local_70 = (uint64_t)a3;
    v2 = (struct s_1431a4720_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1431a4720_33 *)v2->f0x6e70_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x18_64;
    local_68 = (uint64_t)v5 + ((uint64_t)v4 << 3);
    do {
        v6 = *(ptr_u *)v5;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b12;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v10);
                if (v11 == NULL) goto continue_b11;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x74593e97)   == 0) goto continue_b11;
                v12 = a4 == NULL;
                if (!v12 && a4->f0x10_32 == 373) {
                    v13 = (void *)a4->f0x110_64;
                    if (v13 != NULL) {
                        VCALL(v13, 2)(v13, v11, a4);
                        v14 = (struct s_1431a4720_35 *)sub_144da10f0(a2->f0x9c_32);
                        if (v14 == NULL) {
                            return;
                        }
                        v15 = (struct s_141230c20_0 *)sub_144eb7510(v14->f0x650_64, 1);
                        v16 = (void *)local_70;
                        if (v15 == NULL) {
                            return;
                        }
                        local_58 = *(uint128_t *)(v16 + 32);
                        sub_141230c20(v15, &local_58);
                        return;
                    }
                }
                v17 = (struct s_1431a4720_36 *)sub_144f97130(48);
                if (v17 != NULL) {
                    sub_140805b00(v17);
                }
                if (v12 || a4->f0x10_32 != 373) {
                    v17->f0x1c_32 = 0xadd23fff;
                } else {
                    sub_1426ed670(a4->f0x118_32, &local_5c);
                    v17->f0x1c_32 = local_5c;
                }
                v17->f0x0_32 = *(uint32_u *)(local_70 + 48);
                sub_1403c7d20(v11, v17, 2, 0); return;
            continue_b11:
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b12:
            v6 = (struct s_1431a4720_34 *)v6->f0x28_64;
        } while (v6 != NULL);
        v5 = v5 + 8;
    } while ((uint64_t)v5 != local_68);
    return;
}
