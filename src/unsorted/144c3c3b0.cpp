#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3c3b0.h"
#include "unsorted/1407e1060.h"
#include "unsorted/143153db0.h"
#include "unsorted/144c3c280.h"

void class_146716440::vf13(struct s_144c3c3b0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v8, v10, v12, v13, v15, v17, v19;
    uint64_t v4, v7, v9, v14, v18;
    bool v6, v11, v16, v20;

    v1 = this->f0x88_64;
    if ((v1 & 8) != 0) {
        if ((v1 & 0x20) != 0) {
            return;
        }
        v2 = a2->f0x43c_32;
        if (((v2 == 7) & ((int8_t)a2->f0x496_8 < 0)) == 1) {
            this->f0x98_32 = 2;
            return;
        }
        if (v2 == 8) {
            if ((a2->f0x497_8 & 0x10) != 0) {
                return;
            }
        }
        this->f0x98_32 = 1;
        v3 = *(uint32_u *)&g_14ab44370;
        v4 = *(uint32_u *)&g_14ab44374;
        for (;;) {
            if ((uint32_t)v4 == v3) {
                return;
            }
            v5 = *(uint32_u *)&g_14ab44374;
            v6 = (uint32_t)v4 == v5;
            *(uint32_u *)&g_14ab44374 = v6 ? (uint32_t)(v4 + 1) : v5;
            v7 = v6 ? v4 : (uint64_t)v5;
            if ((uint32_t)v4 != v5) {
                v4 = v7;
            } else {
                break;
            }
        }
    } else if ((v1 & 0x20) != 0) {
        if (this->f0x98_32 != 3) {
            this->f0x98_32 = 0;
            return;
        }
        this->f0x98_32 = 4;
        v8 = *(uint32_u *)&g_14ab44370;
        v9 = *(uint32_u *)&g_14ab44374;
        for (;;) {
            if ((uint32_t)v9 == v8) {
                return;
            }
            v10 = *(uint32_u *)&g_14ab44374;
            v11 = (uint32_t)v9 == v10;
            *(uint32_u *)&g_14ab44374 = v11 ? (uint32_t)(v9 + 1) : v10;
            v7 = v11 ? v9 : (uint64_t)v10;
            if ((uint32_t)v9 != v10) {
                v9 = v7;
            } else {
                break;
            }
        }
    } else {
        if ((v1 & 4) == 0) {
            return;
        }
        v12 = this->f0x98_32;
        if (v12 == 2) {
            if (a2->f0x43c_32 != 6) {
                return;
            }
            this->f0x98_32 = 1;
            v13 = *(uint32_u *)&g_14ab44370;
            v14 = *(uint32_u *)&g_14ab44374;
            for (;;) {
                if ((uint32_t)v14 == v13) {
                    return;
                }
                v15 = *(uint32_u *)&g_14ab44374;
                v16 = (uint32_t)v14 == v15;
                *(uint32_u *)&g_14ab44374 = v16 ? (uint32_t)(v14 + 1) : v15;
                v7 = v16 ? v14 : (uint64_t)v15;
                if ((uint32_t)v14 == v15) {
                    *(ptr_u *)(*(uint64_u *)&g_14ab44378 + ((uint64_t)(uint32_t)v7 << 3)) = this;
                    return;
                }
                v14 = v7;
            }
        }
        if (v12 != 3 || a2->f0x43c_32 != 8) {
            return;
        }
        if ((a2->f0x497_8 & 0x10) == 0) {
            return;
        }
        this->f0x98_32 = 4;
        v17 = *(uint32_u *)&g_14ab44370;
        v18 = *(uint32_u *)&g_14ab44374;
        for (;;) {
            if ((uint32_t)v18 == v17) {
                return;
            }
            v19 = *(uint32_u *)&g_14ab44374;
            v20 = (uint32_t)v18 == v19;
            *(uint32_u *)&g_14ab44374 = v20 ? (uint32_t)(v18 + 1) : v19;
            v7 = v20 ? v18 : (uint64_t)v19;
            if ((uint32_t)v18 != v19) {
                v18 = v7;
            } else {
                break;
            }
        }
    }
    *(ptr_u *)(*(uint64_u *)&g_14ab44378 + ((uint64_t)(uint32_t)v7 << 3)) = this;
    return;
}
