#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428829b0.h"
#include "unsorted/14161fd90.h"
#include "unsorted/142847380.h"
#include "unsorted/1428828a0.h"
#include "unsorted/144d9a260.h"

void class_1462fafd0::vf1()
{
    uint16_t v1, v8, v12;
    struct s_1428829b0_32 *v2, *v7;
    uint64_t v3, v5, v6, v9, v10, v11;
    void *v4, *v13;

    v1 = this->f0x12_16;
    v2 = (struct s_1428829b0_32 *)this->f0x8_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)((void *)v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 34) != 0) {
                v5 = *(uint64_u *)(((char *)(v4)) + 24);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
            if (*(uint16_u *)(((char *)(v4)) + 18) == 0) goto continue_b8;
            v6 = *(uint64_u *)(((char *)(v4)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b8:
            v3 = v3 + 56;
        } while ((uint64_t)v1 * 56 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v7 = (struct s_1428829b0_32 *)sub_144d9c140(8, 392);
    if (v7 != NULL) {
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 0;
        v7->f0x18_64 = 0;
        v7->f0x20_32 = 0;
        *(uint64_u *)(((char *)((void *)v7)) + 40) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v7)) + 48) = 0x800000004;
        v7->f0x40_64 = 0;
        v7->f0x48_32 = 0;
        v7->f0x50_64 = 0;
        v7->f0x58_32 = 0;
        *(uint64_u *)(((char *)((void *)v7)) + 96) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v7)) + 104) = 0x800000004;
        v7->f0x78_64 = 0;
        v7->f0x80_32 = 0;
        v7->f0x88_64 = 0;
        v7->f0x90_32 = 0;
        *(uint64_u *)(((char *)((void *)v7)) + 152) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v7)) + 160) = 0x800000004;
        v7->f0xb0_64 = 0;
        v7->f0xb8_32 = 0;
        v7->f0xc0_64 = 0;
        v7->f0xc8_32 = 0;
        *(uint64_u *)(((char *)((void *)v7)) + 208) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v7)) + 216) = 0x800000004;
        v7->f0xe8_64 = 0;
        v7->f0xf0_32 = 0;
        v7->f0xf8_64 = 0;
        v7->f0x100_32 = 0;
        *(uint64_u *)(((char *)((void *)v7)) + 264) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v7)) + 272) = 0x800000004;
        v7->f0x120_64 = 0;
        v7->f0x128_32 = 0;
        v7->f0x130_64 = 0;
        v7->f0x138_32 = 0;
        *(uint64_u *)(((char *)((void *)v7)) + 320) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v7)) + 328) = 0x800000004;
        v7->f0x158_64 = 0;
        v7->f0x160_32 = 0;
        v7->f0x168_64 = 0;
        v7->f0x170_32 = 0;
        *(uint64_u *)(((char *)((void *)v7)) + 376) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v7)) + 384) = 0x800000004;
    }
    v8 = this->f0x12_16;
    if (v8 != 0) {
        v9 = 0;
        do {
            if (*(uint16_u *)(v9 + 34) != 0) {
                v10 = *(uint64_u *)(v9 + 24);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b21;
            v11 = *(uint64_u *)(v9 + 8);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b21:
            v9 = v9 + 56;
        } while ((uint64_t)v8 * 56 != v9);
    }
    this->f0x12_16 = 7;
    this->f0x8_64 = (uint64_t)v7;
    v12 = this->f0x10_16;
    *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)v12 * 56) = 0;
    *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)((uint32_t)((uint64_t)v12 + 1) & 0xffff) * 56) = 1;
    *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)((uint32_t)((uint64_t)v12 + 2) & 0xffff) * 56) = 2;
    *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)((uint32_t)((uint64_t)v12 + 3) & 0xffff) * 56) = 3;
    *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)((uint32_t)((uint64_t)v12 + 4) & 0xffff) * 56) = 4;
    *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)((uint32_t)((uint64_t)v12 + 5) & 0xffff) * 56) = 5;
    *(uint32_u *)(((char *)((void *)v7)) + (uint64_t)((uint32_t)((uint64_t)v12 + 6) & 0xffff) * 56) = 6;
    this->f0x10_16 = v12 + 7;
    v13 = (void *)sub_14161fd90();
    if (v13 == NULL) {
        return;
    }
    sub_142847380(v13, ((struct s_140040120_33 *)(((char *)((void *)this)) + 8))); return;
}
