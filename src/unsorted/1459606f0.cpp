#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459606f0.h"
#include "unsorted/140003730.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14085e800.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1459607c0.h"

int32_t class_146203910::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6;
    int32_t v2, v5;
    uint32_t v7, v8;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b12;
                v3 = v3 + 4;
                if ((uint64_t)((int64_t)v2 << 2) == v3) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("TriggerType")), this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b12:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AvailInNames",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) {
                    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                }
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    v7 = this->f0x3c_32;
    v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v7 == 0) {
        return v8;
    }
    if ((uint8_t)sub_1459607c0(a2, ((void *)("AvailInNames")), ((char *)((void *)this)) + 36, v7) == 0) {
        v8 = 0;
    }
    return v8;
}
