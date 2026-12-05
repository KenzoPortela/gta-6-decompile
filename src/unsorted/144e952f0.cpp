#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e952f0.h"
#include "unsorted/14004b660.h"
#include "unsorted/140462620.h"
#include "unsorted/140a31650.h"

int32_t class_14651e490::vf21(uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2 != 2) {
        return class_1465a6f70__vf21(((uint64_t)((struct class_1465a6f70 *)__noarg)), a2, a3);
    }
    v1 = *(uint32_u *)&g_14909705c;
    if (v1 == 0) {
        return class_1465a6f70__vf21(((uint64_t)((struct class_1465a6f70 *)__noarg)), a2, a3);
    }
    v2 = this->f0x8_64 & 0xfffffffffffffff0;
    v3 = 0;
    while (*(uint64_u *)(g_149097060 + v3) != v2) {
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            return class_1465a6f70__vf21(((uint64_t)((struct class_1465a6f70 *)__noarg)), a2, a3);
        }
    }
    return 0;
}

int8_t class_1465a6f70__vf21(uint64_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a2 == 2 || a3 != 0) {
        v1 = *(uint32_u *)&g_1499aa6d4;
        *(uint32_u *)&g_1499aa6d4 = v1 + 1;
        return ~(uint8_t)v1 & 1;
    }
    return 0;
}
