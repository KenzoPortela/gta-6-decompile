#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142219970.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140324530.h"
#include "unsorted/140989c90.h"
#include "unsorted/1455aa450.h"

void sub_142219970(struct s_142219970_0 *a1)
{
    struct s_142219970_32 *v1;
    struct s_142219970_33 *v2, *v3;
    struct s_142219970_34 *v4, *v5;
    struct s_142219970_35 *v6;
    struct s_142219970_37 *v7;
    uint8_t v8;
    uint32_t v9, v10, v12, v13, v14, v16, v17, v22;
    bool v11, v15, v20, v23, v24, v27;
    int64_t v18, v19, v25, v26;
    uint64_t v21;
    uint64_t local_38;

    v1 = (struct s_142219970_32 *)sub_140324530();
    sub_1400fd6e0(sub_1455aa450());
    v2 = (struct s_142219970_33 *)v1->f0x0_64;
    if ((void *)v2 == a1) {
        v1->f0x0_64 = v2->f0x8_64;
        a1->f0x8_64 = 0;
        v3 = (struct s_142219970_33 *)v1->f0x0_64;
        if (v3 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v3->f0x10_64 = 0;
        }
    } else {
        v4 = (struct s_142219970_34 *)v1->f0x8_64;
        if ((void *)v4 == a1) {
            v1->f0x8_64 = v4->f0x10_64;
            a1->f0x10_64 = 0;
            v5 = (struct s_142219970_34 *)v1->f0x8_64;
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
            }
        } else {
            v6 = (struct s_142219970_35 *)a1->f0x8_64;
            *(ptr_u *)(a1->f0x10_64 + 8) = v6;
            v6->f0x10_64 = a1->f0x10_64;
            *(uint128_u *)&a1->f0x8_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    v7 = (struct s_142219970_37 *)sub_1455aa450();
    v8 = v7->f0x20_8;
    v7->f0x20_8 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    v7->f0x18_64 = 0xffffffffffffffff;
    v9 = v7->f0x0_32;
    for (;;) {
        v10 = v7->f0x0_32;
        v11 = v9 == v10;
        v7->f0x0_32 = v11 ? v9 & 0xfeffffff : v10;
        v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
        if (v9 != v10) {
            v9 = v12;
        } else {
            break;
        }
    }
    if ((v12 & 0xff0000) == 0) {
        if ((v12 & 0xff00) == 0) {
            return;
        }
        v13 = v7->f0x0_32;
        for (;;) {
            v14 = v7->f0x0_32;
            v15 = v13 == v14;
            v7->f0x0_32 = v15 ? v13 & 0xffff00ff : v14;
            v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
            if (v13 != v14) {
                v13 = v16;
            } else {
                break;
            }
        }
        v17 = (v16 >> 8) & 0xff;
        if (v17 == 0) {
            return;
        }
        v18 = v7->f0x8_64;
        local_38 = v18;
        for (;;) {
            if (v18 < 0) {
                if ((uint8_t)sub_1400062d0((void *)v7 + 8, v17, &local_38) != 0) break;
                v18 = local_38;
            } else {
                v19 = v7->f0x8_64;
                v20 = v18 == v19;
                v7->f0x8_64 = v20 ? v18 + ((uint64_t)v17 << 32) : (uint64_t)v19;
                v18 = v20 ? v18 : v19;
                if (local_38 == (uint64_t)v18) break;
                local_38 = v18;
            }
        }
    } else {
        v21 = v12 & 0xfeffffff;
        do {
            if (((uint32_t)v21 & 0xff0000) == 0) {
                return;
            }
            v22 = v7->f0x0_32;
            v23 = (uint32_t)v21 == v22;
            v7->f0x0_32 = v23 ? (uint32_t)(v21 - 0x10000) : v22;
            v24 = (uint32_t)v21 != v22;
            if (v24) {
                v21 = v23 ? (uint64_t)(uint32_t)v21 : (uint64_t)v22;
            } else {
                v25 = v7->f0x10_64;
                for (;;) {
                    local_38 = v25;
                    for (;;) {
                        if (v25 > -1) {
                            v26 = v7->f0x10_64;
                            v27 = v25 == v26;
                            v7->f0x10_64 = v27 ? v25 + 4294967296 : v26;
                            v25 = v27 ? v25 : v26;
                            if (local_38 == (uint64_t)v25) goto break_b24;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)v7 + 16, 1, &local_38) != 0) goto break_b24;
                        v25 = local_38;
                    }
                }
            }
        break_b24:;
        } while (v24);
    }
    return;
}
