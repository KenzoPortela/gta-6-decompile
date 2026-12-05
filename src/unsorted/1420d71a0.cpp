#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d71a0.h"
#include "unsorted/140017050.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/144dda430.h"

uint64_t class_1465f8f20::vf16(uint64_t a2, uint8_t a3)
{
    int32_t v1, v6;
    uint8_t v2, v5, v7;
    uint64_t v3, v11;
    int64_t v4;
    uint16_t v8;
    void *v9, *v10;

    v1 = this->f0x1a0_32;
    v2 = this->f0x1ad_8;
    if (((v1 > 0) | v2) != 1) {
        v3 = 1;
    } else {
        v4 = 0;
        v5 = 1;
        v6 = v1;
        v7 = v2;
        do {
            v8 = *(uint16_u *)(((char *)((void *)this)) + (v4 << 1) + 180);
            if (v8 == 0xffff) goto continue_b7;
            v9 = *(ptr_u *)&g_14ab73aa0;
            if (v9 == NULL) goto continue_b7;
            v10 = *(ptr_u *)(((char *)(v9)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v10 == NULL) goto continue_b7;
            v11 = v8 * *(uint32_u *)&g_14ab73a88;
            v3 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v10)) + v11)), ((void *)(a2)), (v11 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v3 > 1) {
                return v3;
            }
            v6 = this->f0x1a0_32;
            v7 = this->f0x1ad_8;
            v5 = (uint32_t)v3 == 0 ? (uint32_t)v3 : (uint32_t)v5;
        continue_b7:
            v4 = v4 + 1;
        } while (v4 < ((v7 & 1) != 0 ? 2 : (int64_t)v6));
        v3 = v5 & 1;
    }
    return v3;
}
