#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a93d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403d5c30.h"
#include "unsorted/14048ec90.h"
#include "unsorted/140537580.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/1419b4010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145647140.h"

void sub_1418a93d0(uint64_t a1, struct s_1418a9540_0 *a2, struct s_1418a93d0_2 *a3)
{
    uint64_t v1, v2, v4, v5;
    int32_t v3;
    uint8_t local_1088[44];
    uint32_t local_105c;
    uint8_t local_1058[24];
    uint8_t local_1038[4096];

    __chkstk();
    v1 = 16;
    do {
        v2 = (uint64_t)local_1088 + v1;
        *(uint64_u *)(v2 + 64) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v2 + 64))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v2 + 80) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v2 + 80))) + 8) = 0xff7fffffff7fffff;
        v1 = v1 + 32;
    } while (v1 != 4112);
    v3 = (uint32_t)VCALL(a3, 7)(a3, a1, local_1038);
    if (v3 >= 1) {
        v4 = (uint64_t)local_1038;
        v5 = (uint32_t)v3;
        do {
            *(uint128_t *)local_1058 = *(uint128_u *)(((char *)((void *)a3)) + 24);
            *(uint64_u *)&local_1058[16] = a3->f0x28_64;
            sub_1418a9540(a2, &local_105c, ((struct s_140001830_35 *)(local_1058)), ((void *)(v4)));
            VCALL(a3, 3)(a3, local_105c);
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void class_146516450::vf3(uint32_t a2)
{
    *(uint32_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x298_32 << 2) + 152) = a2;
    this->f0x298_32 = this->f0x298_32 + 1;
    return;
}

void class_1465163d0::vf3(uint32_t a2)
{
    this->f0x98_32 = a2;
    return;
}

uint64_t class_146516450::vf7(uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = this->f0x2f0_64;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)v1)(((uint64_t)this + 687) & 0xfffffffffffffff0, a2, ((char *)((void *)this)) + 8, a3);
}

int32_t class_1465163d0::vf7(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->f0xf0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        ((fn_t)v1)(((uint64_t)this + 175) & 0xfffffffffffffff0, a2, ((char *)((void *)this)) + 8, a3);
        v2 = 1;
    }
    return v2;
}

