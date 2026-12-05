#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a8cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140075fa0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14050c850.h"

void class_146519000::vf126()
{
    struct s_1438a8cf0_32 *v1;
    void *v2;
    struct s_1438a8cf0_33 *v3;
    uint32_t v4, v6, v7, v9, v11;
    struct s_1438a8cf0_35 *v5;
    uint64_t v8;
    struct s_1438a8cf0_34 *v10;
    uint16_t v12;

    this->f0x6b0_32 = 39;
    v1 = (struct s_1438a8cf0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0xe0_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0)   == 0) {
        return;
    }
    v3 = (struct s_1438a8cf0_33 *)this->f0x20_64;
    if (((v3 == NULL) | (this->f0x68_32 == 0)) != 0) {
        return;
    }
    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        return;
    }
    if ((v3->f0xd0_32 & 0x7ff) != 116) {
        return;
    }
    this->f0x6b0_32 = 6;
    v4 = this->f0x1e8_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((v4 ^ v6) <= 0x1ffff && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
            if (v5->f0x0_64 != 0) {
                return;
            }
        }
    }
    v8 = VCALL(v3, 67)(v3, 0);
    if (v8 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    this->f0x1e8_32 = v9;
    v12 = (uint16_t)VCALL(v3, 69)(v3);
    if (this->f0x218_16 != v12) {
        this->f0x218_16 = v12;
    }
    this->f0x808_8 = 1;
    return;
}
