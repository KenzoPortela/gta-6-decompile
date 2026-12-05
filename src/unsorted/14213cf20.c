#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213cf20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1407bf010.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14526e340.h"

int32_t sub_14213cf20(struct s_14213cf20_0 *a1, struct s_1410ff7b0_0 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v9;
    struct s_14213cf20_32 *v4;
    struct s_14213cf20_33 *v5;
    struct s_14213cf20_34 *v6;
    struct s_14213cf20_35 *v7;
    struct s_14213cf20_36 *v8;
    struct s_14213cf20_37 *v10;
    struct s_14213cf20_38 *v11;
    struct s_14213cf20_39 *v12;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_14213cf20_32 *)sub_14526e340(local_30);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14213cf20_33 *)sub_1450ab0d0(v4->f0x9c_32);
        if (a2 == NULL || v5 == NULL) {
            return 0;
        }
        sub_1450e1440(local_30, 0);
        sub_1410ff7b0(a2, local_30);
        if (*(uint64_u *)local_30 == 0 || *(uint64_u *)&local_30[8] == 0) {
            return 0;
        }
        v6 = (struct s_14213cf20_34 *)v5->f0x10_64;
        v7 = (struct s_14213cf20_35 *)sub_140c59a70(v6->f0x60_32, v6->f0x68_64, local_30);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_14213cf20_36 *)v7->f0x78_64;
        v9 = (uint32_t)sub_140bff390(v7->f0x54_32, v8);
        if (v9 == -1) {
            return 0;
        }
        if (v8 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_14213cf20_37 *)v8->f0x28_64;
        }
        if (v9 >= v10->f0x118_16) {
            v3 = 0;
        } else {
            v11 = *(ptr_u *)(v10->f0x110_64 + ((uint64_t)v9 << 3));
            if (v11 == NULL) {
                v3 = 0;
            } else {
                v12 = (struct s_14213cf20_39 *)v11->f0x28_64;
                if (v12 == NULL) {
                    v3 = 0;
                } else {
                    v3 = v12->f0x20_32;
                }
            }
        }
    }
    return v3;
}
