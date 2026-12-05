#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c21550.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/140adf130.h"
#include "unsorted/141f7af30.h"
#include "unsorted/141f7b090.h"
#include "unsorted/141f7b580.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145870980.h"

void sub_144c21550(struct s_144c21550_0 *a1, int32_t a2, struct s_144c21550_2 *a3)
{
    struct s_144c21550_32 *v1;
    uint64_t v2, v7, v9, v10, v11, v12;
    void *v3, *v4, *v13;
    uint32_t v5, v6, v8, v14, v16;
    uint8_t v15, v17;
    uint32_t local_6c;
    uint8_t local_68[17];

    v1 = *(ptr_u *)&g_14aae3868;
    local_6c = a2;
    sub_141f7af30((void *)v1 + 96, local_68, &local_6c);
    v2 = *(uint32_u *)&local_68[12];
    v3 = *(ptr_u *)local_68;
    if (*(uint8_t *)&local_68[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    *(uint128_t *)local_68 = 0;
    sub_1402a6520(a3, local_68, 2);
    if ((uint8_t)sub_141f7b090(v3 + v2 * 40 + 8, local_68) == 0) {
        *(uint128_t *)local_68 = 0;
    }
    if (sub_140adfb80(a3->f0x9c_32) == 0) {
        return;
    }
    v5 = *(uint32_u *)(sub_144f61f30(a1->f0x70_32) + 840);
    sub_145870980(a3, v5, a1);
    v6 = v1->f0x60_32;
    if (v6 == 0) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    v7 = a2;
    v8 = v6 - 1;
    v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v11 = v1->f0x68_64;
    v12 = ((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v8;
    v13 = (void *)(v11 + v12 * 40);
    v14 = *(uint32_u *)v13;
    v15 = v14 != -1;
    if (((v14 == (uint32_t)a2) | (v14 == -1)) == 0) {
        for (;;) {
            v12 = ((uint32_t)((v11 + 40 + v12 * 40 - v11) >> 3) * 0xcccccccd) & v8;
            v13 = (void *)(v11 + v12 * 40);
            v16 = *(uint32_u *)v13;
            v17 = v16 != -1;
            v15 = v17;
            if ((v17 & (v16 != (uint32_t)a2)) == 0) break;
        }
    }
    if (v15 != 0) {
        sub_141f7b580((void *)v1 + 96, v13);
    }
    return;
}