void sub_1418a9540(struct s_1418a9540_0 *a1, void *a2, struct s_1418a9540_2 *a3, void *a4)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v4, v7, v8, v12;
    void *v9, *v10, *v14;
    v256_t v11, v13;
    uint8_t local_108[216];

    v1 = a1->f0x2a4_32;
    a1->f0x2a4_16 = v1 + 1;
    *(uint16_u *)local_108 = v1;
    *(uint16_u *)&local_108[2] = 0;
    *(uint32_u *)&local_108[4] = 0x3f800000;
    *(uint128_t *)&local_108[16] = *(uint128_t *)a4;
    *(uint128_t *)&local_108[32] = *(uint128_t *)(((char *)(a4)) + 16);
    *(uint128_t *)&local_108[192] = *(uint128_u *)a3;
    *(uint64_u *)&local_108[208] = a3->f0x10_64;
    *(uint32_u *)&local_108[60] = 0xffffffff;
    *(uint32_u *)&local_108[76] = 0xffffffff;
    *(uint32_u *)&local_108[92] = 0xffffffff;
    *(uint32_u *)&local_108[108] = 0xffffffff;
    *(uint32_u *)&local_108[124] = 0xffffffff;
    *(uint32_u *)&local_108[140] = 0xffffffff;
    *(uint32_u *)&local_108[156] = 0xffffffff;
    *(uint32_u *)&local_108[172] = 0xffffffff;
    *(uint32_u *)&local_108[188] = 0xffffffff;
    if (*(uint32_u *)&local_108[196] == 0) {
        sub_1419b4320(((struct s_140238170_32 *)(a1)), ((struct s_1419b4270_32 *)(local_108)));
    }
    v2 = a1->f0x294_32;
    if (v2 != a1->f0x290_32) {
        v3 = v2;
        v4 = a1->f0x298_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = sub_144d9c140(16, (uint64_t)v5 * 224);
        v6 = a1->f0x294_32;
        if (v6 != 0) {
            v7 = a1->f0x298_64 + 192;
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    v10 = (void *)(v7 + v8);
                    v11 = *(v256_u *)(((char *)(v10)) - 192);
                    *(v256_u *)(((char *)(v9)) + 16) = *(v256_u *)(((char *)(v10)) - 176);
                    *(v256_u *)v9 = v11;
                    *(uint128_t *)(((char *)(v9)) + 48) = *(uint128_t *)(((char *)(v10)) - 144);
                    *(uint128_t *)(((char *)(v9)) + 64) = *(uint128_t *)(((char *)(v10)) - 128);
                    *(uint128_t *)(((char *)(v9)) + 80) = *(uint128_t *)(((char *)(v10)) - 112);
                    *(uint128_t *)(((char *)(v9)) + 96) = *(uint128_t *)(((char *)(v10)) - 96);
                    *(uint128_t *)(((char *)(v9)) + 112) = *(uint128_t *)(((char *)(v10)) - 80);
                    *(uint128_t *)(((char *)(v9)) + 128) = *(uint128_t *)(((char *)(v10)) - 64);
                    *(uint128_t *)(((char *)(v9)) + 144) = *(uint128_t *)(((char *)(v10)) - 48);
                    *(uint128_t *)(((char *)(v9)) + 160) = *(uint128_t *)(((char *)(v10)) - 32);
                    *(uint128_t *)(((char *)(v9)) + 176) = *(uint128_t *)(((char *)(v10)) - 16);
                    *(uint128_t *)(((char *)(v9)) + 192) = *(uint128_t *)v10;
                    *(uint64_u *)(((char *)(v9)) + 208) = *(uint64_u *)(((char *)(v10)) + 16);
                }
                v8 = v8 + 224;
            } while ((uint64_t)v6 * 224 != v8);
        }
        v12 = a1->f0x298_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x298_64 = v4;
        a1->f0x290_32 = v5;
        v3 = a1->f0x294_32;
    }
    a1->f0x294_32 = v3 + 1;
    if (v4 != 0) {
        v13 = *(v256_u *)local_108;
        v14 = (void *)(v4 + (uint64_t)(uint32_t)v3 * 224);
        *(v256_u *)(((char *)(v14)) + 16) = *(v256_u *)&local_108[16];
        *(v256_u *)v14 = v13;
        *(uint128_t *)(((char *)(v14)) + 48) = *(uint128_t *)&local_108[48];
        *(uint128_t *)(((char *)(v14)) + 64) = *(uint128_t *)&local_108[64];
        *(uint128_t *)(((char *)(v14)) + 80) = *(uint128_t *)&local_108[80];
        *(uint128_t *)(((char *)(v14)) + 96) = *(uint128_t *)&local_108[96];
        *(uint128_t *)(((char *)(v14)) + 112) = *(uint128_t *)&local_108[112];
        *(uint128_t *)(((char *)(v14)) + 128) = *(uint128_t *)&local_108[128];
        *(uint128_t *)(((char *)(v14)) + 144) = *(uint128_t *)&local_108[144];
        *(uint128_t *)(((char *)(v14)) + 160) = *(uint128_t *)&local_108[160];
        *(uint128_t *)(((char *)(v14)) + 176) = *(uint128_t *)&local_108[176];
        *(uint128_t *)(((char *)(v14)) + 192) = *(uint128_t *)&local_108[192];
        *(uint64_u *)(((char *)(v14)) + 208) = *(uint64_u *)&local_108[208];
    }
    *(uint32_u *)a2 = *(uint32_u *)local_108;
    return;
}
