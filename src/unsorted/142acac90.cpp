#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acac90.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/142acac00.h"

int32_t class_14632f160::vf6()
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)this->f0x18_64;
        v4 = 0;
        for (;;) {
            v5 = (uint8_t)sub_142acace0(*(uint32_u *)(((char *)(v3)) + v4));
            if (v5 != 0) break;
            if (((uint64_t)v1 << 2) - 4 != v4) {
                v4 = v4 + 4;
            } else {
                break;
            }
        }
        v2 = v5 ^ 1;
    }
    return v2;
}

int8_t sub_142acace0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v8;
    struct s_142acace0_32 *v9;
    bool v10;
    uint8_t v11;

    v1 = *(uint32_u *)&g_14a922d08;
    v2 = *(ptr_u *)&g_14a922d10;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = ((struct s_1400bf940_32 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
            v10 = v9->f0x58_32 == a1;
            v11 = v10;
            if (v10) {
                return v11;
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b18;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b18;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b18:
            v8 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            if (v8 == v6 + 16) {
                return v11;
            }
            v4 = v12;
        }
    }
    return 0;
}
