#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143163cb0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/143148720.h"
#include "unsorted/144eda870.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"

int32_t sub_143163cb0(struct class_1463cdd30 *a1, uint64_t a2)
{
    struct s_143163cb0_32 *v1;
    uint64_t v2;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_143163cb0_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return 0;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        v2 = sub_143148720(v1, a2);
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return 0;
}
