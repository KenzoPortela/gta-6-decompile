#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200fd10.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400546e0.h"
#include "unsorted/141d87ef0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/145408670.h"

void class_1463decb0::vf17()
{
    uint64_t v1, v4, v7, v18;
    bool v2;
    uint8_t v3, v8, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v5, v6;
    void *v9;
    uint128_t v10;

    v1 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    v2 = *(uint8_t *)&g_14abbe2e0 != 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = sub_144f7b6a0();
        if ((uint8_t)v4 != 0) {
            v3 = 0;
        } else {
            v3 = *(uint8_t *)&g_14abbe2e1 ^ 1;
        }
    }
    v5 = *(uint32_u *)&g_14abbef4c;
    if (v3 != 0) {
        v6 = v5;
    } else {
        v6 = 0;
    }
    if ((uint8_t)v1 == 0) {
        v5 = v6;
    }
    this->f0xeb0_32 = v5;
    v7 = sub_144dacd70();
    v8 = (this->f0xeb4_8 & 0xfd) | ((uint8_t)v7 << 1);
    this->f0xeb4_8 = v8;
    v9 = (void *)memcpy(((char *)((void *)this)) + 1920, ((char *)((void *)this)) + 32, 1840);
    if ((*(uint8_t *)&g_1475311d0 & 1) == 0) {
        v9 = (void *)((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v10);
        v11 = this->f0xeb4_8;
        if (!(as_f32((uint32_t)v10) > 0.0f)) {
            v12 = v11 & 0xfb;
            this->f0xeb4_8 = v12;
            return;
        }
        v13 = v11 | 4;
        v14 = v13;
        v15 = *(uint8_t *)&g_14abbe2e0;
        this->f0xeb4_8 = v13;
        if (v15 != 0) {
            v16 = 1;
            v12 = (v14 & 0xf6) | v16;
            this->f0xeb4_8 = v12;
            return;
        }
    } else {
        v17 = v8 | 4;
        v14 = v17;
        this->f0xeb4_8 = v17;
        if (v2) {
            v16 = 1;
            v12 = (v14 & 0xf6) | v16;
            this->f0xeb4_8 = v12;
            return;
        }
    }
    v18 = sub_144f7b6a0();
    v16 = (uint8_t)v18 == 0 ? (uint32_t)*(uint8_t *)&g_14abbe2e1 : 1;
    v12 = (v14 & 0xf6) | v16;
    this->f0xeb4_8 = v12;
    return;
}
