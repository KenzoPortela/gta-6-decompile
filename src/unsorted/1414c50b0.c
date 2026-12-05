#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414c50b0.h"
#include "unsorted/145764900.h"

int32_t sub_1414c50b0(struct s_1414c50b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v5;
    bool v9;

    if (a1->f0x100_32 == 0) {
        sub_145764900(a1, 0);
    }
    for (;;) {
        v1 = a1->f0x100_32;
        v2 = (uint32_t)sub_1414c5150(a1, v1);
        if (v2 != -1) {
            a1->f0x104_32 = v2;
            v3 = clz32(v2 + 32);
            v4 = *(uint64_u *)((void *)a1 + ((uint64_t)(26 - v3) << 3)) + ((uint64_t)(uint32_t)(v2 + (uint64_t)-((uint32_t)0x80000000 >> ((uint8_t)v3 & 0x1f)) + 32) << 3);
            v5 = *(uint64_u *)v4;
            *(uint64_u *)v4 = v5 == 0 ? (uint64_t)a2 : v5;
            if (-v5 != 0) continue;
            sfence();
            for (;;) {
                v6 = a1->f0x108_32;
                if (v2 < v6) {
                    v7 = v6;
                    break;
                }
                v8 = a1->f0x108_32;
                v9 = v6 == v8;
                a1->f0x108_32 = v9 ? v2 + 1 : v8;
                if (v6 == v8) {
                    v7 = v9 ? (uint64_t)v6 : (uint64_t)v8;
                    break;
                }
            }
            return v7;
        }
        sub_145764900(a1, v1);
    }
}

int32_t sub_1414c5150(struct s_1414c5150_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x104_32;
    if (v1 < a2) {
        v2 = v1 + 32;
        for (;;) {
            v3 = clz32((uint32_t)v2);
            if (*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(26 - v3) << 3)) + ((uint64_t)((uint32_t)v2 - ((uint32_t)0x80000000 >> ((uint8_t)v3 & 0x1f))) << 3)) == 0) {
                return (uint32_t)v2 - 32;
            }
            if ((uint32_t)(-a2 + v2 + 1) != 32) {
                v2 = (uint32_t)v2 + 1;
            } else {
                break;
            }
        }
    }
    if (v1 == 0) {
        return 0xffffffff;
    }
    v4 = 32;
    for (;;) {
        v5 = clz32((uint32_t)v4);
        if (*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(26 - v5) << 3)) + ((uint64_t)((uint32_t)v4 - ((uint32_t)0x80000000 >> ((uint8_t)v5 & 0x1f))) << 3)) == 0) break;
        if ((uint32_t)(-v1 + v4 + 1) == 32) {
            return 0xffffffff;
        }
        v4 = (uint32_t)v4 + 1;
    }
    return (uint32_t)v4 - 32;
}
