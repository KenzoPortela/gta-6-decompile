#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413da260.h"
#include "unsorted/14006b940.h"
#include "unsorted/140317110.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1407e4140.h"
#include "unsorted/1409517a0.h"
#include "unsorted/1413d9d40.h"
#include "unsorted/1413da3e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da31b0.h"
#include "unsorted/14513cab0.h"

int32_t sub_1413da260(struct class_1461d7020 *a1, struct s_1413da260_1 *a2, uint8_t a3)
{
    void *v1, *v13;
    struct s_1409519a0_0 *v2;
    struct class_1461dcdf0 *v3;
    float v4;
    uint64_t v5, v8, v10, v11, v15;
    uint32_t v6, v9, v12, v14;
    struct s_1413da260_32 *v7;
    uint8_t local_38[16];

    v1 = (void *)a1 + 0x74e0;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
    if (((v2 == NULL) | (a3 ^ 1)) == 0) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        sub_14513ccb0(v1, 0);
    }
    if (sub_144da31b0(v1) != 0) {
        return 0;
    }
    v3 = (struct class_1461dcdf0 *)a1->f0x7498_64;
    v4 = *(float_u *)((void *)v3 + ((uint64_t)v3->f0xb724_8 << 2) + 0xb718);
    if (v4 == 0.0f) {
        return 0;
    }
    if ((uint8_t)sub_1407e4140(a1, a2, v1) == 0) {
        return 0;
    }
    v5 = sub_144da31b0(v1);
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    if (a1->f0x7500_64 != 0 || a2->f0x1d_8 != 0) {
        return v6;
    }
    *(uint128_t *)local_38 = 0;
    v7 = *(ptr_u *)(a1->f0x7498_64 + 80);
    if (v7 == NULL) {
        v8 = 0xffffffff;
    } else {
        v9 = v7->f0xd_32;
        if (v9 == 0) {
            v8 = 0xffffffff;
        } else if ((int32_t)v9 < 1) {
            v8 = 0xffffffff;
        } else {
            v10 = 0;
            v11 = v9 - 1;
            do {
                v12 = (uint32_t)(v10 + v11) >> 1;
                if (v9 > v12) {
                    v13 = (void *)v7 + ((uint64_t)v12 << 3);
                    v14 = *(uint32_u *)(v13 + 17);
                    if (v14 >= 0xc63cf805) {
                        if (v14 == 0xc63cf805) {
                            v8 = *(uint32_u *)(v13 + 21);
                            goto L_b22;
                        }
                        v11 = v12 - 1;
                        continue;
                    }
                }
                v10 = v12 + 1;
            } while ((int32_t)v10 <= (int32_t)v11);
            v8 = 0xffffffff;
        }
    }
L_b22:
    sub_1413da3e0(v8, (void *)a1 + 0x7500, 0, local_38, 0xffffffff);
    sub_1407b0760(local_38);
    v15 = *(uint64_u *)&local_38[8];
    if (v15 == 0) {
        return v6;
    }
    sub_144d9c130(v15);
    return v6;
}
