#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f7550.h"
#include "unsorted/14018d860.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145373ee0.h"
#include "unsorted/1454aaa40.h"
#include "unsorted/1457f9bc0.h"

void sub_1420f7550(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_48[40];

    v1 = 1;
    for (;;) {
        sub_145373ee0(local_48, "STREAM_VEHICLE_%d", v1);
        v2 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v2, 0xbcf03fc1, 0) != 0) {
            v1 = (uint32_t)(v1 + 1);
        } else {
            break;
        }
    }
    v3 = 1;
    for (;;) {
        sub_145373ee0(local_48, "STREAM_VEHICLE_AIRCRAFT_%d", v3);
        v4 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v4, 0x4538c3b2, 0) != 0) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    v5 = 1;
    for (;;) {
        sub_145373ee0(local_48, "STREAM_VEHICLE_HIGH_QUALITY_%d", v5);
        v6 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v6, 0x7d27b1e8, 0) != 0) {
            v5 = (uint32_t)(v5 + 1);
        } else {
            break;
        }
    }
    v7 = 1;
    for (;;) {
        sub_145373ee0(local_48, "STREAM_VEHICLE_CLATTER_%d", v7);
        v8 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v8, 0x4866e845, 0) != 0) {
            v7 = (uint32_t)(v7 + 1);
        } else {
            break;
        }
    }
    sub_1457f9bc0(&g_149e2ced0, 0xdd245b9c, 0);
    return;
}
