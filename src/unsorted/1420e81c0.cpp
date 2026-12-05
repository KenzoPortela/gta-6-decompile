#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e81c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140084350.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14067b880.h"
#include "unsorted/1420e8180.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edc640.h"

int32_t class_14660a790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e81c0_32 *v1;
    uint32_t v2, v8, v9, v10, v11, v12, v15, v16;
    uint8_t v3, v4, v5, v6, v14, v17, v18, v19;
    struct s_1420e81c0_33 *v7;
    uint64_t v13, v21;
    struct s_14067cd10_0 *v20;

    v1 = (struct s_1420e81c0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v3 = v1->f0x30_8;
    v4 = this->f0x1b_8;
    v5 = this->f0x1c_8;
    v6 = this->f0x1d_8;
    v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if (this->f0x1a_8 == 1) {
        if (v4 == 0) {
            v9 = 0;
        } else {
            v9 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 1;
        }
        if (v5 == 0) {
            v10 = 0;
        } else {
            v10 = ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 2) >> 1;
        }
        if (v6 != 0) {
            v11 = ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 4) >> 2;
        } else {
            v11 = 0;
        }
        v12 = v10 | v9 | v11;
        if (v12 == 0) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v13 = v12;
    } else {
        if (v4 == 0) {
            v14 = 1;
        } else {
            v15 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2));
            v16 = v8 & 0x1c;
            v14 = lshr32(v15, v16) & 1;
        }
        if (v5 != 0) {
            v17 = (uint8_t)v8 & 0x1c;
            v18 = (lshr32(*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)), v17) & 2) >> 1;
        } else {
            v18 = 1;
        }
        if (v6 != 0) {
            v19 = ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 4) >> 2;
        } else {
            v19 = 1;
        }
        if ((v14 & v18 & ((uint32_t)(v4 + ((uint64_t)v5 << 1) + ((uint64_t)v6 << 2)) != 0)) != 1 || v19 == 0) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v13 = 0;
    }
    v2 = (v13 & 0xffffffffffffff00) | 1;
    if (this->f0x19_8 != 1) {
        return (uint64_t)v2;
    }
    v20 = (struct s_14067cd10_0 *)sub_144edc640(v1->f0x9c_32);
    if (v20 == NULL) {
        return (uint64_t)v2;
    }
    v21 = sub_14067cd10(v20, this->f0x14_32, 0, 0, 0);
    return v21;
}
