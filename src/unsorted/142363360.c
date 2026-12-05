#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142363360.h"
#include "unsorted/140006180.h"
#include "unsorted/1400716e0.h"
#include "unsorted/144f16960.h"
#include "unsorted/144f16b00.h"
#include "unsorted/144f16b90.h"
#include "unsorted/144f16c20.h"

int32_t sub_142363360(struct s_142363360_0 *a1)
{
    uint64_t v1, v11;
    uint32_t v2, v3, v4, v6, v7, v12;
    bool v5, v10, v13, v14, v17;
    int64_t v8, v9, v15, v16;
    uint64_t local_38;

    v1 = sub_144f16960(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f16b00(a1);
    v1 = sub_144f16b90(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x0_32 - 1;
    a1->f0x0_32 = v2;
    if ((uint8_t)v2 != 0) {
        return sub_144f16c20(a1);
    }
    if ((v2 & 0xff0000) == 0) {
        if ((v2 & 0xff00) == 0) {
            return sub_144f16c20(a1);
        }
        v3 = a1->f0x0_32;
        for (;;) {
            v4 = a1->f0x0_32;
            v5 = v3 == v4;
            a1->f0x0_32 = v5 ? v3 & 0xffff00ff : v4;
            v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            if (v3 != v4) {
                v3 = v6;
            } else {
                break;
            }
        }
        v7 = (v6 >> 8) & 0xff;
        if (v7 == 0) {
            return sub_144f16c20(a1);
        }
        v8 = a1->f0x8_64;
        local_38 = v8;
        for (;;) {
            if (v8 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 8, v7, &local_38) != 0) break;
                v8 = local_38;
            } else {
                v9 = a1->f0x8_64;
                v10 = v8 == v9;
                a1->f0x8_64 = v10 ? v8 + ((uint64_t)v7 << 32) : (uint64_t)v9;
                v8 = v10 ? v8 : v9;
                if (local_38 == (uint64_t)v8) break;
                local_38 = v8;
            }
        }
    } else {
        v11 = v2;
        do {
            if (((uint32_t)v11 & 0xff0000) == 0) {
                return sub_144f16c20(a1);
            }
            v12 = a1->f0x0_32;
            v13 = (uint32_t)v11 == v12;
            a1->f0x0_32 = v13 ? (uint32_t)(v11 - 0x10000) : v12;
            v14 = (uint32_t)v11 != v12;
            if (v14) {
                v11 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
            } else {
                v15 = a1->f0x10_64;
                for (;;) {
                    local_38 = v15;
                    for (;;) {
                        if (v15 > -1) {
                            v16 = a1->f0x10_64;
                            v17 = v15 == v16;
                            a1->f0x10_64 = v17 ? v15 + 4294967296 : v16;
                            v15 = v17 ? v15 : v16;
                            if (local_38 == (uint64_t)v15) goto break_b17;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, &local_38) != 0) goto break_b17;
                        v15 = local_38;
                    }
                }
            }
        break_b17:;
        } while (v14);
    }
    return sub_144f16c20(a1);
}
