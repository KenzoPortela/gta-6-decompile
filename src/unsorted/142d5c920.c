#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5c920.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f47310.h"
#include "unsorted/1450e52e0.h"

int32_t sub_142d5c920(struct s_142d5c920_0 *a1, struct s_142d5c920_1 *a2)
{
    uint64_t v1, v3, v5, v7;
    uint32_t v2, v4, v6;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1450e52e0(v1 + 16, 45);
    }
    v3 = sub_144f3aef0(a2->f0x9c_32);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_1450e52e0(v3 + 16, 45);
    }
    if ((uint8_t)sub_144f47310(a1->f0x9c_32, 1) == 0) {
        return 0;
    }
    if (v2 != 0) {
        v5 = sub_144dc06c0(v2, 1);
        if (!((float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f >= *(float_u *)&g_14a94b53c)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f47310(a2->f0x9c_32, 1) != 0) {
        v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v4 == 0) {
            return v6;
        }
        v7 = sub_144dc06c0(v4, 1);
        if ((float)(int64_t)(uint64_t)(uint32_t)v7 * 0.001f >= *(float_u *)&g_14a94b53c) {
            return v6;
        }
    }
    return 0;
}
