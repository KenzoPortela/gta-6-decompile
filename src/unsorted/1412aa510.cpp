#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412aa510.h"
#include "unsorted/1400ff2c0.h"
#include "unsorted/140465a70.h"
#include "unsorted/140cba630.h"
#include "unsorted/144d9a260.h"

void class_146504c00::vf3(struct s_1400ff2c0_1 *a2)
{
    uint16_t v1, v8;
    struct s_1412aa510_32 *v2;
    uint32_t v3, v4, v5, v9, v13;
    void *v6, *v7, *v10;
    uint64_t v11, v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x20_16;
    v2 = (struct s_1412aa510_32 *)sub_1412aa620(a2->f0x10_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_32;
    v4 = v2->f0x8_32;
    if (this->f0x12_16 >= v1) {
        this->f0x10_16 = v1;
        if (v1 == 0) {
            this->f0x18_64 = (uint64_t)v2;
            return;
        }
        v5 = v2->f0xc_32;
        v6 = (void *)this->f0x8_64;
    } else {
        v7 = (void *)this->f0x8_64;
        local_48 = (uint64_t)a2;
        v8 = this->f0x10_16;
        local_50 = (uint64_t)v7;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        if (v8 != 0) {
            memcpy(v6, v7, (uint32_t)v8 << 2);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v6;
        this->f0x10_16 = v1;
        v5 = v2->f0xc_32;
    }
    v9 = v5 == 0 ? 0 : v5 - 1;
    v10 = (void *)a2->f0x18_64;
    v11 = 0;
    for (;;) {
        v12 = v11 << 2;
        v13 = *(uint32_u *)(((char *)(v10)) + v12);
        *(uint32_u *)(((char *)(v6)) + v12) = (v13 >= v9 ? v9 : v13) * v4 + v3;
        v11 = v11 + 1;
        if (v1 == v11) {
            this->f0x18_64 = (uint64_t)v2;
            return;
        }
    }
}

void *sub_1412aa620(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147127648;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_147127650;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != a1) goto continue_1412aa6d2;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_1412aa6d2:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}
