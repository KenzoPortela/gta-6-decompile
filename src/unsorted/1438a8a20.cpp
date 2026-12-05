#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a8a20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1433b84e0.h"

void class_146519000::vf94()
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v13, v15, v16, v17, v19, v21, v22, v23;
    struct s_1438a8a20_32 *v2;
    struct s_1433b88e0_0 *v6;
    struct s_1438a8a20_33 *v8;
    struct s_1433b88e0_0 *v12;
    struct s_1438a8a20_34 *v14;
    struct s_1433b88e0_0 *v18;
    struct s_1438a8a20_35 *v20;
    struct s_1433b88e0_0 *v24;
    uint8_t v25;

    v1 = this->f0x140_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1433b88e0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    sub_1433b88e0(v6, ((struct s_140001830_35 *)(((char *)((void *)this)) + 328)));
    v7 = this->f0x178_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
            v12 = NULL;
        } else {
            v12 = (struct s_1433b88e0_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    } else {
        v12 = NULL;
    }
    sub_1433b88e0(v12, ((struct s_140001830_35 *)(((char *)((void *)this)) + 384)));
    v13 = this->f0x198_32;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((v13 ^ v16) > 0x1ffff || (v17 = v14->f0x30_32, (v16 & v17) != v17)) {
            v18 = NULL;
        } else {
            v18 = (struct s_1433b88e0_0 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
        }
    } else {
        v18 = NULL;
    }
    sub_1433b88e0(v18, ((struct s_140001830_35 *)(((char *)((void *)this)) + 416)));
    v19 = this->f0x1e8_32;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((v19 ^ v22) > 0x1ffff || (v23 = v20->f0x30_32, (v22 & v23) != v23)) {
            v24 = NULL;
        } else {
            v24 = (struct s_1433b88e0_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
        }
    } else {
        v24 = NULL;
    }
    sub_1433b88e0(v24, ((struct s_140001830_35 *)(((char *)((void *)this)) + 496)));
    if ((this->f0xc0_8 & 0x10) != 0) {
        v25 = (this->f0xca_8 >> 1) & 1;
        if (this->f0x6a8_8 != v25) {
            this->f0x6a8_8 = v25;
        }
    }
    return;
}
