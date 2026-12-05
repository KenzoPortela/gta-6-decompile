#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dd820.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427dd7b0.h"
#include "unsorted/1428ad490.h"
#include "unsorted/14402c550.h"

void class_1462f0d00__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427dd910(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0d00__vf2(uint64_t a1, void *a2)
{
    sub_1427dd910(a2);
    return;
}

int8_t class_1462f0d00::vf9()
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3, v5;

    v1 = this->f0x20_32;
    v2 = sub_1428bc050(v1);
    v3 = v1 != 0;
    if (((uint8_t)v2 | v3) == 0) {
        v4 = sub_1428bc080();
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = v3 & ((uint8_t)v2 ^ 1);
    }
    return v5;
}

uint64_t class_1462f0d00::vf10()
{
    uint32_t v1, v4;
    uint64_t v2;
    bool v3;

    v1 = this->f0x20_32;
    v2 = sub_1428bbed0(v1);
    if ((uint8_t)sub_1428bbe20(v1) == 0) {
        if (this->f0x20_32 == 0) {
            if ((uint8_t)sub_1428bbe80() != 0) {
                v3 = (uint8_t)v2 == 0;
                v4 = 0xff6220a6;
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v3 ? v4 : 0x2988f032)));
            }
        }
        v3 = (uint8_t)v2 == 0;
        v4 = 0x4bcd2941;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v3 ? v4 : 0x816e1cbd)));
    }
    v3 = (uint8_t)v2 == 0;
    v4 = 0xff6220a6;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v3 ? v4 : 0x2988f032)));
}

void sub_1427dd910(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919430;
    return;
}
