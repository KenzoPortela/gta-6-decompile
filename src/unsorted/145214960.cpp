#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145214960.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d460.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14021e9f0.h"
#include "unsorted/140349590.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1448a5940.h"
#include "unsorted/144db6650.h"
#include "unsorted/144e372a0.h"
#include "unsorted/144e4cd10.h"

int8_t class_146676b80::vf2()
{
    int32_t v1, v7;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_145214960_32 *v5;
    uint32_t v6;

    v1 = this->f0x18_32;
    v2 = *(uint64_u *)&g_149fe5f78;
    v3 = *(uint64_u *)&g_149fe64f0;
    v4 = this->f0x15_8;
    v5 = (struct s_145214960_32 *)((v1 < 0 ? v3 : v2) + ((uint32_t)v1 & 0x7fffffff));
    if (v4 != 0) {
        v6 = v4;
        do {
            v7 = v5->f0x1c_32;
            v5 = (struct s_145214960_32 *)((v7 < 0 ? v3 : v2) + ((uint32_t)v7 & 0x7fffffff));
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    this->f0x8_16 = (this->f0x8_32 & 0xffffffe7) + ((uint64_t)(((uint8_t)v5->f0x8_16 & 8) == 0) << 3) + 8;
    this->sub_1452149e0();
    return 1;
}

void class_146676b80::sub_1452149e0()
{
    struct s_1452149e0_32 *v1, *v3;
    uint64_t v2, v5, v8, v9, v20, v21;
    struct class_146675ab0 *v4;
    struct s_1452149e0_36 *v6;
    struct s_1452149e0_34 *v7;
    uint8_t v10, v16;
    int32_t v11, v14, v15, v19;
    struct s_1452149e0_35 *v12;
    uint32_t v13, v18;
    struct s_1452149e0_37 *v17;
    uint8_t local_70[8];
    uint8_t local_68[62];

    v1 = (struct s_1452149e0_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x28_64 + 16;
    sub_144db6690(((struct s_140034d40_0 *)(*(uint64_u *)v2)), ((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + 1712)));
    v3 = (struct s_1452149e0_32 *)this->f0xd0_64;
    v4 = (struct class_146675ab0 *)this->f0xe8_64;
    if (v4 == NULL) {
        v4 = (struct class_146675ab0 *)this->f0xf0_64;
    }
    v5 = *(uint64_u *)(v3->f0x0_64 + 8);
    if (v5 != (uint64_t)class_14633ce90__vf1) {
        v6 = (struct s_1452149e0_36 *)((fn_t)v5)(v3, class_14633ce90__vf1);
    } else {
        v7 = (struct s_1452149e0_34 *)v3->f0x710_64;
        v8 = *(uint64_u *)&g_149fe5f78;
        v9 = *(uint64_u *)&g_149fe64f0;
        if (v7 == NULL) goto L_b20;
        v10 = v7->f0x15_8;
        v11 = v7->f0x18_32;
        v12 = (struct s_1452149e0_35 *)((v11 < 0 ? v9 : v8) + ((uint32_t)v11 & 0x7fffffff));
        if (v10 != 0) {
            v13 = v10;
            for (;;) {
                v14 = v12->f0x1c_32;
                v12 = (struct s_1452149e0_35 *)((v14 < 0 ? v9 : v8) + ((uint32_t)v14 & 0x7fffffff));
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v6 = (struct s_1452149e0_36 *)v12->f0x28_64;
    }
    if (v6 == NULL) {
        v8 = *(uint64_u *)&g_149fe5f78;
        v9 = *(uint64_u *)&g_149fe64f0;
    L_b20:
        v15 = this->f0x18_32;
        v16 = this->f0x15_8;
        v17 = (struct s_1452149e0_37 *)((v15 < 0 ? v9 : v8) + ((uint32_t)v15 & 0x7fffffff));
        if (v16 != 0) {
            v18 = v16;
            do {
                v19 = v17->f0x1c_32;
                v17 = (struct s_1452149e0_37 *)((v19 < 0 ? v9 : v8) + ((uint32_t)v19 & 0x7fffffff));
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        v6 = (struct s_1452149e0_36 *)v17->f0x28_64;
    }
    v20 = v6->f0x10_64;
    v21 = sub_144e37510(v4);
    *(uint32_u *)&local_68[24] = 0;
    *(uint16_u *)&local_68[28] = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[40] = 0xffffffff;
    *(uint64_u *)&local_68[48] = v20;
    *(uint32_u *)&local_68[56] = 0;
    *(uint8_t *)&local_68[60] = 0;
    *(uint8_t *)&local_68[61] = v21;
    sub_144e4d300(((struct s_144e4cff0_0 *)(local_68)));
    if (*(uint32_u *)&local_68[40] == -1 && *(uint64_u *)&local_68[32] == 0) {
        return;
    }
    do {
        sub_144e37540(v4, local_70, ((struct s_140088c80_2 *)(local_68)));
        if (*(uint8_t *)local_70 == 1) {
            sub_144e37530(((struct s_140034d40_0 *)(*(uint64_u *)v2)), ((struct s_144e37940_0 *)(local_68)), *(uint32_u *)&local_70[4]);
        }
        sub_144e4cff0(((struct s_144e4cff0_0 *)(local_68)));
    } while (*(uint32_u *)&local_68[40] != -1 || *(uint64_u *)&local_68[32] != 0);
    return;
}
