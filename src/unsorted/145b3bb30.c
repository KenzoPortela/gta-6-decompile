#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3bb30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140748680.h"
#include "unsorted/141d64f20.h"
#include "unsorted/141d64f50.h"

void sub_145b3bb30(struct class_1466e56c0 *a1, void *a2)
{
    uint32_t v1, v2, v7;
    uint64_t v3;
    struct s_141d64f20_1 *v4, *v9, *v10, *v11;
    struct s_145b3bb30_32 *v5;
    uint16_t v6;
    bool v8;
    uint32_t local_8c;
    uint8_t local_88[104];

    sub_14014cfe0(local_88);
    *(uint32_u *)&local_88[52] = (*(uint32_u *)&local_88[52] | *(uint32_u *)&g_14a03165c) & 0xfffff7ff;
    *(uint32_u *)&local_88[16] = 0x41f00000;
    *(uint128_t *)local_88 = *(uint128_t *)a2;
    *(uint32_u *)&local_88[100] = 0x40400000;
    sub_1403fc0d0(local_88, 0);
    if ((uint8_t)sub_14014cec0(local_88) == 0) {
        v1 = 0;
        sub_141d64f50(a1, v1);
        return;
    }
    v2 = *(uint32_u *)&local_88[56];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
        if (v5 != NULL) {
            v6 = v5->f0x8_16;
            v7 = v2 >> 16;
            v8 = v5->f0x48_16 != 0;
            if (v7 >= v6) {
                v9 = NULL;
                sub_141d64f20(&local_8c, v9);
                v1 = local_8c;
                sub_141d64f50(a1, v1);
                return;
            }
            if (((v6 != 0) | v8) == 0) {
                v10 = NULL;
                sub_141d64f20(&local_8c, v10);
                v1 = local_8c;
                sub_141d64f50(a1, v1);
                return;
            }
            v11 = (struct s_141d64f20_1 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            sub_141d64f20(&local_8c, v11);
            v1 = local_8c;
            sub_141d64f50(a1, v1);
            return;
        }
        v4 = NULL;
    }
    sub_141d64f20(&local_8c, v4);
    v1 = local_8c;
    sub_141d64f50(a1, v1);
    return;
}
