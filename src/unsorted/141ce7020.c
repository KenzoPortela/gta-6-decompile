#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce7020.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145a3f330.h"

int32_t sub_141ce7020(struct s_141ce7020_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4, v7, v22, v23, v24;
    uint8_t v3;
    uint32_t v5, v9, v11, v13, v15;
    bool v6, v8, v10, v12, v14, v18, v21;
    int64_t v16, v17, v19, v20;
    uint64_t local_40;

    if (a1->f0x10_8 == (uint8_t)a2) {
        return (uint64_t)a2;
    }
    v1 = (void *)a1 + 24;
    v2 = sub_140004b40(v1);
    v3 = a1->f0x10_8;
    v4 = (uint8_t)a2;
    v5 = v4 - 1;
    if (v5 > 5) {
        v6 = v3 == 6;
        v7 = v6 ? (uint32_t)v4 : (uint32_t)v3;
    } else {
        switch ((uint64_t)v5) {
        case 0:
            if (v3 > 3) {
                v7 = (uint32_t)((v2 & 0xffffffffffffff00) | v3);
                sub_144d9dab0(v1);
                return v7;
            }
            if (v3 == 1) {
                v7 = (uint32_t)((v2 & 0xffffffffffffff00) | v3);
                sub_144d9dab0(v1);
                return v7;
            }
            v7 = 1;
            break;
        case 1:
            v8 = v3 == 1;
            v9 = 2;
            v7 = v8 ? v9 : (uint32_t)v3;
            break;
        case 2:
            v10 = v3 == 2;
            v11 = 3;
            v7 = v10 ? v11 : (uint32_t)v3;
            break;
        case 3:
            v12 = (v3 & 0xfe) == 2;
            v13 = 1;
            v7 = v12 ? v13 : (uint32_t)v3;
            break;
        case 4:
            v7 = (uint8_t)((uint64_t)v3 - 1) > 2 ? (uint32_t)v3 : 5;
            break;
        case 5:
            v14 = v3 == 5;
            v15 = 6;
            v7 = v14 ? v15 : (uint32_t)v3;
            break;
        default:
            __unreachable();
        }
    }
    a1->f0x10_8 = v7;
    if (v3 == (uint8_t)v7) {
        v7 = (uint32_t)((v2 & 0xffffffffffffff00) | v3);
        sub_144d9dab0(v1);
        return v7;
    }
    if ((uint8_t)v7 != 1) {
        if ((uint8_t)v7 != 5) {
            if ((uint8_t)v7 != 2) {
                sub_144d9dab0(v1);
                return v7;
            }
            sub_145a3f620(a1->f0x38_64);
            v7 = (v7 & 0xffffffffffffff00) | 2;
            sub_144d9dab0(v1);
            return v7;
        }
        if (v3 == 3) {
            v16 = a1->f0x40_64;
            local_40 = v16;
            for (;;) {
                if (v16 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 64, 1, &local_40) != 0) {
                        v7 = (uint64_t)&local_40;
                        v7 = (v7 & 0xffffffffffffff00) | 5;
                        sub_144d9dab0(v1);
                        return v7;
                    }
                    v16 = local_40;
                } else {
                    v17 = a1->f0x40_64;
                    v18 = v16 == v17;
                    a1->f0x40_64 = v18 ? v16 + 4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                    if (local_40 == (uint64_t)v16) {
                        v7 = (uint64_t)&local_40;
                        v7 = (v7 & 0xffffffffffffff00) | 5;
                        sub_144d9dab0(v1);
                        return v7;
                    }
                    local_40 = v16;
                }
            }
        }
        sub_145a3f620(a1->f0x38_64);
        v7 = (v7 & 0xffffffffffffff00) | 5;
        sub_144d9dab0(v1);
        return v7;
    }
    if (v3 == 3) {
        v19 = a1->f0x40_64;
        local_40 = v19;
        for (;;) {
            if (v19 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 64, 1, &local_40) != 0) break;
                v19 = local_40;
            } else {
                v20 = a1->f0x40_64;
                v21 = v19 == v20;
                a1->f0x40_64 = v21 ? v19 + 4294967296 : v20;
                v19 = v21 ? v19 : v20;
                if (local_40 == (uint64_t)v19) break;
                local_40 = v19;
            }
        }
        v22 = a1->f0x100_64;
        if (v22 == 0) {
            v7 = (uint64_t)&a1->f0x40_64;
        } else {
            ((fn_t)v22)(((uint64_t)a1 + 191) & 0xfffffffffffffff0);
            v7 = (uint64_t)&a1->f0x40_64;
        }
    }
    v23 = a1->f0xa8_64;
    if (v23 != 0) {
        ((fn_t)v23)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
    }
    a1->f0xa8_64 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    v24 = a1->f0x110_64;
    if (v24 != 0) {
        ((fn_t)v24)(((uint64_t)a1 + 191) & 0xfffffffffffffff0);
    }
    *(uint128_u *)&a1->f0x100_64 = 0;
    a1->f0x110_64 = 0;
    v7 = (v7 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v7;
}
