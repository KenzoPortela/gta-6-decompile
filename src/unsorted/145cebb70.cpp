#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cebb70.h"
#include "unsorted/140001000.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/141785aa0.h"
#include "unsorted/141c9daf0.h"
#include "unsorted/142ad7220.h"
#include "unsorted/142ad7260.h"
#include "unsorted/142ad7300.h"
#include "unsorted/142ad7320.h"
#include "unsorted/142ad7350.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

void class_146325660::vf1(void *a2)
{
    struct s_145cebb70_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1450caf90_0 *v4;
    struct s_1450caf90_0 *v7;
    uint64_t v8, v14, v18, v19, v20, v21;
    struct s_1450caf90_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450caf90_0 *v12;
    struct s_1450caf90_0 *v13;
    struct s_1450caf90_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[296];
    uint8_t local_321[281];
    uint8_t local_208[352];
    uint8_t local_a8[114];

    v1 = ((struct s_145cebb70_32 *)(*(ptr_u *)a2));
    if ((uint8_t)sub_141785aa0(this->f0x8_8, ((struct s_1400010f0_32 *)(v1))) != 0) {
        return;
    }
    if (this->f0x10_8 != 1) {
        return;
    }
    *(uint128_t *)&local_458[272] = 0;
    *(uint64_u *)&local_458[288] = 0;
    *(uint128_u *)&local_321[257] = 0;
    *(uint64_u *)&local_321[273] = 0;
    *(uint128_t *)&local_208[272] = 0;
    *(uint64_u *)&local_208[288] = 0;
    *(uint64_u *)&local_208[304] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_208[312] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_208[320] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_208[328] = 0xff7fffffff7fffff;
    *(uint32_u *)&local_208[336] = 0;
    *(uint8_t *)&local_208[340] = 0;
    *(uint64_u *)&local_208[344] = 0;
    *(uint128_t *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint64_u *)&local_a8[104] = 0x3f8000003f800000;
    v2 = this->f0x14_32;
    v3 = v2 & 1;
    *(uint16_u *)&local_a8[112] = v3;
    if (((uint8_t)v2 & 2) != 0) {
        v4 = (struct s_1450caf90_0 *)sub_1406ecc50(v1->f0x10_32);
        if (v4 == NULL) {
            v5 = v2;
            v6 = v3;
        } else {
            local_460 = (uint64_t)v4;
            sub_1450caf90(v4, &local_460);
            v7 = (struct s_1450caf90_0 *)local_460;
            *(uint8_t *)&local_a8[112] = *(uint8_t *)&local_a8[112] | 4;
            local_468 = (uint64_t)v7;
            if (v7 != NULL) {
                sub_1450caf90(v7, &local_468);
            }
            v8 = *(uint64_u *)&local_458[288];
            if (v8 != 0) {
                ((fn_t)v8)(local_458);
            }
            v9 = (struct s_1450caf90_0 *)local_468;
            *(ptr_u *)local_458 = v9;
            if (v9 == NULL) {
                *(ptr_u *)&local_458[272] = (void *)sub_142ad7260;
                *(ptr_u *)&local_458[280] = (void *)sub_142ad7300;
                *(ptr_u *)&local_458[288] = (void *)sub_142ad7320;
            } else {
                sub_1450caf90(v9, local_458);
                v10 = (struct s_1450cb0e0_0 *)local_468;
                *(ptr_u *)&local_458[272] = (void *)sub_142ad7260;
                *(ptr_u *)&local_458[280] = (void *)sub_142ad7300;
                *(ptr_u *)&local_458[288] = (void *)sub_142ad7320;
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, &local_468);
                }
            }
            v11 = (struct s_1450cb0e0_0 *)local_460;
            *(v256_u *)&local_208[304] = *(v256_u *)(((char *)((void *)v4)) + 144);
            if (v11 != NULL) {
                sub_1450cb0e0(v11, &local_460);
            }
            v5 = this->f0x14_32;
            v6 = *(uint16_u *)&local_a8[112];
        }
    } else {
        v5 = v2;
        v6 = v3;
    }
    if (((uint8_t)v5 & 4) != 0) {
        v6 = v6 | 0x20;
    }
    if (((uint8_t)v5 & 8) != 0) {
        v6 = v6 | 0x10;
    }
    *(uint16_u *)&local_a8[112] = v6 | ((v5 >> 3) & 2) | 0x40;
    v12 = (struct s_1450caf90_0 *)sub_1406ecc50(*(uint32_u *)(*(uint64_u *)a2 + 16));
    if (v12 != NULL) {
        local_460 = (uint64_t)v12;
        sub_1450caf90(v12, &local_460);
        v13 = (struct s_1450caf90_0 *)local_460;
        local_468 = (uint64_t)v13;
        if (v13 != NULL) {
            sub_1450caf90(v13, &local_468);
        }
        v14 = *(uint64_u *)&local_a8[96];
        if (v14 != 0) {
            ((fn_t)v14)(local_a8);
        }
        v15 = (struct s_1450caf90_0 *)local_468;
        *(ptr_u *)local_a8 = v15;
        if (v15 == NULL) {
            *(ptr_u *)&local_a8[80] = (void *)sub_142ad7350;
            *(ptr_u *)&local_a8[88] = (void *)sub_142ad7300;
            *(ptr_u *)&local_a8[96] = (void *)sub_142ad7320;
        } else {
            sub_1450caf90(v15, local_a8);
            v16 = (struct s_1450cb0e0_0 *)local_468;
            *(ptr_u *)&local_a8[80] = (void *)sub_142ad7350;
            *(ptr_u *)&local_a8[88] = (void *)sub_142ad7300;
            *(ptr_u *)&local_a8[96] = (void *)sub_142ad7320;
            if (v16 != NULL) {
                sub_1450cb0e0(v16, &local_468);
            }
        }
        v17 = (struct s_1450cb0e0_0 *)local_460;
        if (v17 != NULL) {
            sub_1450cb0e0(v17, &local_460);
        }
    }
    sub_141c9dc10(((struct s_141bbe630_0 *)(local_458)));
    *(uint8_t *)(*(uint64_u *)a2 + 333) = 1;
    v18 = *(uint64_u *)&local_a8[96];
    if (v18 != 0) {
        ((fn_t)v18)(local_a8);
    }
    v19 = *(uint64_u *)&local_208[288];
    if (v19 != 0) {
        ((fn_t)v19)(local_208);
    }
    v20 = *(uint64_u *)&local_321[273];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_321 & 0xfffffffffffffff0);
    }
    v21 = *(uint64_u *)&local_458[288];
    if (v21 != 0) {
        ((fn_t)v21)(local_458);
    }
    return;
}
