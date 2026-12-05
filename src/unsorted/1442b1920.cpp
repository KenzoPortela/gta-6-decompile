#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b1920.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143603e20.h"
#include "unsorted/143603e30.h"
#include "unsorted/143603fb0.h"
#include "unsorted/143603fc0.h"
#include "unsorted/143604040.h"
#include "unsorted/143604050.h"
#include "unsorted/143604270.h"
#include "unsorted/143604280.h"
#include "unsorted/143604340.h"
#include "unsorted/143604350.h"
#include "unsorted/1436043e0.h"
#include "unsorted/1436043f0.h"
#include "unsorted/1436044c0.h"
#include "unsorted/1436044d0.h"
#include "unsorted/1442b1870.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145848410.h"
#include "unsorted/145848460.h"
#include "unsorted/1458484b0.h"
#include "unsorted/145848500.h"
#include "unsorted/1458b5ca0.h"
#include "unsorted/1458b5cf0.h"
#include "unsorted/1458b5d40.h"

void *class_1465d0540::vf11(void *a2, struct s_14004dc20_0 *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint8_t local_34[4];
    uint8_t local_30[9];

    if (sub_144e6ea20(a3, this->f0x1c_32) == 0) {
        v1 = 0xe4df46d5;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = this->f0x18_32;
    if (v2 > 6) {
        v1 = 0xe4df46d5;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((struct class_146478460 *)((struct class_146478460 *)local_30))->ctor();
        *(uint8_t *)&local_30[8] = this->f0x1c_32 == 0;
        ((struct class_146478460 *)((struct class_146478460 *)local_30))->vf1(local_34, a3);
        v3 = (uint64_t)local_34;
        break;
    case 1:
        ((struct class_1464784b0 *)((struct class_1464784b0 *)local_30))->ctor();
        *(uint8_t *)&local_30[8] = this->f0x1c_32 == 0;
        ((struct class_1464784b0 *)((struct class_1464784b0 *)local_30))->vf1(local_34, a3);
        v3 = (uint64_t)local_34;
        break;
    case 2:
        ((struct class_146478500 *)((struct class_146478500 *)local_30))->ctor();
        *(uint8_t *)&local_30[8] = this->f0x1c_32 == 0;
        ((struct class_146478500 *)((struct class_146478500 *)local_30))->vf1(local_34, a3);
        v3 = (uint64_t)local_34;
        break;
    case 3:
        ((struct class_146478410 *)((struct class_146478410 *)local_30))->ctor();
        *(uint8_t *)&local_30[8] = this->f0x1c_32 == 0;
        ((struct class_146478410 *)((struct class_146478410 *)local_30))->vf1(local_34, a3);
        v3 = (uint64_t)local_34;
        break;
    case 4:
        ((struct class_146478550 *)((struct class_146478550 *)local_30))->ctor();
        *(uint8_t *)&local_30[8] = this->f0x1c_32 == 0;
        ((struct class_146478550 *)((struct class_146478550 *)local_30))->vf1(local_34, a3);
        v3 = (uint64_t)local_34;
        break;
    case 5:
        ((struct class_1464785a0 *)((struct class_1464785a0 *)local_30))->ctor();
        *(uint8_t *)&local_30[8] = this->f0x1c_32 == 0;
        ((struct class_1464785a0 *)((struct class_1464785a0 *)local_30))->vf1(local_34, a3);
        v3 = (uint64_t)local_34;
        break;
    case 6:
        ((struct class_1464785f0 *)((struct class_1464785f0 *)local_30))->ctor();
        *(uint8_t *)&local_30[8] = this->f0x1c_32 == 0;
        ((struct class_1464785f0 *)((struct class_1464785f0 *)local_30))->vf1(local_34, a3);
        v3 = (uint64_t)local_34;
        break;
    default:
        __unreachable();
    }
    v4 = *(uint32_u *)v3;
    v1 = v4 != 0 ? v4 : 0xe4df46d5;
    *(uint32_u *)a2 = v1;
    return a2;
}
